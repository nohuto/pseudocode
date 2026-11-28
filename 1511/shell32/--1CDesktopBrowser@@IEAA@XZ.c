/*
 * XREFs of ??1CDesktopBrowser@@IEAA@XZ @ 0x180078000
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180072460 (-s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x180072520 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     ?s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800C8590 (-s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x180010A2C (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1CProfferService@@IEAA@XZ @ 0x180072238 (--1CProfferService@@IEAA@XZ.c)
 *     ?_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z @ 0x180072770 (-_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1800A95F0 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CB5B4 (-InternalRelease@-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SaveOldWorkAreas@@YAXPEBUtagRECT@@K@Z @ 0x1800D9ED4 (-SaveOldWorkAreas@@YAXPEBUtagRECT@@K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?ClearLayoutStore@IconLayoutStore@@QEAAJXZ @ 0x18011B0E4 (-ClearLayoutStore@IconLayoutStore@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::~CDesktopBrowser(CDesktopBrowser *this)
{
  __int64 v2; // rbx
  IconLayoutStore *v3; // rcx
  int v4; // edi
  DWORD *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rdi
  unsigned int v8; // edx
  CDesktopWallpaper *v9; // rcx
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
    Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(&ppvOut);
    if ( IUnknown_QueryService(
           (IUnknown *)this + 2,
           &IID_IWaitCursorManager,
           &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, 1LL);
    Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(&ppvOut);
  }
  SaveOldWorkAreas((BYTE *)this + 464, *((_DWORD *)this + 180));
  v2 = *((_QWORD *)this + 37);
  if ( v2 )
  {
    v3 = (IconLayoutStore *)*((_QWORD *)this + 37);
    *(_BYTE *)(v2 + 12) = 0;
    IconLayoutStore::ClearLayoutStore(v3);
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)v2);
    if ( *(_QWORD *)v2 && !IsProcessShutdownInProgress() )
      CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)v2);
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
  while ( (unsigned __int64)v4 < 0x12 );
  CDesktopBrowser::_SetAcceleratorMenu(this, 0LL);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 117) + 16LL))(*((_QWORD *)this + 117));
  v6 = *((_QWORD *)this + 120);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 16LL))(*((_QWORD *)this + 120));
  v7 = *((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 22);
  v9 = (CDesktopWallpaper *)*((_QWORD *)this + 57);
  if ( v9 )
    CDesktopWallpaper::`scalar deleting destructor'(v9, v8);
  CProfferService::~CProfferService((CDesktopBrowser *)((char *)this + 88));
}
