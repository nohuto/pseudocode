/*
 * XREFs of ??1CTasksFolder@@EEAA@XZ @ 0x180314188
 * Callers:
 *     ??_ECTasksFolder@@EEAAPEAXI@Z @ 0x1803142C4 (--_ECTasksFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x18022FD70 (--1-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ.c)
 */

void __fastcall CTasksFolder::~CTasksFolder(CTasksFolder *this)
{
  *(_QWORD *)this = &CTasksFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CTasksFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CTasksFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 3) = &CTasksFolder::`vftable'{for `IControlPanelGrepEnumerator'};
  *((_QWORD *)this + 4) = &CTasksFolder::`vftable'{for `IUpdateIDList'};
  *((_QWORD *)this + 5) = &CTasksFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_QWORD *)this + 6) = &CTasksFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 8) = &CTasksFolder::`vftable'{for `CItemIDFactory<TASKIDL,587303731>'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  CoTaskMemFree(*((LPVOID *)this + 11));
  CoTaskMemFree(*((LPVOID *)this + 14));
  SafeRelease<IShellItemArray>((__int64 *)this + 13);
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)this + 8);
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 7);
}
