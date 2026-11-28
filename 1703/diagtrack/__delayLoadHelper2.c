/*
 * XREFs of __delayLoadHelper2 @ 0x1800720C0
 * Callers:
 *     __tailMerge_ext_ms_win_xblauth_console_l1_1_0_dll @ 0x180079DC2 (__tailMerge_ext_ms_win_xblauth_console_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll @ 0x180079F32 (__tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_wer_reporting_l1_1_0_dll @ 0x18007A012 (__tailMerge_ext_ms_win_wer_reporting_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll @ 0x18007A0D3 (__tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_devmgmt_policy_l1_1_1_dll @ 0x18007A170 (__tailMerge_ext_ms_win_devmgmt_policy_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll @ 0x18007A2A2 (__tailMerge_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll.c)
 *     __tailMerge_CRYPTXML_dll @ 0x18007A4D2 (__tailMerge_CRYPTXML_dll.c)
 *     __tailMerge_ext_ms_win_appmodel_state_ext_l1_2_0_dll @ 0x18007A5EE (__tailMerge_ext_ms_win_appmodel_state_ext_l1_2_0_dll.c)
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
