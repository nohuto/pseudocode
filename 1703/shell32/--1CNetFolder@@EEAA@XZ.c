/*
 * XREFs of ??1CNetFolder@@EEAA@XZ @ 0x180342080
 * Callers:
 *     ??_ECNetFolder@@EEAAPEAXI@Z @ 0x1803421A0 (--_ECNetFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??1CCscPropHelper@@QEAA@XZ @ 0x1800C4024 (--1CCscPropHelper@@QEAA@XZ.c)
 */

void __fastcall CNetFolder::~CNetFolder(CNetFolder *this)
{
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
  CCscPropHelper::~CCscPropHelper((void **)this + 24);
  *((_QWORD *)this + 4) = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 5);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
}
