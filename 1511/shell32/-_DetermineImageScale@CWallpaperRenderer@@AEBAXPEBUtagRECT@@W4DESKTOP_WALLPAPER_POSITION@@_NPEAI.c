/*
 * XREFs of ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x180056B44
 * Callers:
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800566D8 (-_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_PO.c)
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x1804C4B0C (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@@Z @ 0x1804C4598 (-GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@.c)
 */

int __fastcall CWallpaperRenderer::_DetermineImageScale(__int64 a1, _DWORD *a2, int a3, char a4, int *a5, int *a6)
{
  int SystemMetrics; // ebx
  int result; // eax
  float v11; // xmm1_4
  float v12; // xmm2_4
  bool v13; // cc
  __int64 v14; // rcx
  struct tagRECT v15; // [rsp+20h] [rbp-38h] BYREF

  SystemMetrics = a2[2] - *a2;
  result = a2[3] - a2[1];
  if ( a3 == 5 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 )
    {
      v14 = *(_QWORD *)(a1 + 16);
      if ( v14 )
      {
        CMultimonWallpaperState::CMultimonSpanLayout::GetLargestNonclippedRectangle(
          (CMultimonWallpaperState::CMultimonSpanLayout *)(v14 + 8),
          *a5,
          *a6,
          &v15);
        SystemMetrics = v15.right - v15.left;
        result = v15.bottom - v15.top;
        goto LABEL_3;
      }
    }
    SystemMetrics = GetSystemMetrics(78);
    result = GetSystemMetrics(79);
  }
  if ( a3 == 2 )
  {
    *a5 = SystemMetrics;
    goto LABEL_10;
  }
LABEL_3:
  if ( (unsigned int)(a3 - 3) > 2 )
    return result;
  v11 = (float)SystemMetrics / (float)*a5;
  v12 = (float)result / (float)*a6;
  if ( !a4 && *(_DWORD *)(a1 + 24) == 3 )
    v13 = v12 <= v11;
  else
    v13 = v11 <= v12;
  if ( v13 )
    v11 = (float)result / (float)*a6;
  *a5 = (int)((float)((float)*a5 * v11) + 0.5);
  result = (int)((float)((float)*a6 * v11) + 0.5);
LABEL_10:
  *a6 = result;
  return result;
}
