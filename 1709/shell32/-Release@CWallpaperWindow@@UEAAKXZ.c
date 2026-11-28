/*
 * XREFs of ?Release@CWallpaperWindow@@UEAAKXZ @ 0x18044EE60
 * Callers:
 *     ?Release@CWallpaperWindow@@WBA@EAAKXZ @ 0x18011DD30 (-Release@CWallpaperWindow@@WBA@EAAKXZ.c)
 *     ?BeginFade@CAnimatedWallpaperWindow@@UEAAJEEK@Z @ 0x18044EA80 (-BeginFade@CAnimatedWallpaperWindow@@UEAAJEEK@Z.c)
 *     ?Release@CAnimatedWallpaperWindow@@UEAAKXZ @ 0x18044EE50 (-Release@CAnimatedWallpaperWindow@@UEAAKXZ.c)
 *     ?s_CreateInstance@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAUIAnimatedWallpaper@@@Z @ 0x18044F340 (-s_CreateInstance@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PE.c)
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18044F670 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWallpaperWindow::Release(CWallpaperWindow *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (*(void (__fastcall **)(CWallpaperWindow *, __int64))(*(_QWORD *)this + 24LL))(this, 1LL);
  return v1;
}
