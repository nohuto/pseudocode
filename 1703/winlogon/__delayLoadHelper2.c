/*
 * XREFs of __delayLoadHelper2 @ 0x140027290
 * Callers:
 *     __tailMerge_UXINIT_dll @ 0x14002B84C (__tailMerge_UXINIT_dll.c)
 *     __tailMerge_NaturalAuthClient_dll @ 0x14002B925 (__tailMerge_NaturalAuthClient_dll.c)
 *     __tailMerge_SspiCli_dll @ 0x14002B9C2 (__tailMerge_SspiCli_dll.c)
 *     __tailMerge_api_ms_win_security_sddl_l1_1_0_dll @ 0x14002BA9B (__tailMerge_api_ms_win_security_sddl_l1_1_0_dll.c)
 *     __tailMerge_samcli_dll @ 0x14002BB38 (__tailMerge_samcli_dll.c)
 *     __tailMerge_netutils_dll @ 0x14002BBBD (__tailMerge_netutils_dll.c)
 *     __tailMerge_wkscli_dll @ 0x14002BC4E (__tailMerge_wkscli_dll.c)
 *     __tailMerge_USERENV_dll @ 0x14002BCDF (__tailMerge_USERENV_dll.c)
 *     __tailMerge_AUTHZ_dll @ 0x14002BD70 (__tailMerge_AUTHZ_dll.c)
 *     __tailMerge_api_ms_win_security_lsalookup_l1_1_2_dll @ 0x14002BED6 (__tailMerge_api_ms_win_security_lsalookup_l1_1_2_dll.c)
 *     __tailMerge_api_ms_win_security_lsalookup_l1_1_1_dll @ 0x14002BF67 (__tailMerge_api_ms_win_security_lsalookup_l1_1_1_dll.c)
 *     __tailMerge_profapi_dll @ 0x14002BFEC (__tailMerge_profapi_dll.c)
 *     __tailMerge_api_ms_win_rtcore_ntuser_private_l1_1_5_dll @ 0x14002C089 (__tailMerge_api_ms_win_rtcore_ntuser_private_l1_1_5_dll.c)
 *     __tailMerge_ext_ms_win_session_winlogon_l1_1_0_dll @ 0x14002C1AE (__tailMerge_ext_ms_win_session_winlogon_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_advapi32_eventlog_l1_1_0_dll @ 0x14002C28E (__tailMerge_ext_ms_win_advapi32_eventlog_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_advapi32_shutdown_l1_1_0_dll @ 0x14002C36E (__tailMerge_ext_ms_win_advapi32_shutdown_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_dialogbox_l1_1_1_dll @ 0x14002C3F3 (__tailMerge_ext_ms_win_ntuser_dialogbox_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_gui_l1_3_1_dll @ 0x14002C4A8 (__tailMerge_ext_ms_win_ntuser_gui_l1_3_1_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_keyboard_l1_3_0_dll @ 0x14002C52D (__tailMerge_ext_ms_win_ntuser_keyboard_l1_3_0_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_message_l1_1_1_dll @ 0x14002C5CA (__tailMerge_ext_ms_win_ntuser_message_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_misc_l1_5_1_dll @ 0x14002C69E (__tailMerge_ext_ms_win_ntuser_misc_l1_5_1_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_private_l1_3_2_dll @ 0x14002C72F (__tailMerge_ext_ms_win_ntuser_private_l1_3_2_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_windowclass_l1_1_1_dll @ 0x14002C84A (__tailMerge_ext_ms_win_ntuser_windowclass_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_window_l1_1_1_dll @ 0x14002C8DB (__tailMerge_ext_ms_win_ntuser_window_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_windowstation_l1_1_1_dll @ 0x14002C9B4 (__tailMerge_ext_ms_win_ntuser_windowstation_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_rtcore_ntuser_sysparams_l1_1_0_dll @ 0x14002CAEA (__tailMerge_ext_ms_win_rtcore_ntuser_sysparams_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_session_usermgr_l1_2_0_dll @ 0x14002CBCA (__tailMerge_ext_ms_win_session_usermgr_l1_2_0_dll.c)
 *     __tailMerge_ext_ms_win_session_winsta_l1_1_0_dll @ 0x14002CCFE (__tailMerge_ext_ms_win_session_winsta_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_session_winsta_l1_1_2_dll @ 0x14002CDA7 (__tailMerge_ext_ms_win_session_winsta_l1_1_2_dll.c)
 *     __tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll @ 0x14002CEC8 (__tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_winlogon_mincreds_l1_1_0_dll @ 0x14002CF9E (__tailMerge_ext_ms_win_winlogon_mincreds_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_composition_init_l1_1_0_dll @ 0x14002D07E (__tailMerge_ext_ms_win_composition_init_l1_1_0_dll.c)
 *     __tailMerge_MPR_dll @ 0x14002D127 (__tailMerge_MPR_dll.c)
 *     __tailMerge_credui_dll @ 0x14002D1B8 (__tailMerge_credui_dll.c)
 *     __tailMerge_WTSAPI32_dll @ 0x14002D249 (__tailMerge_WTSAPI32_dll.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  return ResolveDelayLoadedAPI(
           &_ImageBase,
           a1,
           _pfnDefaultDliFailureHook2,
           DelayLoadFailureHook,
           a2,
           _ResolveDelayLoadedAPIFlags);
}
