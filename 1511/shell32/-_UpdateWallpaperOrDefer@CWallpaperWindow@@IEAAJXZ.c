/*
 * XREFs of ?_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ @ 0x1804C860C
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180044E80 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z @ 0x1800450FC (-_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CWallpaperWindow::_UpdateWallpaperOrDefer(CWallpaperWindow *this)
{
  unsigned int v2; // esi

  v2 = 1;
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 40LL))(*((_QWORD *)this + 3)) )
    return (unsigned int)CWallpaperWindow::_CaptureWallpaper(this, 255);
  return v2;
}
