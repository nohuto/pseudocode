/*
 * XREFs of __tailMerge_ext_ms_win_com_ole32_l1_1_4_dll @ 0x1801A81D0
 * Callers:
 *     __imp_load_ReleaseStgMedium @ 0x1801A81B0 (__imp_load_ReleaseStgMedium.c)
 *     __imp_load_RegisterDragDrop @ 0x1801A82B0 (__imp_load_RegisterDragDrop.c)
 *     __imp_load_RevokeDragDrop @ 0x1801A82D0 (__imp_load_RevokeDragDrop.c)
 *     __imp_load_DoDragDrop @ 0x1801A82F0 (__imp_load_DoDragDrop.c)
 *     __imp_load_CreateOleAdviseHolder @ 0x1801A8310 (__imp_load_CreateOleAdviseHolder.c)
 *     __imp_load_CreateFileMoniker @ 0x1801A8330 (__imp_load_CreateFileMoniker.c)
 *     __imp_load_OleRegGetMiscStatus @ 0x1801A8390 (__imp_load_OleRegGetMiscStatus.c)
 *     __imp_load_OleRegGetUserType @ 0x1801A83B0 (__imp_load_OleRegGetUserType.c)
 *     __imp_load_OleRegEnumVerbs @ 0x1801A83D0 (__imp_load_OleRegEnumVerbs.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180076AF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_com_ole32_l1_1_4_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_com_ole32_l1_1_4_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
