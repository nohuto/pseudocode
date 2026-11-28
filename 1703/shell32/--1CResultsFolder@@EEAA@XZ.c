/*
 * XREFs of ??1CResultsFolder@@EEAA@XZ @ 0x18034DA9C
 * Callers:
 *     ??_GCResultsFolder@@EEAAPEAXI@Z @ 0x18034DBC0 (--_GCResultsFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18001CA4C (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x180060730 (--1CIDLNode@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x1803503A8 (-_RemoveFolders@CResultsFolder@@AEAAXXZ.c)
 */

void __fastcall CResultsFolder::~CResultsFolder(CResultsFolder *this)
{
  __int64 v2; // rcx
  void *v3; // rcx

  *(_QWORD *)this = &CResultsFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CResultsFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 5) = &CResultsFolder::`vftable'{for `IShellIcon'};
  *((_QWORD *)this + 6) = &CResultsFolder::`vftable'{for `IShellIconOverlay'};
  *((_QWORD *)this + 7) = &CResultsFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 8) = &CResultsFolder::`vftable'{for `IResultsFolderEx'};
  *((_QWORD *)this + 9) = &CResultsFolder::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 10) = &CResultsFolder::`vftable'{for `INewItemAdvisor'};
  *((_QWORD *)this + 11) = &CResultsFolder::`vftable'{for `IFolderType'};
  CResultsFolder::_RemoveFolders(this);
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 19);
  v2 = *((_QWORD *)this + 20);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (void *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 21) = 0LL;
  CoTaskMemFree(v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  CIDLNode::~CIDLNode((LPVOID *)this + 24);
  if ( *((_QWORD *)this + 19) )
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 19);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
}
