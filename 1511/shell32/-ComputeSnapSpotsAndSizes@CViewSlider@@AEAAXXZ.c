/*
 * XREFs of ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x1803C6BD0
 * Callers:
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z @ 0x1803C751C (-Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C8074 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x1803C76FC (-SliderPosFromViewMode@@YAHIH@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x180507FEC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 */

void __fastcall CViewSlider::ComputeSnapSpotsAndSizes(HWND *this)
{
  g_fMetricsCalculated = 0;
  g_sButton = (struct tagSIZE)0x1E0000007DLL;
  g_sSlider = (struct tagSIZE)0xFF0000001BLL;
  g_nButtonPadding = 8;
  g_nStartX = 7;
  g_nSliderTop = 5;
  g_sDefaultDropDown = (struct tagSIZE)0x1090000009ELL;
  SHLogicalToPhysicalDPI(this[5], &g_sButton);
  SHLogicalToPhysicalDPI(this[5], &g_sSlider);
  SHLogicalToPhysicalDPI(this[5], &g_sDefaultDropDown);
  SHLogicalToPhysicalDPI(this[5], &g_nButtonPadding, 0LL);
  SHLogicalToPhysicalDPI(this[5], &g_nStartX, 0LL);
  SHLogicalToPhysicalDPI(this[5], 0LL, &g_nSliderTop);
  LODWORD(g_rguSnapSpots) = SliderPosFromViewMode(5u, 256);
  dword_18070E054 = SliderPosFromViewMode(5u, 96);
  dword_18070E058 = SliderPosFromViewMode(5u, 48);
  dword_18070E05C = SliderPosFromViewMode(5u, 16);
  dword_18070E060 = SliderPosFromViewMode(3u, 16);
  dword_18070E064 = SliderPosFromViewMode(4u, 16);
  dword_18070E068 = SliderPosFromViewMode(6u, 48);
  dword_18070E06C = SliderPosFromViewMode(8u, 32);
  g_fMetricsCalculated = 1;
}
