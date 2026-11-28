/*
 * XREFs of __tailMerge_ext_ms_win_com_ole32_l1_1_3_dll @ 0x18010701A
 * Callers:
 *     __imp_load_ReleaseStgMedium @ 0x18010700E (__imp_load_ReleaseStgMedium.c)
 *     __imp_load_DoDragDrop @ 0x180107160 (__imp_load_DoDragDrop.c)
 *     __imp_load_CreateOleAdviseHolder @ 0x18010716C (__imp_load_CreateOleAdviseHolder.c)
 *     __imp_load_OleRegGetMiscStatus @ 0x180107221 (__imp_load_OleRegGetMiscStatus.c)
 *     __imp_load_OleRegGetUserType @ 0x18010722D (__imp_load_OleRegGetUserType.c)
 *     __imp_load_OleRegEnumVerbs @ 0x180107239 (__imp_load_OleRegEnumVerbs.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007BFF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_com_ole32_l1_1_3_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_com_ole32_l1_1_3_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
