/*
 * XREFs of ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z @ 0x1801E56D0
 * Callers:
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N@Z @ 0x1801E676C (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x1801E6D10 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x1800E6CB4 (-IsHighContrast@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

tagSIZE __fastcall CompactOverlayPositioner::GetNonClientArea(
        CompactOverlayPositioner *this,
        HWND__ *targetWindow,
        tagSIZE *targetWindowSize,
        int *dpi,
        int nNumerator)
{
  int v5; // eax
  DWORD WindowLongPtrW; // ebx
  DWORD v10; // eax
  int bottom; // ecx
  int v12; // eax
  Geometry::CRect sampleWindow; // [rsp+20h] [rbp-38h] BYREF

  v5 = *dpi;
  sampleWindow.left = 0;
  sampleWindow.top = 0;
  sampleWindow.right = v5;
  sampleWindow.bottom = dpi[1];
  WindowLongPtrW = GetWindowLongPtrW((HWND)targetWindowSize, -20);
  v10 = GetWindowLongPtrW((HWND)targetWindowSize, -16);
  AdjustWindowRectEx(&sampleWindow, v10, 0, WindowLongPtrW);
  bottom = sampleWindow.bottom;
  *(_DWORD *)targetWindow = sampleWindow.right - *dpi - sampleWindow.left;
  *((_DWORD *)targetWindow + 1) = bottom - dpi[1];
  v12 = IsHighContrast();
  *((_DWORD *)targetWindow + 1) += MulDiv((v12 != 0) + 1, nNumerator, 96);
  return (tagSIZE)targetWindow;
}
