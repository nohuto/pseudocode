/*
 * XREFs of ?_GetSelection@CFolderMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180351E48
 * Callers:
 *     ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180350E40 (-InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180351120 (-QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     GetSelectionFromSite @ 0x1800FC1AC (GetSelectionFromSite.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderMenu::_GetSelection(CFolderMenu *this, struct IShellItemArray **a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)((char *)this + 80);
  if ( !*((_QWORD *)this + 10) )
    STORAGE_SHCreateShellItemArrayFromDataObject(*((_QWORD *)this + 9), &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v2);
  if ( *v2 )
    return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellItemArray **))*v2)(
             *v2,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a2);
  else
    return GetSelectionFromSite(*((IUnknown **)this + 1), a2);
}
