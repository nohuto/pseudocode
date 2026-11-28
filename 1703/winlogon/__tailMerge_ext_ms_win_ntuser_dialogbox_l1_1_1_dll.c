/*
 * XREFs of __tailMerge_ext_ms_win_ntuser_dialogbox_l1_1_1_dll @ 0x14002C3F3
 * Callers:
 *     __imp_load_MessageBoxW @ 0x14002C3E7 (__imp_load_MessageBoxW.c)
 *     __imp_load_GetDlgItem @ 0x14002C46C (__imp_load_GetDlgItem.c)
 *     __imp_load_EndDialog @ 0x14002C478 (__imp_load_EndDialog.c)
 *     __imp_load_GetDlgItemTextW @ 0x14002C484 (__imp_load_GetDlgItemTextW.c)
 *     __imp_load_DialogBoxParamW @ 0x14002C490 (__imp_load_DialogBoxParamW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x140027290 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_ntuser_dialogbox_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntuser_dialogbox_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
