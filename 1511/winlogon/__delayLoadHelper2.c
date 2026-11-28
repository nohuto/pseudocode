/*
 * XREFs of __delayLoadHelper2 @ 0x1400246A0
 * Callers:
 *     __tailMerge_UXINIT_dll @ 0x140029D80 (__tailMerge_UXINIT_dll.c)
 *     __tailMerge_SspiCli_dll @ 0x140029F00 (__tailMerge_SspiCli_dll.c)
 *     __tailMerge_api_ms_win_security_sddl_l1_1_0_dll @ 0x14002A080 (__tailMerge_api_ms_win_security_sddl_l1_1_0_dll.c)
 *     __tailMerge_samcli_dll @ 0x14002A160 (__tailMerge_samcli_dll.c)
 *     __tailMerge_netutils_dll @ 0x14002A200 (__tailMerge_netutils_dll.c)
 *     __tailMerge_wkscli_dll @ 0x14002A2A0 (__tailMerge_wkscli_dll.c)
 *     __tailMerge_USERENV_dll @ 0x14002A360 (__tailMerge_USERENV_dll.c)
 *     __tailMerge_AUTHZ_dll @ 0x14002A420 (__tailMerge_AUTHZ_dll.c)
 *     __tailMerge_profapi_dll @ 0x14002A6E0 (__tailMerge_profapi_dll.c)
 *     __tailMerge_api_ms_win_rtcore_ntuser_private_l1_1_2_dll @ 0x14002A780 (__tailMerge_api_ms_win_rtcore_ntuser_private_l1_1_2_dll.c)
 *     __tailMerge_ext_ms_win_session_winlogon_l1_1_0_dll @ 0x14002A8D0 (__tailMerge_ext_ms_win_session_winlogon_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_advapi32_eventlog_l1_1_0_dll @ 0x14002A9E0 (__tailMerge_ext_ms_win_advapi32_eventlog_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_advapi32_shutdown_l1_1_0_dll @ 0x14002AAF0 (__tailMerge_ext_ms_win_advapi32_shutdown_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_dialogbox_l1_1_1_dll @ 0x14002AB90 (__tailMerge_ext_ms_win_ntuser_dialogbox_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_gui_l1_3_0_dll @ 0x14002ACB0 (__tailMerge_ext_ms_win_ntuser_gui_l1_3_0_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_keyboard_l1_2_0_dll @ 0x14002AD50 (__tailMerge_ext_ms_win_ntuser_keyboard_l1_2_0_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_message_l1_1_1_dll @ 0x14002AE30 (__tailMerge_ext_ms_win_ntuser_message_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_misc_l1_5_0_dll @ 0x14002AF30 (__tailMerge_ext_ms_win_ntuser_misc_l1_5_0_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_private_l1_2_0_dll @ 0x14002AFF0 (__tailMerge_ext_ms_win_ntuser_private_l1_2_0_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_windowclass_l1_1_1_dll @ 0x14002B1A0 (__tailMerge_ext_ms_win_ntuser_windowclass_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_window_l1_1_1_dll @ 0x14002B260 (__tailMerge_ext_ms_win_ntuser_window_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_windowstation_l1_1_1_dll @ 0x14002B3E0 (__tailMerge_ext_ms_win_ntuser_windowstation_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_rtcore_ntuser_sysparams_l1_1_0_dll @ 0x14002B5D0 (__tailMerge_ext_ms_win_rtcore_ntuser_sysparams_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll @ 0x14002B6E0 (__tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_session_winsta_l1_1_0_dll @ 0x14002B8D0 (__tailMerge_ext_ms_win_session_winsta_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll @ 0x14002BB70 (__tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_winlogon_mincreds_l1_1_0_dll @ 0x14002BD20 (__tailMerge_ext_ms_win_winlogon_mincreds_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_composition_init_l1_1_0_dll @ 0x14002BE30 (__tailMerge_ext_ms_win_composition_init_l1_1_0_dll.c)
 *     __tailMerge_MPR_dll @ 0x14002BF30 (__tailMerge_MPR_dll.c)
 *     __tailMerge_credui_dll @ 0x14002BFF0 (__tailMerge_credui_dll.c)
 *     __tailMerge_WTSAPI32_dll @ 0x14002C0B0 (__tailMerge_WTSAPI32_dll.c)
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
