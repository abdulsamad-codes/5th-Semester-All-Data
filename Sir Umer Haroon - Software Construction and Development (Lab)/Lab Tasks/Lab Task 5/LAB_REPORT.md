# Git Versioning and Releases Lab Report

## Project

Student Grade Calculator

## Release Summary

| Version | Change                                                | Type          |
| ------- | ----------------------------------------------------- | ------------- |
| v1.0.0  | Initial calculator with three subjects                | Major release |
| v1.1.0  | Added support for five subjects                       | Minor release |
| v1.1.1  | Changed the passing boundary from `>= 50` to `> 50`   | Patch release |
| v1.1.2  | Applied the same bug fix to the maintained 1.1.x line | Patch release |

## Investigation Answers

### Q1. What is the difference between a Git commit and a Git tag?

A commit records a set of changes in the development history. A tag is a named, stable reference to a specific commit, commonly used to identify a release such as `v1.1.0`. Annotated tags also store a release message, author, and date.

### Q2. Why was v1.1.1 used instead of v2.0.0?

The change only fixed a bug and did not add a breaking change or new feature. Semantic Versioning therefore requires increasing the PATCH number from `1.1.0` to `1.1.1`.

### Q3. What would justify changing 1.1.1 to 1.2.0?

Adding a compatible feature, such as support for importing marks from a CSV file, would justify a MINOR release.

### Q4. What would justify changing 1.1.1 to 2.0.0?

Removing the existing interactive input interface or changing the public function behavior in a way that breaks existing users would justify a MAJOR release.

### Q5. Why create a separate branch for the bug fix?

A separate branch isolates the fix from ongoing development, makes it easier to test and review, and allows the fix to be merged into the release branch without including unfinished work.

### Q6. What is the difference between a release and a patch?

A release is a version of the software marked as ready for users. A patch is a small change, usually a bug fix, that can be delivered as a PATCH release without adding a major feature.

### Q7. Why maintain older versions?

Some users cannot upgrade immediately because of compatibility, stability, certification, or deployment constraints. Maintaining older versions lets the team provide security and bug fixes without forcing users to adopt unfinished or incompatible features.

## Challenge Task

The challenge was implemented with these branches and tags:

1. `feature-1.2.0` was created from `main` and received an unfinished per-subject grade-label change. It remains unreleased.
2. `hotfix-1.1.2` was created from the released `v1.1.0` tag.
3. The passing-grade boundary fix was applied on `hotfix-1.1.2`, tested with five marks of `50`, committed, and tagged as `v1.1.2`.
4. `hotfix-1.1.2` was merged into `main`; the release history preserves both `v1.1.1` and `v1.1.2`.

This lets users of the stable 1.1.x line receive the bug fix without receiving the unfinished 1.2.0 feature.

## Verification

The boundary test used five marks of `50` and produced:

```text
Average: 50.0
Result: FAIL
```

The final repository contains annotated tags `v1.0.0`, `v1.1.0`, `v1.1.1`, and `v1.1.2`.

## Reflection

A feature release adds compatible user-facing functionality and increases the MINOR version. A patch release corrects a bug without adding a major feature and increases the PATCH version. Keeping these release types distinct tells users what kind of change to expect and makes maintenance safer.
