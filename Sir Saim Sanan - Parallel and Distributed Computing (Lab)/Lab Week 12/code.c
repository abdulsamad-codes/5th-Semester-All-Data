#include <stdio.h>
#include <mpi.h>
int main(int argc, char **argv)
{
    int rank, message = 0;
    MPI_Request req;
    MPI_Init(&argc, &argv);
    MPI_Comm_rank(MPI_COMM_WORLD, &rank);
    if (rank == 0)
    {
        message = 232;
        MPI_Isend(&message, 1, MPI_INT, 1, 0, MPI_COMM_WORLD, &req);
        MPI_Wait(&req, MPI_STATUS_IGNORE);
        printf("process 0 send %d (non blocking)\n", message);
    }
    else if (rank == 1)
    {
        MPI_Irecv(&message, 1, MPI_INT, 0, 0, MPI_COMM_WORLD, &req);
        MPI_Wait(&req, MPI_STATUS_IGNORE);
        printf("process 1 received %d (non blocking)\n", message);
    }
    MPI_Finalize();
}