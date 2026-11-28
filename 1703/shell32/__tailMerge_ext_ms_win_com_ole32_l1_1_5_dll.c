/*
 * XREFs of __tailMerge_ext_ms_win_com_ole32_l1_1_5_dll @ 0x18010B5A4
 * Callers:
 *     __imp_load_CreateClassMoniker @ 0x18010B598 (__imp_load_CreateClassMoniker.c)
 *     __imp_load_ReleaseStgMedium @ 0x18010B629 (__imp_load_ReleaseStgMedium.c)
 *     __imp_load_OleSetClipboard @ 0x18010B659 (__imp_load_OleSetClipboard.c)
 *     __imp_load_RegisterDragDrop @ 0x18010B665 (__imp_load_RegisterDragDrop.c)
 *     __imp_load_RevokeDragDrop @ 0x18010B671 (__imp_load_RevokeDragDrop.c)
 *     __imp_load_OleGetClipboard @ 0x18010B67D (__imp_load_OleGetClipboard.c)
 *     __imp_load_DoDragDrop @ 0x18010B689 (__imp_load_DoDragDrop.c)
 *     __imp_load_CreateOleAdviseHolder @ 0x18010B695 (__imp_load_CreateOleAdviseHolder.c)
 *     __imp_load_CreateFileMoniker @ 0x18010B6A1 (__imp_load_CreateFileMoniker.c)
 *     __imp_load_CreateILockBytesOnHGlobal @ 0x18010B6B9 (__imp_load_CreateILockBytesOnHGlobal.c)
 *     __imp_load_StgCreateDocfileOnILockBytes @ 0x18010B6C5 (__imp_load_StgCreateDocfileOnILockBytes.c)
 *     __imp_load_OleRegGetMiscStatus @ 0x18010B6D1 (__imp_load_OleRegGetMiscStatus.c)
 *     __imp_load_OleRegGetUserType @ 0x18010B6DD (__imp_load_OleRegGetUserType.c)
 *     __imp_load_OleRegEnumVerbs @ 0x18010B6E9 (__imp_load_OleRegEnumVerbs.c)
 *     __imp_load_WriteClassStm @ 0x18010B6F5 (__imp_load_WriteClassStm.c)
 *     __imp_load_OleLoadFromStream @ 0x18010B70D (__imp_load_OleLoadFromStream.c)
 *     __imp_load_ReadClassStm @ 0x18010B719 (__imp_load_ReadClassStm.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B3D90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_com_ole32_l1_1_5_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_com_ole32_l1_1_5_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
