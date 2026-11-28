/*
 * XREFs of ??1CFolderItemVerbs@@EEAA@XZ @ 0x18053365C
 * Callers:
 *     ??_GCFolderItemVerbs@@EEAAPEAXI@Z @ 0x18053380C (--_GCFolderItemVerbs@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CFolderItemVerbs::~CFolderItemVerbs(CFolderItemVerbs *this)
{
  __int64 v1; // rsi
  HMENU v3; // rcx

  v1 = *((_QWORD *)this + 12);
  *(_QWORD *)this = &CFolderItemVerbs::`vftable'{for `FolderItemVerbs'};
  *((_QWORD *)this + 1) = &CFolderItemVerbs::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CFolderItemVerbs::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 8) = &CFolderItemVerbs::`vftable'{for `CObjectWithSite'};
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  v3 = (HMENU)*((_QWORD *)this + 11);
  if ( v3 )
    DestroyMenu(v3);
  *((_QWORD *)this + 8) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 9);
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
}
