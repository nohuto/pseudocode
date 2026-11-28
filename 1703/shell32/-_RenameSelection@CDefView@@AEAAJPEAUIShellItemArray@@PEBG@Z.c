/*
 * XREFs of ?_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z @ 0x1801D3D9C
 * Callers:
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801CDBA8 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B6718 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x1801C0150 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 */

__int64 __fastcall CDefView::_RenameSelection(CDefView *this, struct IShellItemArray *a2, unsigned __int16 *a3)
{
  unsigned int v6; // edi
  void (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF

  v6 = -2147023673;
  if ( *a3 )
  {
    v7 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 154);
    v9 = 0LL;
    (**v7)(v7, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v9);
    if ( v9 && (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 0x80000) == 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 120LL))(v9, 1LL);
    v6 = DoBulkRename(a2, *((struct IDataObject **)this + 73), a3);
    if ( v9 && (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 0x80000) == 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 120LL))(v9, 0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  }
  return v6;
}
