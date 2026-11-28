/*
 * XREFs of __tailMerge_api_ms_win_shcore_thread_l1_1_0_dll @ 0x1800FF1BC
 * Callers:
 *     __imp_load_SHGetThreadRef @ 0x1800FF1B0 (__imp_load_SHGetThreadRef.c)
 *     __imp_load_SHSetThreadRef @ 0x1800FF235 (__imp_load_SHSetThreadRef.c)
 *     __imp_load_SHCreateThreadRef @ 0x1800FF241 (__imp_load_SHCreateThreadRef.c)
 *     __imp_load_SHCreateThread @ 0x18012589A (__imp_load_SHCreateThread.c)
 *     __imp_load_SHCreateThreadWithHandle @ 0x18012609E (__imp_load_SHCreateThreadWithHandle.c)
 *     __imp_load_GetProcessReference @ 0x18012625C (__imp_load_GetProcessReference.c)
 *     __imp_load_SetProcessReference @ 0x180126268 (__imp_load_SetProcessReference.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shcore_thread_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_thread_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
