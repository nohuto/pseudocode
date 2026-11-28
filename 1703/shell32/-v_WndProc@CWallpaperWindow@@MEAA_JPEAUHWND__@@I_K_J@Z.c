/*
 * XREFs of ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B5DC0
 * Callers:
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18044D030 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ZOrderManager_GetForwardedMessage@@YAJPEAI@Z @ 0x1800B60E4 (-ZOrderManager_GetForwardedMessage@@YAJPEAI@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_OnCompositionChanged@CWallpaperWindow@@AEAAXXZ @ 0x18019A224 (-_OnCompositionChanged@CWallpaperWindow@@AEAAXXZ.c)
 *     ?_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z @ 0x18044C9D4 (-_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z.c)
 *     ?_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ @ 0x18044CCBC (-_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ.c)
 */

__int64 __fastcall CWallpaperWindow::v_WndProc(
        CWallpaperWindow *this,
        HWND a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // rdx
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // ecx
  unsigned int v15[2]; // [rsp+20h] [rbp-38h] BYREF

  if ( a3 > 0x46 )
  {
    if ( a3 != 71 )
    {
      switch ( a3 )
      {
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
      goto LABEL_6;
    }
LABEL_20:
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 24LL))(*((_QWORD *)this + 5));
    return 0LL;
  }
  switch ( a3 )
  {
    case 0x46u:
      if ( (*(int (__fastcall **)(_QWORD, HWND, unsigned int *))(**((_QWORD **)this + 5) + 32LL))(
             *((_QWORD *)this + 5),
             a2,
             v15) >= 0 )
      {
        v13 = *(_QWORD *)v15;
        *(_DWORD *)(a5 + 32) &= ~4u;
        *(_DWORD *)(a5 + 32) |= 0x200u;
        *(_QWORD *)(a5 + 8) = v13;
      }
      v9 = 70LL;
      return SHDefWindowProc(a2, v9, a4, a5);
    case 6u:
      goto LABEL_20;
    case 0x10u:
      DestroyWindow(*((HWND *)this + 1));
      return 0LL;
    case 0x14u:
      v14 = *((_DWORD *)this + 12);
      if ( v14 )
      {
        if ( v14 != 1 )
          return 1LL;
      }
      else
      {
        *((_DWORD *)this + 12) = 2;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 3) + 24LL))(
        *((_QWORD *)this + 3),
        *((_QWORD *)this + 1),
        a4);
      return 1LL;
    case 0x18u:
    case 0x1Cu:
      goto LABEL_20;
  }
LABEL_6:
  if ( (int)ZOrderManager_GetForwardedMessage(v15) >= 0 && v15[0] == a3 )
  {
    v12 = *(_QWORD *)(a5 + 16);
    if ( *(_DWORD *)(a5 + 8) == 21 )
      goto LABEL_9;
    if ( *(_DWORD *)(a5 + 8) != 26 )
    {
      if ( *(_DWORD *)(a5 + 8) == 1099 )
        CWallpaperWindow::_CaptureWallpaper(this, 0xFFu);
      return 0LL;
    }
    if ( v12 == 4161 || (unsigned __int64)(v12 - 20) <= 1 || v12 == 4163 )
LABEL_9:
      CWallpaperWindow::_UpdateWallpaperOrDefer(this);
    return 0LL;
  }
  v9 = a3;
  return SHDefWindowProc(a2, v9, a4, a5);
}
