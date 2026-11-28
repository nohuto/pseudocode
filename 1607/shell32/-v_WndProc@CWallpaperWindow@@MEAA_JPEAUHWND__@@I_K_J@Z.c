/*
 * XREFs of ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001F6C0
 * Callers:
 *     ?s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800665D0 (-s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804CC690 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnCompositionChanged@CWallpaperWindow@@AEAAXXZ @ 0x18001F658 (-_OnCompositionChanged@CWallpaperWindow@@AEAAXXZ.c)
 *     ?_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z @ 0x18001F97C (-_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z.c)
 *     ?GetWindowAbove@CZOrderManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x18001FC90 (-GetWindowAbove@CZOrderManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?FixZOrder@CZOrderManager@@UEAAJXZ @ 0x180076230 (-FixZOrder@CZOrderManager@@UEAAJXZ.c)
 *     ?ZOrderManager_GetForwardedMessage@@YAJPEAI@Z @ 0x1800762D0 (-ZOrderManager_GetForwardedMessage@@YAJPEAI@Z.c)
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800CBC30 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ @ 0x1804CC400 (-_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ.c)
 */

__int64 __fastcall CWallpaperWindow::v_WndProc(CWallpaperWindow *this, HWND a2, unsigned int a3, HDC a4, __int64 a5)
{
  __int64 v9; // rdx
  CZOrderManager *v12; // rcx
  int (*v13)(CZOrderManager *__hidden, HWND, HWND *); // rax
  int WindowAbove; // eax
  HWND v15; // rax
  CZOrderManager *v16; // rcx
  void (*v17)(void); // rax
  int v18; // ecx
  CDesktopBrowser *v19; // rcx
  HWND v20; // rdx
  int (*v21)(CDesktopBrowser *__hidden, HWND, HDC); // rax
  __int64 v22; // rdx
  HWND v23; // [rsp+20h] [rbp-38h] BYREF

  if ( a3 == 70 )
  {
    v12 = (CZOrderManager *)*((_QWORD *)this + 5);
    v13 = *(int (**)(CZOrderManager *__hidden, HWND, HWND *))(*(_QWORD *)v12 + 32LL);
    if ( v13 == CZOrderManager::GetWindowAbove )
      WindowAbove = CZOrderManager::GetWindowAbove(v12, a2, &v23);
    else
      WindowAbove = ((__int64 (__fastcall *)(CZOrderManager *, HWND, HWND *))v13)(v12, a2, &v23);
    if ( WindowAbove >= 0 )
    {
      v15 = v23;
      *(_DWORD *)(a5 + 32) &= ~4u;
      *(_DWORD *)(a5 + 32) |= 0x200u;
      *(_QWORD *)(a5 + 8) = v15;
    }
    v9 = 70LL;
    return SHDefWindowProc(a2, v9, a4, a5);
  }
  if ( a3 <= 0x46 )
  {
    if ( a3 != 20 )
    {
      if ( a3 != 24 && a3 != 6 )
      {
        if ( a3 == 16 )
        {
          DestroyWindow(*((HWND *)this + 1));
          return 0LL;
        }
        if ( a3 != 28 )
          goto LABEL_8;
      }
LABEL_23:
      v16 = (CZOrderManager *)*((_QWORD *)this + 5);
      v17 = *(void (**)(void))(*(_QWORD *)v16 + 24LL);
      if ( (char *)v17 == (char *)CZOrderManager::FixZOrder )
        CZOrderManager::FixZOrder(v16);
      else
        v17();
      return 0LL;
    }
    v18 = *((_DWORD *)this + 12);
    if ( v18 )
    {
      if ( v18 != 1 )
        return 1LL;
    }
    else
    {
      *((_DWORD *)this + 12) = 2;
    }
    v19 = (CDesktopBrowser *)*((_QWORD *)this + 3);
    v20 = (HWND)*((_QWORD *)this + 1);
    v21 = *(int (**)(CDesktopBrowser *__hidden, HWND, HDC))(*(_QWORD *)v19 + 24LL);
    if ( v21 == CDesktopBrowser::PaintWallpaper )
      CDesktopBrowser::PaintWallpaper(v19, v20, a4);
    else
      ((void (__fastcall *)(CDesktopBrowser *, HWND, HDC))v21)(v19, v20, a4);
    return 1LL;
  }
  switch ( a3 )
  {
    case 0x47u:
      goto LABEL_23;
    case 0x81u:
      return 0LL;
    case 0x82u:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 48LL))(*((_QWORD *)this + 5));
      RemovePropW(*((HWND *)this + 1), L"NonRudeHWND");
      return 0LL;
    case 0x31Eu:
      CWallpaperWindow::_OnCompositionChanged(this);
      return 0LL;
  }
LABEL_8:
  if ( (int)ZOrderManager_GetForwardedMessage((unsigned int *)&v23) >= 0 && (_DWORD)v23 == a3 )
  {
    v22 = *(_QWORD *)(a5 + 16);
    if ( *(_DWORD *)(a5 + 8) == 26 )
    {
      if ( v22 != 4161 && (unsigned __int64)(v22 - 20) > 1 && v22 != 4163 )
        return 0LL;
    }
    else if ( *(_DWORD *)(a5 + 8) != 21 )
    {
      if ( *(_DWORD *)(a5 + 8) == 1099 )
        CWallpaperWindow::_CaptureWallpaper(this, 0xFFu);
      return 0LL;
    }
    CWallpaperWindow::_UpdateWallpaperOrDefer(this);
    return 0LL;
  }
  v9 = a3;
  return SHDefWindowProc(a2, v9, a4, a5);
}
