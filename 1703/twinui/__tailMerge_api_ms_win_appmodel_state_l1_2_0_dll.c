/*
 * XREFs of __tailMerge_api_ms_win_appmodel_state_l1_2_0_dll @ 0x180126146
 * Callers:
 *     __imp_load_CloseState @ 0x18012613A (__imp_load_CloseState.c)
 *     __imp_load_OpenStateExplicit @ 0x1801264B4 (__imp_load_OpenStateExplicit.c)
 *     __imp_load_GetSystemAppDataKey @ 0x1801264C0 (__imp_load_GetSystemAppDataKey.c)
 *     __imp_load_GetStateFolder @ 0x1801264F0 (__imp_load_GetStateFolder.c)
 *     __imp_load_OpenState @ 0x180126508 (__imp_load_OpenState.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_appmodel_state_l1_2_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_appmodel_state_l1_2_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
