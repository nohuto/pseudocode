/*
 * XREFs of ??0CIncludeInLibraryCommand@@QEAA@PEAUIShellItem@@@Z @ 0x1804D06C4
 * Callers:
 *     sub_1804D2038 @ 0x1804D2038 (sub_1804D2038.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CIncludeInLibraryCommand *__fastcall CIncludeInLibraryCommand::CIncludeInLibraryCommand(
        CIncludeInLibraryCommand *this,
        struct IShellItem *a2)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CIncludeInLibraryCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CIncludeInLibraryCommand::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 4) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
  return this;
}
