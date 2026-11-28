/*
 * XREFs of __delayLoadHelper2 @ 0x14000B340
 * Callers:
 *     __tailMerge_UXINIT_dll @ 0x140028CC0 (__tailMerge_UXINIT_dll.c)
 *     __tailMerge_SspiCli_dll @ 0x140028E40 (__tailMerge_SspiCli_dll.c)
 *     __tailMerge_api_ms_win_security_sddl_l1_1_0_dll @ 0x140028FC0 (__tailMerge_api_ms_win_security_sddl_l1_1_0_dll.c)
 *     __tailMerge_samcli_dll @ 0x1400290A0 (__tailMerge_samcli_dll.c)
 *     __tailMerge_netutils_dll @ 0x140029140 (__tailMerge_netutils_dll.c)
 *     __tailMerge_wkscli_dll @ 0x1400291E0 (__tailMerge_wkscli_dll.c)
 *     __tailMerge_USERENV_dll @ 0x1400292A0 (__tailMerge_USERENV_dll.c)
 *     __tailMerge_AUTHZ_dll @ 0x140029360 (__tailMerge_AUTHZ_dll.c)
 *     __tailMerge_profapi_dll @ 0x140029620 (__tailMerge_profapi_dll.c)
 *     __tailMerge_api_ms_win_rtcore_ntuser_private_l1_1_2_dll @ 0x1400296C0 (__tailMerge_api_ms_win_rtcore_ntuser_private_l1_1_2_dll.c)
 *     __tailMerge_ext_ms_win_session_winlogon_l1_1_0_dll @ 0x140029810 (__tailMerge_ext_ms_win_session_winlogon_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_advapi32_eventlog_l1_1_0_dll @ 0x140029920 (__tailMerge_ext_ms_win_advapi32_eventlog_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_advapi32_shutdown_l1_1_0_dll @ 0x140029A30 (__tailMerge_ext_ms_win_advapi32_shutdown_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_dialogbox_l1_1_1_dll @ 0x140029AD0 (__tailMerge_ext_ms_win_ntuser_dialogbox_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_gui_l1_3_0_dll @ 0x140029BF0 (__tailMerge_ext_ms_win_ntuser_gui_l1_3_0_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_keyboard_l1_2_0_dll @ 0x140029C90 (__tailMerge_ext_ms_win_ntuser_keyboard_l1_2_0_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_message_l1_1_1_dll @ 0x140029D70 (__tailMerge_ext_ms_win_ntuser_message_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_misc_l1_5_0_dll @ 0x140029E70 (__tailMerge_ext_ms_win_ntuser_misc_l1_5_0_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_private_l1_2_0_dll @ 0x140029F30 (__tailMerge_ext_ms_win_ntuser_private_l1_2_0_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_windowclass_l1_1_1_dll @ 0x14002A0E0 (__tailMerge_ext_ms_win_ntuser_windowclass_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_window_l1_1_1_dll @ 0x14002A1A0 (__tailMerge_ext_ms_win_ntuser_window_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_ntuser_windowstation_l1_1_1_dll @ 0x14002A320 (__tailMerge_ext_ms_win_ntuser_windowstation_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_rtcore_ntuser_sysparams_l1_1_0_dll @ 0x14002A510 (__tailMerge_ext_ms_win_rtcore_ntuser_sysparams_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll @ 0x14002A620 (__tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_session_winsta_l1_1_0_dll @ 0x14002A7F0 (__tailMerge_ext_ms_win_session_winsta_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll @ 0x14002AA90 (__tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_winlogon_mincreds_l1_1_0_dll @ 0x14002AC40 (__tailMerge_ext_ms_win_winlogon_mincreds_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_composition_init_l1_1_0_dll @ 0x14002AD50 (__tailMerge_ext_ms_win_composition_init_l1_1_0_dll.c)
 *     __tailMerge_MPR_dll @ 0x14002AE50 (__tailMerge_MPR_dll.c)
 *     __tailMerge_credui_dll @ 0x14002AF10 (__tailMerge_credui_dll.c)
 *     __tailMerge_WTSAPI32_dll @ 0x14002AFD0 (__tailMerge_WTSAPI32_dll.c)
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
