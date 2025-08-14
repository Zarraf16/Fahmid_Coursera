/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are 
 * permitted to modify this and use it to learn about the field of embedded
 * software. Alex Fosdick and the University of Colorado are not liable for any
 * misuse of this material. 
 *
 *****************************************************************************/
/**
 * @file <stats.h> 
 * @brief Function declarations for statistics calculations on an array.
 *
 * This header file contains declarations for functions that calculate
 * statistical measures such as mean, median, minimum, and maximum,
 * as well as functions to sort and print arrays.
 *
 * @author Zarraf Alam Fahmid.
 * @date 08/12/2025
 *
 */
#ifndef __STATS_H__
#define __STATS_H__

/**
 * @brief Prints the statistics of an array (min, max, mean, median)
 *
 * @param arr    Pointer to the array of unsigned char
 * @param length Number of elements in the array
 */

void print_statistics(unsigned char arr[], unsigned int length);

/**
 * @brief Prints the elements of an array
 *
 * @param arr    Pointer to the array of unsigned char
 * @param length Number of elements in the array
 */

void print_array(unsigned char arr[], unsigned int length);

/**
 * @brief Finds the median value of the array
 *
 * @param arr    Pointer to the array of unsigned char
 * @param length Number of elements in the array
 * @return The median value
 */

unsigned char find_median(unsigned char arr[], unsigned int length);

/**
 * @brief Finds the mean value of the array
 *
 * @param arr    Pointer to the array of unsigned char
 * @param length Number of elements in the array
 * @return The mean value
 */
unsigned char find_mean(unsigned char arr[], unsigned int length);

/**
 * @brief Finds the maximum value of the array
 *
 * @param arr    Pointer to the array of unsigned char
 * @param length Number of elements in the array
 * @return The maximum value
 */
unsigned char find_maximum(unsigned char arr[], unsigned int length);

/**
 * @brief Finds the minimum value of the array
 *
 * @param arr    Pointer to the array of unsigned char
 * @param length Number of elements in the array
 * @return The minimum value
 */

unsigned char find_minimum(unsigned char arr[], unsigned int length);

/**
 * @brief Sorts the array from largest to smallest
 *
 * @param arr    Pointer to the array of unsigned char
 * @param length Number of elements in the array
 */
void sort_array(unsigned char arr[], unsigned int length);

#endif /* __STATS_H__ */
