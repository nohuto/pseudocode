/*
 * XREFs of ??1CDesktopBrowser@@IEAA@XZ @ 0x1800CD9B0
 * Callers:
 *     ?s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800786E0 (-s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800CA390 (-s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x1800CA450 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ClearLayoutStore@IconLayoutStore@@QEAAJXZ @ 0x180064438 (-ClearLayoutStore@IconLayoutStore@@QEAAJXZ.c)
 *     ?Destroy@?$CDPA_Base@VIconLayout@@V?$CTContainer_PolicyUnOwned@VIconLayout@@@@@@QEAAHXZ @ 0x1800644DC (-Destroy@-$CDPA_Base@VIconLayout@@V-$CTContainer_PolicyUnOwned@VIconLayout@@@@@@QEAAHXZ.c)
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x18006674C (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800791D8 (-InternalRelease@-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SaveOldWorkAreas@@YAXPEBUtagRECT@@K@Z @ 0x180090158 (-SaveOldWorkAreas@@YAXPEBUtagRECT@@K@Z.c)
 *     ??1CProfferService@@IEAA@XZ @ 0x1800977FC (--1CProfferService@@IEAA@XZ.c)
 *     ?_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z @ 0x1800CA658 (-_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDesktopBrowser::~CDesktopBrowser(CDesktopBrowser *this)
{
  __int64 v2; // rdi
  HDPA *v3; // rcx
  int v4; // esi
  DWORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  CDesktopWallpaper *v8; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  *((_DWORD *)this + 35) = 42;
  *(_QWORD *)this = &CDesktopBrowser::`vftable'{for `IShellBrowser'};
  *((_QWORD *)this + 1) = &CDesktopBrowser::`vftable'{for `IShellItemBrowser'};
  *((_QWORD *)this + 2) = &CDesktopBrowser::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CDesktopBrowser::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 4) = &CDesktopBrowser::`vftable'{for `IInputObjectSite'};
  *((_QWORD *)this + 5) = &CDesktopBrowser::`vftable'{for `ILayoutModifier'};
  *((_QWORD *)this + 6) = &CDesktopBrowser::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 7) = &CDesktopBrowser::`vftable'{for `IFolderViewClient'};
  *((_QWORD *)this + 8) = &CDesktopBrowser::`vftable'{for `IShellBrowserService'};
  *((_QWORD *)this + 9) = &CDesktopBrowser::`vftable'{for `IAnimatedWallpaperHost'};
  *((_QWORD *)this + 10) = &CDesktopBrowser::`vftable'{for `IDesktopLayoutManager'};
  *((_QWORD *)this + 11) = &CDesktopBrowser::`vftable'{for `CProfferService'};
  if ( *((_DWORD *)this + 34) )
  {
    *((_DWORD *)this + 34) = 0;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease((CWaitCursorManager **)&ppvOut);
    if ( IUnknown_QueryService(
           (IUnknown *)this + 2,
           &IID_IWaitCursorManager,
           &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, 1LL);
    Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease((CWaitCursorManager **)&ppvOut);
  }
  SaveOldWorkAreas((BYTE *)this + 464, *((_DWORD *)this + 180));
  v2 = *((_QWORD *)this + 37);
  if ( v2 )
  {
    v3 = (HDPA *)*((_QWORD *)this + 37);
    *(_BYTE *)(v2 + 12) = 0;
    IconLayoutStore::ClearLayoutStore(v3);
    CDPA_Base<IconLayout,CTContainer_PolicyUnOwned<IconLayout>>::Destroy((struct _DPA **)v2);
    if ( *(_QWORD *)v2 )
      CDPA_Base<IconLayout,CTContainer_PolicyUnOwned<IconLayout>>::Destroy((struct _DPA **)v2);
    CZeroInitNew::operator delete((void *)v2);
  }
  v4 = 0;
  v5 = (DWORD *)((char *)this + 736);
  do
  {
    if ( *v5 != -1 )
      PostThreadMessageW(*v5, 0x12u, 0LL, 0LL);
    ++v4;
    ++v5;
  }
  while ( (unsigned __int64)v4 < 0x14 );
  CDesktopBrowser::_SetAcceleratorMenu(this, 0LL);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 118) + 16LL))(*((_QWORD *)this + 118));
  v6 = *((_QWORD *)this + 121);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = *((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  SafeRelease<IViewSettings>((__int64 *)this + 22);
  v8 = (CDesktopWallpaper *)*((_QWORD *)this + 57);
  if ( v8 )
    CDesktopWallpaper::`scalar deleting destructor'(v8);
  CProfferService::~CProfferService((CDesktopBrowser *)((char *)this + 88));
}
