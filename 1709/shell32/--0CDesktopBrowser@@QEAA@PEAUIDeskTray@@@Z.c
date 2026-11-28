/*
 * XREFs of ??0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z @ 0x180050BE0
 * Callers:
 *     SHCreateDesktop @ 0x1800632C0 (SHCreateDesktop.c)
 * Callees:
 *     ?s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ @ 0x18008D268 (-s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

CDesktopBrowser *__fastcall CDesktopBrowser::CDesktopBrowser(CDesktopBrowser *this, struct IDeskTray *a2)
{
  unsigned int v2; // esi
  _DWORD *v5; // rax

  v2 = 0;
  *((_DWORD *)this + 32) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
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
  *((_QWORD *)this + 10) = &CDesktopBrowser::`vftable'{for `CProfferService'};
  *((_DWORD *)this + 33) = 1;
  *((_DWORD *)this + 60) = 0;
  *((_WORD *)this + 122) = 0;
  *((_DWORD *)this + 73) = 0;
  *((_BYTE *)this + 296) = CDesktopBrowser::s_IsWallpaperForcedSolid();
  *((_BYTE *)this + 297) = 0;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 82) = a2;
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_QWORD *)this + 85) = 0LL;
  *((_QWORD *)this + 86) = 0LL;
  *((_QWORD *)this + 87) = 0LL;
  *((_DWORD *)this + 176) = 0;
  *((_BYTE *)this + 708) = 0;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  (*(void (__fastcall **)(struct IDeskTray *))(*(_QWORD *)a2 + 8LL))(a2);
  v5 = (_DWORD *)((char *)this + 448);
  do
  {
    *v5 = -1;
    ++v2;
    ++v5;
  }
  while ( v2 < 0x14 );
  return this;
}
