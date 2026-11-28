/*
 * XREFs of ?_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z @ 0x1802BAF98
 * Callers:
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802B5228 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CC634 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x1802A99B8 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 */

__int64 __fastcall CDefView::_RenameSelection(CDefView *this, struct IShellItemArray *a2, unsigned __int16 *a3)
{
  unsigned int v6; // ebp
  void (__fastcall ***v7)(_QWORD, GUID *, BOOL *); // rdi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h] BYREF

  v6 = -2147023673;
  if ( *a3 )
  {
    v7 = (void (__fastcall ***)(_QWORD, GUID *, BOOL *))*((_QWORD *)this + 154);
    *(_QWORD *)SecuritySet = 0LL;
    (**v7)(v7, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, SecuritySet);
    if ( *(_QWORD *)SecuritySet && !(IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 0x80000) )
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)SecuritySet + 120LL))(*(_QWORD *)SecuritySet, 1LL);
    v6 = DoBulkRename(a2, *((struct IDataObject **)this + 73), a3);
    if ( *(_QWORD *)SecuritySet && !(IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 0x80000) )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 120LL))(*(_QWORD *)SecuritySet, 0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  }
  return v6;
}
