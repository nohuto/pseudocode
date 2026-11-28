/*
 * XREFs of ??1CTasksFolder@@EEAA@XZ @ 0x1803A96FC
 * Callers:
 *     ??_ECTasksFolder@@EEAAPEAXI@Z @ 0x1803A98B8 (--_ECTasksFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??1?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAA@XZ @ 0x1803A96CC (--1-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAA@XZ.c)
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
  SafeRelease<IViewSettings>((__int64 *)this + 12);
  CoTaskMemFree(*((LPVOID *)this + 11));
  CoTaskMemFree(*((LPVOID *)this + 14));
  SafeRelease<IShellItemArray>((__int64 *)this + 13);
  CItemIDFactory<TASKIDL,587303731>::~CItemIDFactory<TASKIDL,587303731>((_QWORD *)this + 8);
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CPropertyValue **)this + 7);
}
