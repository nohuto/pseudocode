/*
 * XREFs of __tailMerge_ext_ms_win_xblauth_console_l1_1_0_dll @ 0x180051BC0
 * Callers:
 *     __imp_load_XblaIsConsole @ 0x180051BA0 (__imp_load_XblaIsConsole.c)
 *     __imp_load_XblaGetConsoleId @ 0x180051C40 (__imp_load_XblaGetConsoleId.c)
 *     __imp_load_XblaInitialize @ 0x180051C60 (__imp_load_XblaInitialize.c)
 *     __imp_load_XblaGetXblSandbox @ 0x180051CD0 (__imp_load_XblaGetXblSandbox.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18004C780 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_xblauth_console_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_xblauth_console_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
