/*
 * XREFs of __tailMerge_ext_ms_win_ntuser_window_l1_1_1_dll @ 0x14002B260
 * Callers:
 *     __imp_load_ShowWindow @ 0x14002B240 (__imp_load_ShowWindow.c)
 *     __imp_load_EnumWindows @ 0x14002B2E0 (__imp_load_EnumWindows.c)
 *     __imp_load_FindWindowW @ 0x14002B300 (__imp_load_FindWindowW.c)
 *     __imp_load_GetWindowRect @ 0x14002B320 (__imp_load_GetWindowRect.c)
 *     __imp_load_GetParent @ 0x14002B340 (__imp_load_GetParent.c)
 *     __imp_load_GetDesktopWindow @ 0x14002B360 (__imp_load_GetDesktopWindow.c)
 *     __imp_load_SetWindowPos @ 0x14002B380 (__imp_load_SetWindowPos.c)
 *     __imp_load_SetForegroundWindow @ 0x14002B3A0 (__imp_load_SetForegroundWindow.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1400246A0 (__delayLoadHelper2.c)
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
