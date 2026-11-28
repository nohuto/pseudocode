/*
 * XREFs of SHExtTextOutW @ 0x180139D14
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x180058350 (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18005B22C (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x180136EA0 (-_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z.c)
 *     PickIconDlgProc @ 0x180225600 (PickIconDlgProc.c)
 *     ?_FillRectColor@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@1KW4FILLSTATES@@@Z @ 0x18032A8E4 (-_FillRectColor@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@1KW4FILLSTATES@@@Z.c)
 *     ?_DrawWaterlineCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x180365584 (-_DrawWaterlineCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?Draw@CMVPToken@@UEAAJKJPEAXPEAUtagDVTARGETDEVICE@@PEAUHDC__@@2PEBU_RECTL@@3P6AH_K@Z4@Z @ 0x180398CF0 (-Draw@CMVPToken@@UEAAJKJPEAXPEAUtagDVTARGETDEVICE@@PEAUHDC__@@2PEBU_RECTL@@3P6AH_K@Z4@Z.c)
 *     ?SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z @ 0x18054B83C (-SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SHExtTextOutW(HDC hdc, int x, int y, UINT options, RECT *lprect, LPCWSTR lpString, UINT c)
{
  DWORD Layout; // eax

  if ( c )
  {
    Layout = GetLayout(hdc);
    if ( Layout != -1 && (Layout & 1) != 0 )
      --x;
  }
  return ExtTextOutW(hdc, x, y, options, lprect, lpString, c, 0LL);
}
