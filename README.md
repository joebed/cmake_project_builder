# CMake Project Builder

This is following the Modern CMake book found [here](https://cliutils.gitlab.io/modern-cmake/README.html)

Main idea is to spin up a project as quickly as possible, creating a hello world that compiles off the get from a separate source directory.

I wanted to reduce as much friction as possible when starting a new project, and the hope is that this will save time in the long run.

# TODO:

## Files/Directories to create
- [ ] include
- [ ] src
- [ ] apps
- [ ] extern (?)
- [ ] CMakeLists.txt across the board
- [ ] README
- [ ] 

## Options/inputs:
- [ ] Project Name
- [ ] Destination
- [ ] tabs/space preference
- [ ] Whether or not to auto generate tests/ dir with gtest/other testing frameworks
- [ ] Whether or not to auto generate docs/ dir
- [ ] Allow for different licenses to autogenerate
- [ ] CPP standard, CUDA functionality, other libraries?
        Libraries may be difficult since each one might have to be specially configured based on where it is on host computer
- [ ] Specify version of cmake needed
    - [ ] Get default from what is downloaded already? Might be very advanced/intrusive

## Advanced Setups
- [ ] Preconfiguring a Driver class?
- [ ] Using a default or specified template


