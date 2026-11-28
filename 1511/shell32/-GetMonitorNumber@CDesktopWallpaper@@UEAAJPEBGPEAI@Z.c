/*
 * XREFs of ?GetMonitorNumber@CDesktopWallpaper@@UEAAJPEBGPEAI@Z @ 0x1804C0CC0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x1804C4034 (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::GetMonitorNumber(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  char *v3; // rdi
  unsigned int v5; // ebx
  int Monitor; // eax
  HDPA *v7; // rcx
  _DWORD *Ptr; // rax

  v3 = (char *)this + 16;
  v5 = -2147024809;
  Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 16), a2);
  if ( Monitor >= 0 )
  {
    v7 = (HDPA *)*((_QWORD *)v3 + 2);
    v5 = -2147467259;
    if ( v7 )
    {
      Ptr = g_pfn_DPA_GetPtr(*v7, Monitor);
      if ( Ptr )
      {
        v5 = 0;
        *a3 = Ptr[374];
      }
    }
  }
  return v5;
}
