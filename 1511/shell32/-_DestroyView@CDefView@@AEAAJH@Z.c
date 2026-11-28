/*
 * XREFs of ?_DestroyView@CDefView@@AEAAJH@Z @ 0x180085E80
 * Callers:
 *     ?DestroyViewWindow@CDefView@@UEAAJXZ @ 0x180085E70 (-DestroyViewWindow@CDefView@@UEAAJXZ.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180086320 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x180089DD8 (--1CDefView@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x18006C81C (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007F650 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x180082CC8 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x180084034 (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x1800859A8 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x180088E98 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IUnknown_EndBrowserProgressSession @ 0x180121C10 (IUnknown_EndBrowserProgressSession.c)
 */

__int64 __fastcall CDefView::_DestroyView(CDefView *this, int a2)
{
  int v2; // eax
  CEventResult *v6; // rcx
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  IUnknown *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rbx
  int (*v12)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rdi
  HWND v13; // rcx
  IUnknown *v14; // rcx
  __int64 v15; // rdi
  HACCEL v16; // rcx
  __int64 v17; // rdi

  v2 = *((_DWORD *)this + 200);
  if ( (v2 & 0x20000) == 0 )
  {
    v6 = (CEventResult *)*((_QWORD *)this + 112);
    *((_DWORD *)this + 200) = v2 | 0x20000;
    if ( v6 )
    {
      CEventResult::SignalDone(v6, -2147023673);
      *((_QWORD *)this + 112) = 0LL;
    }
    v7 = (_QWORD *)((char *)this + 1352);
    v8 = *((_QWORD *)this + 169);
    if ( v8 )
    {
      if ( *((_DWORD *)this + 229) )
        IUnknown_ProfferService(v8, &IID_IFolderView, 0LL, (char *)this + 916);
      if ( *((_DWORD *)this + 230) )
        IUnknown_ProfferService(*v7, &IID_INewMenuClient, 0LL, (char *)this + 920);
      if ( *((_DWORD *)this + 231) )
        IUnknown_ProfferService(*v7, &IID_IInvocationLocation, 0LL, (char *)this + 924);
      SafeRelease<IUnknown>((char *)this + 1352);
    }
    v9 = (IUnknown *)*((_QWORD *)this + 127);
    if ( v9 )
    {
      IUnknown_SetSite(v9, 0LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 127) + 64LL))(*((_QWORD *)this + 127));
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 127);
    }
    v10 = *((_QWORD *)this + 163);
    if ( v10 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v10 + 312LL))(
        *((_QWORD *)this + 163),
        *((unsigned int *)this + 328));
    if ( (*((_BYTE *)this + 802) & 1) != 0 )
      TrackOperation((IUnknown *)this, (__int64)L"SelectionChanged", 1u, 1u);
    CDefView::_OnDeactivate(this);
    CDefView::_RemoveCopyHook((HWND *)this);
    v11 = *((_QWORD *)this + 105);
    if ( v11 )
    {
      v12 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v11 + 24LL);
      if ( v12 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(
          *((CBaseShellFolderViewCB **)this + 105),
          0x10u,
          *((_QWORD *)this + 79),
          0LL);
      else
        ((void (__fastcall *)(_QWORD, __int64, _QWORD))v12)(*((_QWORD *)this + 105), 16LL, *((_QWORD *)this + 79));
    }
    v13 = (HWND)*((_QWORD *)this + 80);
    if ( v13 && (*((_DWORD *)this + 200) & 0x200) != 0 )
      RevokeDragDrop(v13);
    v14 = (IUnknown *)*((_QWORD *)this + 152);
    if ( v14 )
    {
      IUnknown_SetSite(v14, 0LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 152) + 32LL))(*((_QWORD *)this + 152));
      *((_QWORD *)this + 80) = 0LL;
      v15 = *((_QWORD *)this + 152);
      *((_QWORD *)this + 152) = 0LL;
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      *((_DWORD *)this + 200) &= ~0x20u;
    }
    if ( a2 && IsWindow(*((HWND *)this + 79)) )
    {
      DestroyWindow(*((HWND *)this + 79));
      *((_QWORD *)this + 79) = 0LL;
    }
    v16 = (HACCEL)*((_QWORD *)this + 81);
    if ( v16 )
      DestroyAcceleratorTable(v16);
    CDefView::_ClearCachedSelection(this);
    EndMenu();
    CDefView::_ReleaseCurrentCollection((CDefViewSink **)this);
    IUnknown_SetSite(*((IUnknown **)this + 105), 0LL);
    IUnknown_SetSite(*((IUnknown **)this + 163), 0LL);
    IUnknown_EndBrowserProgressSession(*((_QWORD *)this + 69), *((unsigned int *)this + 281));
    *((_DWORD *)this + 281) = 0;
    v17 = *((_QWORD *)this + 70);
    *((_QWORD *)this + 70) = 0LL;
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 69);
  }
  return 0LL;
}
