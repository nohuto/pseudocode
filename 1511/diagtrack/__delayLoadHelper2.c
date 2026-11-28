/*
 * XREFs of __delayLoadHelper2 @ 0x1800864C0
 * Callers:
 *     __tailMerge_USERENV_dll @ 0x18008A910 (__tailMerge_USERENV_dll.c)
 *     __tailMerge_api_ms_win_power_base_l1_1_0_dll @ 0x18008A9B0 (__tailMerge_api_ms_win_power_base_l1_1_0_dll.c)
 *     __tailMerge_CRYPTXML_dll @ 0x18008AA50 (__tailMerge_CRYPTXML_dll.c)
 *     __tailMerge_ext_ms_win_appmodel_state_ext_l1_2_0_dll @ 0x18008AC00 (__tailMerge_ext_ms_win_appmodel_state_ext_l1_2_0_dll.c)
 *     __tailMerge_ext_ms_win_wer_reporting_l1_1_0_dll @ 0x18008ACE0 (__tailMerge_ext_ms_win_wer_reporting_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_wer_reporting_l1_1_1_dll @ 0x18008AE20 (__tailMerge_ext_ms_win_wer_reporting_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll @ 0x18008AFF0 (__tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll.c)
 *     __tailMerge_WINHTTP_dll @ 0x18008B480 (__tailMerge_WINHTTP_dll.c)
 *     __tailMerge_ext_ms_win_session_usertoken_l1_1_0_dll @ 0x18008B5D0 (__tailMerge_ext_ms_win_session_usertoken_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll @ 0x18008B670 (__tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll.c)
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
