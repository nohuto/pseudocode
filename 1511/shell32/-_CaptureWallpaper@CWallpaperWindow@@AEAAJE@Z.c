/*
 * XREFs of ?_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z @ 0x1800450FC
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180044E80 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z @ 0x180045270 (-CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z.c)
 *     ?_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ @ 0x1804C860C (-_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ.c)
 * Callees:
 *     ?v_CaptureWallpaper@CWallpaperWindow@@EEAAHPEAUtagSIZE@@E@Z @ 0x1800450C0 (-v_CaptureWallpaper@CWallpaperWindow@@EEAAHPEAUtagSIZE@@E@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 */

__int64 __fastcall CWallpaperWindow::_CaptureWallpaper(CWallpaperWindow *this, char a2)
{
  int SystemMetrics; // edi
  int v5; // ebx
  LONG cy; // eax
  HWND v7; // rcx
  __int64 v8; // r8
  __int64 (__fastcall *v9)(CWallpaperWindow *, struct tagSIZE *); // rbx
  int v10; // eax
  __int64 v11; // rcx
  int Error; // ebx
  struct tagSIZE v14; // [rsp+40h] [rbp-28h] BYREF

  SystemMetrics = GetSystemMetrics(76);
  v5 = GetSystemMetrics(77);
  v14.cx = GetSystemMetrics(78);
  cy = GetSystemMetrics(79);
  v7 = (HWND)*((_QWORD *)this + 1);
  v14.cy = cy;
  if ( SetWindowPos(v7, 0LL, SystemMetrics, v5, v14.cx, cy, 0x214u) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v9 = *(__int64 (__fastcall **)(CWallpaperWindow *, struct tagSIZE *))(*(_QWORD *)this + 32LL);
    if ( v9 == CWallpaperWindow::v_CaptureWallpaper )
    {
      v10 = CWallpaperWindow::v_CaptureWallpaper(this, &v14);
    }
    else
    {
      LOBYTE(v8) = a2;
      v10 = ((__int64 (__fastcall *)(CWallpaperWindow *, struct tagSIZE *, __int64))v9)(this, &v14, v8);
    }
    Error = v10;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v11, &Shell32_CWallpaperWindow_CaptureWallpaper_Info, (unsigned int)Error);
  return (unsigned int)Error;
}
