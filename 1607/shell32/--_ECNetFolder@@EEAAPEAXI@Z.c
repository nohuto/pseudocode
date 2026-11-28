/*
 * XREFs of ??_ECNetFolder@@EEAAPEAXI@Z @ 0x18016A400
 * Callers:
 *     ??_ECNetFolder@@GCA@EAAPEAXI@Z @ 0x1801B98B0 (--_ECNetFolder@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ @ 0x180186AC0 (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ.c)
 *     ?Release@?$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ @ 0x180186B9C (-Release@-$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CNetFolder *__fastcall CNetFolder::`vector deleting destructor'(CNetFolder *this, char a2)
{
  __int64 v4; // rcx
  HANDLE ProcessHeap; // rax

  *(_QWORD *)this = &CNetFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CNetFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 6) = &CNetFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 7) = &CNetFolder::`vftable'{for `IPersistFolder3'};
  *((_QWORD *)this + 8) = &CNetFolder::`vftable'{for `IInitializeNetworkFolder'};
  *((_QWORD *)this + 9) = &CNetFolder::`vftable'{for `IFolderWithViewPreferences'};
  *((_QWORD *)this + 10) = &CNetFolder::`vftable'{for `IShellIconOverlay'};
  *((_QWORD *)this + 11) = &CNetFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 12) = &CNetFolder::`vftable'{for `IFolderWithSearchRoot'};
  *((_QWORD *)this + 13) = &CNetFolder::`vftable'{for `INewItemAdvisor'};
  *((_QWORD *)this + 14) = &CNetFolder::`vftable'{for `IRelocateFolderInNamespace'};
  *((_QWORD *)this + 15) = &CNetFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
  *((_QWORD *)this + 16) = &CNetFolder::`vftable'{for `IExplorerPaneVisibility'};
  CoTaskMemFree(*((LPVOID *)this + 18));
  CoTaskMemFree(*((LPVOID *)this + 19));
  CoTaskMemFree(*((LPVOID *)this + 21));
  CoTaskMemFree(*((LPVOID *)this + 22));
  SHWeakReleaseInterface((char *)this + 48, (char *)this + 136);
  if ( *((_QWORD *)this + 28) )
  {
    CComTaskThread<CCscComTaskContext>::TerminateThread();
    CComTaskThread<CCscComTaskContext>::Release(*((void **)this + 28));
    *((_QWORD *)this + 28) = 0LL;
  }
  *((_QWORD *)this + 24) = &CComTaskContext::`vftable';
  *((_QWORD *)this + 4) = &CObjectWithSite::`vftable';
  v4 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
