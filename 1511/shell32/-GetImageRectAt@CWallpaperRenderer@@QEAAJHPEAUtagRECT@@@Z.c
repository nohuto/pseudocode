/*
 * XREFs of ?GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z @ 0x1804C451C
 * Callers:
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804C2E44 (-_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z @ 0x1804C4838 (-GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::GetImageRectAt(CWallpaperRenderer *this, int a2, struct tagRECT *a3)
{
  __int64 result; // rax
  LONG SystemMetrics; // eax
  LONG v6; // eax

  if ( *((_QWORD *)this + 2) && a2 > 0 )
  {
    result = CWallpaperRenderer::GetMonitorRECT(this, a2 - 1, a3);
    if ( (int)result < 0 )
    {
      *(_QWORD *)&a3->left = 0LL;
      *(_QWORD *)&a3->right = 0LL;
      return 1LL;
    }
  }
  else
  {
    SystemMetrics = GetSystemMetrics(76);
    a3->right = SystemMetrics;
    a3->left = SystemMetrics;
    v6 = GetSystemMetrics(77);
    a3->bottom = v6;
    a3->top = v6;
    a3->right += GetSystemMetrics(78);
    a3->bottom += GetSystemMetrics(79);
    return 0LL;
  }
  return result;
}
