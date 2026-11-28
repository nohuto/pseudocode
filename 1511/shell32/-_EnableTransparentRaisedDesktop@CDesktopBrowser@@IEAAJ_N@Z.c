/*
 * XREFs of ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x180044428
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180044074 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804A8F1C (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ?s_CreateInstance@CWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@PEAPEAUIWallpaper@@@Z @ 0x180043D18 (-s_CreateInstance@CWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnima.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_EnableTransparentRaisedDesktop(CDesktopBrowser *this, char a2)
{
  HRGN RectRgn; // rax
  HRGN v4; // rbx
  HWND v5; // rcx
  HRESULT Error; // r15d
  __int64 v7; // r8
  HMENU v8; // r9
  struct IZOrderManager *v10; // rax
  int v11; // eax
  struct IWallpaper *v12; // rbx
  __int64 v13; // rdi
  struct IWallpaper *v14; // rax
  HWND v15; // rcx
  HRESULT v16; // eax
  __int64 v17; // rdi
  struct IWallpaper *v18; // [rsp+40h] [rbp-30h] BYREF
  DWM_BLURBEHIND pBlurBehind; // [rsp+48h] [rbp-28h] BYREF

  if ( a2 )
  {
    RectRgn = CreateRectRgn(-1, 0, 0, 1);
    v4 = RectRgn;
    if ( RectRgn )
    {
      v5 = (HWND)*((_QWORD *)this + 32);
      pBlurBehind.dwFlags = 3;
      pBlurBehind.fEnable = 1;
      pBlurBehind.hRgnBlur = RectRgn;
      Error = DwmEnableBlurBehindWindow(v5, &pBlurBehind);
      DeleteObject(v4);
      *((_BYTE *)this + 1016) = 1;
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    if ( Error >= 0 && !*((_QWORD *)this + 118) )
    {
      v10 = (struct IZOrderManager *)*((_QWORD *)this + 120);
      v18 = 0LL;
      v11 = CWallpaperWindow::s_CreateInstance(
              *((HWND *)this + 18),
              (unsigned __int64)&v18,
              v7,
              v8,
              v10,
              (CDesktopBrowser *)((char *)this + 72),
              &v18);
      v12 = v18;
      Error = v11;
      if ( v11 >= 0 )
      {
        v13 = (*(__int64 (__fastcall **)(struct IWallpaper *))(*(_QWORD *)v18 + 24LL))(v18);
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 120) + 40LL))(
          *((_QWORD *)this + 120),
          v13,
          *((_QWORD *)this + 32));
        v14 = v18;
        v12 = 0LL;
        v18 = 0LL;
        *((_QWORD *)this + 118) = v14;
      }
      if ( v12 )
        (*(void (__fastcall **)(struct IWallpaper *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    v15 = (HWND)*((_QWORD *)this + 32);
    pBlurBehind.fEnable = 0;
    pBlurBehind.dwFlags = 1;
    v16 = DwmEnableBlurBehindWindow(v15, &pBlurBehind);
    v17 = *((_QWORD *)this + 118);
    Error = v16;
    *((_BYTE *)this + 1016) = 0;
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 40LL))(v17);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 118) + 16LL))(*((_QWORD *)this + 118));
      *((_QWORD *)this + 118) = 0LL;
    }
  }
  return (unsigned int)Error;
}
