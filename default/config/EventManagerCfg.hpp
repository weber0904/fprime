/*
 * EventManagerCfg.hpp
 *
 *  Created on: Apr 16, 2015
 *      Author: tcanham
 * Modified by CHEN, YOU-JUN for the OBC flight-software project.
 */

#ifndef Config_EventManagerCfg_HPP_
#define Config_EventManagerCfg_HPP_

#ifdef __has_include
#if __has_include("config/EventManagerDefaultFilteredIds.hpp")
#include "config/EventManagerDefaultFilteredIds.hpp"
#endif
#endif

// set default filters

enum {
    FILTER_WARNING_HI_DEFAULT = true,   //!< WARNING HI events are filtered at input
    FILTER_WARNING_LO_DEFAULT = true,   //!< WARNING LO events are filtered at input
    FILTER_COMMAND_DEFAULT = true,      //!< COMMAND events are filtered at input
    FILTER_ACTIVITY_HI_DEFAULT = true,  //!< ACTIVITY HI events are filtered at input
    FILTER_ACTIVITY_LO_DEFAULT = true,  //!< ACTIVITY LO  events are filtered at input
    FILTER_DIAGNOSTIC_DEFAULT = false,  //!< DIAGNOSTIC events are filtered at input
};

enum {
    TELEM_ID_FILTER_SIZE = 25,  //!< Size of telemetry ID filter
};

#ifndef EVENT_MANAGER_APPLY_DEFAULT_FILTERED_IDS
#define EVENT_MANAGER_APPLY_DEFAULT_FILTERED_IDS(APPLY)
#endif

#ifndef EVENT_MANAGER_HAS_REPO_DEFAULT_FILTERED_IDS
#define EVENT_MANAGER_HAS_REPO_DEFAULT_FILTERED_IDS 0
#endif

#ifndef EVENT_MANAGER_REPO_DEFAULT_FILTERED_TEST_ID
#define EVENT_MANAGER_REPO_DEFAULT_FILTERED_TEST_ID 0U
#endif

#ifndef EVENT_MANAGER_REPO_DEFAULT_FILTERED_DP_WRITER_FILE_WRITTEN_ID
#define EVENT_MANAGER_REPO_DEFAULT_FILTERED_DP_WRITER_FILE_WRITTEN_ID EVENT_MANAGER_REPO_DEFAULT_FILTERED_TEST_ID
#endif

#endif /* Config_EventManagerCfg_HPP_ */
