/*
 * XREFs of ??1CContextMenuOnContextMenuArray@@MEAA@XZ @ 0x1804F47A8
 * Callers:
 *     ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ @ 0x1804F48A8 (--1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ.c)
 *     ??_GCContextMenuOnContextMenuArray@@MEAAPEAXI@Z @ 0x1804F4A38 (--_GCContextMenuOnContextMenuArray@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CContextMenuOnContextMenuArray::~CContextMenuOnContextMenuArray(CContextMenuOnContextMenuArray *this)
{
  __int64 v1; // rbp
  __int64 v3; // rdi
  __int64 v4; // rdi

  v1 = 0LL;
  *(_QWORD *)this = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CContextMenuOnContextMenuArray::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  for ( *((_QWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
        (unsigned int)v1 < *((_DWORD *)this + 14);
        v1 = (unsigned int)(v1 + 1) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + v1 + 11) + 16LL))(*((_QWORD *)this + v1 + 11));
    v3 = *((_QWORD *)this + v1 + 16);
    if ( v3 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(*((_QWORD *)this + v1 + 16));
    v4 = *((_QWORD *)this + v1 + 21);
    if ( v4 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 16LL))(*((_QWORD *)this + v1 + 21));
  }
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 3);
}
