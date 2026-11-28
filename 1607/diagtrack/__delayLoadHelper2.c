/*
 * XREFs of __delayLoadHelper2 @ 0x18004C780
 * Callers:
 *     __tailMerge_ext_ms_win_xblauth_console_l1_1_0_dll @ 0x180051BC0 (__tailMerge_ext_ms_win_xblauth_console_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_wer_reporting_l1_1_0_dll @ 0x180051DF0 (__tailMerge_ext_ms_win_wer_reporting_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_wer_reporting_l1_1_1_dll @ 0x180051F50 (__tailMerge_ext_ms_win_wer_reporting_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll @ 0x1800520B0 (__tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_devmgmt_policy_l1_1_0_dll @ 0x1800521E0 (__tailMerge_ext_ms_win_devmgmt_policy_l1_1_0_dll.c)
 *     __tailMerge_CRYPTXML_dll @ 0x1800523F0 (__tailMerge_CRYPTXML_dll.c)
 *     __tailMerge_ext_ms_win_appmodel_state_ext_l1_2_0_dll @ 0x1800525A0 (__tailMerge_ext_ms_win_appmodel_state_ext_l1_2_0_dll.c)
 *     __tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll @ 0x1800526D0 (__tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll.c)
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
