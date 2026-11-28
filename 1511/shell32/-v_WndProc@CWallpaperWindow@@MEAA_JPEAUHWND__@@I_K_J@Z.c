/*
 * XREFs of ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180044E80
 * Callers:
 *     ?s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800A93C0 (-s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C88C0 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnCompositionChanged@CWallpaperWindow@@AEAAXXZ @ 0x180045058 (-_OnCompositionChanged@CWallpaperWindow@@AEAAXXZ.c)
 *     ?_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z @ 0x1800450FC (-_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z.c)
 *     ?GetWindowAbove@CZOrderManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x180045430 (-GetWindowAbove@CZOrderManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?FixZOrder@CZOrderManager@@UEAAJXZ @ 0x1800720A0 (-FixZOrder@CZOrderManager@@UEAAJXZ.c)
 *     ?ZOrderManager_GetForwardedMessage@@YAJPEAI@Z @ 0x180072140 (-ZOrderManager_GetForwardedMessage@@YAJPEAI@Z.c)
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800764A0 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ @ 0x1804C860C (-_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ.c)
 */

__int64 __fastcall CWallpaperWindow::v_WndProc(CWallpaperWindow *this, HWND a2, unsigned int a3, HDC a4, __int64 a5)
{
  __int64 v9; // rdx
  int (*v12)(CZOrderManager *__hidden, HWND, HWND *); // rsi
  int WindowAbove; // eax
  HWND v14; // rax
  __int64 (__fastcall *v15)(CZOrderManager *__hidden); // rdi
  int v16; // ecx
  int (*v17)(CDesktopBrowser *__hidden, HWND, HDC); // rdi
  __int64 v18; // rdx
  HWND v19; // [rsp+20h] [rbp-38h] BYREF

  if ( a3 <= 0x46 )
  {
    if ( a3 == 70 )
    {
      v12 = *(int (**)(CZOrderManager *__hidden, HWND, HWND *))(**((_QWORD **)this + 5) + 32LL);
      if ( v12 == CZOrderManager::GetWindowAbove )
        WindowAbove = CZOrderManager::GetWindowAbove(*((CZOrderManager **)this + 5), a2, &v19);
      else
        WindowAbove = ((__int64 (__fastcall *)(_QWORD, HWND, HWND *))v12)(*((_QWORD *)this + 5), a2, &v19);
      if ( WindowAbove >= 0 )
      {
        v14 = v19;
        *(_DWORD *)(a5 + 32) &= ~4u;
        *(_DWORD *)(a5 + 32) |= 0x200u;
        *(_QWORD *)(a5 + 8) = v14;
      }
      v9 = 70LL;
      return SHDefWindowProc(a2, v9, a4, a5);
    }
    if ( a3 == 24 )
      goto LABEL_23;
    if ( a3 != 20 )
    {
      if ( a3 != 6 )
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
      v15 = *(__int64 (__fastcall **)(CZOrderManager *__hidden))(**((_QWORD **)this + 5) + 24LL);
      if ( v15 == CZOrderManager::FixZOrder )
        CZOrderManager::FixZOrder(*((CZOrderManager **)this + 5));
      else
        v15(*((CZOrderManager **)this + 5));
      return 0LL;
    }
    v16 = *((_DWORD *)this + 12);
    if ( v16 )
    {
      if ( v16 != 1 )
        return 1LL;
    }
    else
    {
      *((_DWORD *)this + 12) = 2;
    }
    v17 = *(int (**)(CDesktopBrowser *__hidden, HWND, HDC))(**((_QWORD **)this + 3) + 24LL);
    if ( v17 == CDesktopBrowser::PaintWallpaper )
      CDesktopBrowser::PaintWallpaper(*((CDesktopBrowser **)this + 3), *((HWND *)this + 1), a4);
    else
      ((void (__fastcall *)(_QWORD, _QWORD, HDC))v17)(*((_QWORD *)this + 3), *((_QWORD *)this + 1), a4);
    return 1LL;
  }
  switch ( a3 )
  {
    case 0x47u:
      goto LABEL_23;
    case 0x81u:
      return 0LL;
    case 0x82u:
      (*(void (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 5) + 48LL))(*((_QWORD *)this + 5), a2);
      RemovePropW(*((HWND *)this + 1), L"NonRudeHWND");
      return 0LL;
    case 0x31Eu:
      CWallpaperWindow::_OnCompositionChanged(this);
      return 0LL;
  }
LABEL_8:
  if ( (int)ZOrderManager_GetForwardedMessage((unsigned int *)&v19) >= 0 && (_DWORD)v19 == a3 )
  {
    v18 = *(_QWORD *)(a5 + 16);
    if ( *(_DWORD *)(a5 + 8) == 26 )
    {
      if ( v18 != 4161 && (unsigned __int64)(v18 - 20) > 1 && v18 != 4163 )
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
