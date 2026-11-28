/*
 * XREFs of ??1CFolder@@EEAA@XZ @ 0x1805379B0
 * Callers:
 *     ??_ECFolder@@EEAAPEAXI@Z @ 0x180537AA4 (--_ECFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CFolder::~CFolder(CFolder *this)
{
  IUnknown *v2; // rcx

  *(_QWORD *)this = &CFolder::`vftable'{for `Folder3'};
  *((_QWORD *)this + 1) = &CFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CFolder::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 4) = &CFolder::`vftable'{for `IShellService'};
  *((_QWORD *)this + 5) = &CFolder::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 10) = &CFolder::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 15);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 14);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 19);
  CoTaskMemFree(*((LPVOID *)this + 16));
  v2 = (IUnknown *)*((_QWORD *)this + 17);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 16LL))(*((_QWORD *)this + 17));
  }
  *((_QWORD *)this + 10) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 11);
  *((_QWORD *)this + 5) = &CImpIDispatch::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
}
