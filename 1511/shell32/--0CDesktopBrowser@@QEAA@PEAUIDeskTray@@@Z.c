/*
 * XREFs of ??0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z @ 0x180078440
 * Callers:
 *     SHCreateDesktop @ 0x180061ED0 (SHCreateDesktop.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ @ 0x1800DD4E8 (-s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ.c)
 */

CDesktopBrowser *__fastcall CDesktopBrowser::CDesktopBrowser(CDesktopBrowser *this, struct IDeskTray *a2)
{
  int v2; // ebp
  _DWORD *v5; // rcx

  v2 = 0;
  *((_DWORD *)this + 34) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 0;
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
  *((_DWORD *)this + 35) = 1;
  *((_DWORD *)this + 62) = 0;
  *((_WORD *)this + 126) = 0;
  *((_BYTE *)this + 305) = 0;
  *((_DWORD *)this + 78) = 0;
  *((_BYTE *)this + 316) = 0;
  *((_BYTE *)this + 317) = CDesktopBrowser::s_IsWallpaperForcedSolid();
  *((_BYTE *)this + 318) = 0;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 117) = a2;
  *((_QWORD *)this + 118) = 0LL;
  *((_QWORD *)this + 119) = 0LL;
  *((_QWORD *)this + 120) = 0LL;
  *((_QWORD *)this + 121) = 0LL;
  *((_DWORD *)this + 244) = 0;
  *(_QWORD *)((char *)this + 980) = 0LL;
  *((_DWORD *)this + 253) = 0;
  *((_BYTE *)this + 1016) = 0;
  *(_QWORD *)((char *)this + 988) = 0LL;
  *(_QWORD *)((char *)this + 996) = 3LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  (*(void (__fastcall **)(struct IDeskTray *))(*(_QWORD *)a2 + 8LL))(a2);
  v5 = (_DWORD *)((char *)this + 736);
  do
  {
    *v5 = -1;
    ++v2;
    ++v5;
  }
  while ( (unsigned __int64)v2 < 0x12 );
  return this;
}
