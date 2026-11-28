/*
 * XREFs of __tailMerge_ext_ms_win_shell_shell32_l1_2_1_dll @ 0x1800135B0
 * Callers:
 *     __imp_load_SHCreateItemFromIDList @ 0x180013590 (__imp_load_SHCreateItemFromIDList.c)
 *     __imp_load_ILCombine @ 0x1800136D0 (__imp_load_ILCombine.c)
 *     __imp_load_ILGetSize @ 0x1800136F0 (__imp_load_ILGetSize.c)
 *     __imp_load_SHBindToFolderIDListParent @ 0x180013710 (__imp_load_SHBindToFolderIDListParent.c)
 *     __imp_load_ILCloneFirst @ 0x180013730 (__imp_load_ILCloneFirst.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180264BF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_shell_shell32_l1_2_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_shell_shell32_l1_2_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
