/*
 * XREFs of ??0CNetFolder@@QEAA@HI@Z @ 0x18016C764
 * Callers:
 *     ?s_CreateInstance@CNetFolder@@SAJHIAEBU_GUID@@PEAPEAX@Z @ 0x1800932E4 (-s_CreateInstance@CNetFolder@@SAJHIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ED840 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CNetwork_CreateInstance @ 0x18016CF80 (CNetwork_CreateInstance.c)
 * Callees:
 *     <none>
 */

CNetFolder *__fastcall CNetFolder::CNetFolder(CNetFolder *this, int a2, int a3)
{
  CNetFolder *result; // rax

  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 1) = &CAggregatedUnknown::CUnkInner::`vftable';
  *((_QWORD *)this + 3) = (char *)this + 8;
  *((_QWORD *)this + 5) = 0LL;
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
  *((_DWORD *)this + 46) = a3;
  *((_DWORD *)this + 47) = a2;
  *((_DWORD *)this + 55) = -1;
  *((_QWORD *)this + 24) = &CCscComTaskContext::`vftable';
  result = this;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_DWORD *)this + 54) = 0;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  return result;
}
