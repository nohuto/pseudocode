/*
 * XREFs of __tailMerge_ext_ms_win_ntuser_window_l1_1_1_dll @ 0x14002C8DB
 * Callers:
 *     __imp_load_ShowWindow @ 0x14002C8CF (__imp_load_ShowWindow.c)
 *     __imp_load_EnumWindows @ 0x14002C954 (__imp_load_EnumWindows.c)
 *     __imp_load_FindWindowW @ 0x14002C960 (__imp_load_FindWindowW.c)
 *     __imp_load_GetWindowRect @ 0x14002C96C (__imp_load_GetWindowRect.c)
 *     __imp_load_GetParent @ 0x14002C978 (__imp_load_GetParent.c)
 *     __imp_load_GetDesktopWindow @ 0x14002C984 (__imp_load_GetDesktopWindow.c)
 *     __imp_load_SetWindowPos @ 0x14002C990 (__imp_load_SetWindowPos.c)
 *     __imp_load_SetForegroundWindow @ 0x14002C99C (__imp_load_SetForegroundWindow.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x140027290 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_ntuser_window_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntuser_window_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
