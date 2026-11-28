/*
 * XREFs of ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800B5BC4
 * Callers:
 *     ?DestroyViewWindow@CDefView@@UEAAJXZ @ 0x1800B5E60 (-DestroyViewWindow@CDefView@@UEAAJXZ.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800B6120 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7160 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800B9C60 (--1CDefView@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?IUnknown_EndBrowserProgressSession@@YAJPEAUIUnknown@@K@Z @ 0x1800516C0 (-IUnknown_EndBrowserProgressSession@@YAJPEAUIUnknown@@K@Z.c)
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x1800748CC (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800B154C (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800B2C18 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x1800B3E44 (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x1800B5708 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x1800B8CC8 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180109D40 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_DestroyView(CDefView *this, int a2)
{
  int v2; // eax
  CEventResult *v6; // rcx
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  IUnknown *v9; // rcx
  __int64 v10; // rcx
  CBaseShellFolderViewCB *v11; // rcx
  unsigned __int64 v12; // r8
  __int64 (__fastcall *v13)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  HWND v14; // rcx
  IUnknown *v15; // rcx
  __int64 v16; // rcx
  HACCEL v17; // rcx
  __int64 v18; // rcx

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
        IUnknown_ProfferService(v8, &IID_IFolderView, 0LL);
      if ( *((_DWORD *)this + 230) )
        IUnknown_ProfferService(*v7, &IID_INewMenuClient, 0LL);
      if ( *((_DWORD *)this + 231) )
        IUnknown_ProfferService(*v7, &GUID_831d1dff_7f57_4720_87e4_cb57d6214428, 0LL);
      SafeRelease<IUnknown>((char *)this + 1352);
    }
    v9 = (IUnknown *)*((_QWORD *)this + 127);
    if ( v9 )
    {
      IUnknown_SetSite(v9, 0LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 127) + 64LL))(*((_QWORD *)this + 127));
      SafeRelease<IViewSettings>((__int64 *)this + 127);
    }
    v10 = *((_QWORD *)this + 163);
    if ( v10 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 312LL))(v10, *((unsigned int *)this + 328));
    if ( (*((_BYTE *)this + 802) & 1) != 0 )
      TrackOperation((IUnknown *)this, (__int64)L"SelectionChanged", 1u, 1u);
    CDefView::_OnDeactivate(this);
    CDefView::_RemoveCopyHook((HWND *)this);
    v11 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
    if ( v11 )
    {
      v12 = *((_QWORD *)this + 79);
      v13 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v11 + 24LL);
      if ( v13 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(v11, 0x10u, v12, 0LL);
      else
        ((void (__fastcall *)(CBaseShellFolderViewCB *, __int64, unsigned __int64))v13)(v11, 16LL, v12);
    }
    v14 = (HWND)*((_QWORD *)this + 80);
    if ( v14 && (*((_DWORD *)this + 200) & 0x200) != 0 )
      RevokeDragDrop(v14);
    v15 = (IUnknown *)*((_QWORD *)this + 152);
    if ( v15 )
    {
      IUnknown_SetSite(v15, 0LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 152) + 32LL))(*((_QWORD *)this + 152));
      *((_QWORD *)this + 80) = 0LL;
      v16 = *((_QWORD *)this + 152);
      *((_QWORD *)this + 152) = 0LL;
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      *((_DWORD *)this + 200) &= ~0x20u;
    }
    if ( a2 && IsWindow(*((HWND *)this + 79)) )
    {
      DestroyWindow(*((HWND *)this + 79));
      *((_QWORD *)this + 79) = 0LL;
    }
    v17 = (HACCEL)*((_QWORD *)this + 81);
    if ( v17 )
      DestroyAcceleratorTable(v17);
    CDefView::_ClearCachedSelection(this);
    EndMenu();
    CDefView::_ReleaseCurrentCollection((CDefViewSink **)this);
    IUnknown_SetSite(*((IUnknown **)this + 105), 0LL);
    IUnknown_SetSite(*((IUnknown **)this + 163), 0LL);
    IUnknown_EndBrowserProgressSession(*((struct IUnknown **)this + 69), *((_DWORD *)this + 281));
    *((_DWORD *)this + 281) = 0;
    v18 = *((_QWORD *)this + 70);
    *((_QWORD *)this + 70) = 0LL;
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    SafeRelease<IViewSettings>((__int64 *)this + 69);
  }
  return 0LL;
}
