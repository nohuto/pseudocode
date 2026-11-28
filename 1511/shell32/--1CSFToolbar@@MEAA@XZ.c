/*
 * XREFs of ??1CSFToolbar@@MEAA@XZ @ 0x180546640
 * Callers:
 *     ??1CISFBand@@MEAA@XZ @ 0x180540400 (--1CISFBand@@MEAA@XZ.c)
 *     ??_GCSFToolbar@@MEAAPEAXI@Z @ 0x180546798 (--_GCSFToolbar@@MEAAPEAXI@Z.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x1805539F4 (--1CMenuSFToolbar@@MEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??1CNotifySubclassWndProc@@MEAA@XZ @ 0x1801207BC (--1CNotifySubclassWndProc@@MEAA@XZ.c)
 *     ?Release@CTaskLock@@QEAAJXZ @ 0x180519F54 (-Release@CTaskLock@@QEAAJXZ.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x18051BA70 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 */

void __fastcall CSFToolbar::~CSFToolbar(CSFToolbar *this)
{
  CNotifySubclassWndProc *v1; // r14
  CTaskLock *v3; // rcx
  HWND v4; // rcx
  __int64 v5; // rcx
  HWND v6; // rcx

  v1 = (CSFToolbar *)((char *)this + 184);
  *(_QWORD *)this = &CSFToolbar::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 1) = &CSFToolbar::`vftable'{for `IShellChangeNotify'};
  *((_QWORD *)this + 2) = &CSFToolbar::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 3) = &CSFToolbar::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 20) = &CSFToolbar::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 21) = &CSFToolbar::`vftable'{for `IShellFolderBand'};
  *((_QWORD *)this + 22) = &CSFToolbar::`vftable'{for `ISFToolbarTasksCallback'};
  *((_QWORD *)this + 23) = &CSFToolbar::`vftable'{for `CNotifySubclassWndProc'};
  SafeRelease<IShellFolder3>((__int64 *)this + 38);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 40);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 28);
  v3 = (CTaskLock *)*((_QWORD *)this + 41);
  *((_QWORD *)this + 41) = 0LL;
  if ( v3 )
    CTaskLock::Release(v3);
  v4 = (HWND)*((_QWORD *)this + 30);
  if ( v4 )
  {
    DestroyWindow(v4);
    *((_QWORD *)this + 30) = 0LL;
  }
  v5 = *((_QWORD *)this + 27);
  if ( v5 )
  {
    IUnknown_SetOwner(v5, 0LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 27);
  }
  CoTaskMemFree(*((LPVOID *)this + 26));
  OrderList_Destroy((struct _DPA **)this + 35);
  v6 = (HWND)*((_QWORD *)this + 45);
  if ( v6 )
    DestroyWindow(v6);
  OrderList_Destroy((struct _DPA **)this + 34);
  CNotifySubclassWndProc::~CNotifySubclassWndProc(v1);
  CDelegateDropTarget::~CDelegateDropTarget((CSFToolbar *)((char *)this + 16));
}
