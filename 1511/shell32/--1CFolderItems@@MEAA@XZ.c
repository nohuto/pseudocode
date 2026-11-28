/*
 * XREFs of ??1CFolderItems@@MEAA@XZ @ 0x18053A10C
 * Callers:
 *     ??_GCFolderItems@@MEAAPEAXI@Z @ 0x18053A198 (--_GCFolderItems@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x1805388A0 (-Release@CFolder@@UEAAKXZ.c)
 *     ?_ResetIDListArray@CFolderItems@@IEAAXXZ @ 0x18053AFC8 (-_ResetIDListArray@CFolderItems@@IEAAXXZ.c)
 */

void __fastcall CFolderItems::~CFolderItems(CFolderItems *this)
{
  CFolder *v2; // rcx

  *(_QWORD *)this = &CFolderItems::`vftable'{for `FolderItems3'};
  *((_QWORD *)this + 1) = &CFolderItems::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 2) = &CFolderItems::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CFolderItems::`vftable'{for `CImpIDispatch'};
  CFolderItems::_ResetIDListArray(this);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 15, 0LL);
  v2 = (CFolder *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    CFolder::Release(v2);
    *((_QWORD *)this + 10) = 0LL;
  }
  *((_QWORD *)this + 4) = &CImpIDispatch::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 3);
}
