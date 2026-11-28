/*
 * XREFs of __delayLoadHelper2 @ 0x18014BC90
 * Callers:
 *     __tailMerge_ext_ms_win_xblauth_console_l1_1_0_dll @ 0x180006CBE (__tailMerge_ext_ms_win_xblauth_console_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll @ 0x180006DE2 (__tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_wer_reporting_l1_1_0_dll @ 0x180006F12 (__tailMerge_ext_ms_win_wer_reporting_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll @ 0x180006FD3 (__tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_devmgmt_policy_l1_1_1_dll @ 0x180007070 (__tailMerge_ext_ms_win_devmgmt_policy_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll @ 0x1800071F2 (__tailMerge_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_shell32_shellfolders_l1_1_0_dll @ 0x1800072C6 (__tailMerge_ext_ms_win_shell32_shellfolders_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_appcompat_aepic_l1_1_0_dll @ 0x18000734B (__tailMerge_ext_ms_win_appcompat_aepic_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_appmodel_state_ext_l1_2_0_dll @ 0x180007972 (__tailMerge_ext_ms_win_appmodel_state_ext_l1_2_0_dll.c)
 *     __tailMerge_ext_ms_win_devmgmt_policy_l1_1_0_dll @ 0x180007A1B (__tailMerge_ext_ms_win_devmgmt_policy_l1_1_0_dll.c)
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
