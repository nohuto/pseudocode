/*
 * XREFs of ?_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ @ 0x180349AB8
 * Callers:
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180167930 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1803453E4 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_GetScannerLightColor(COperationStatusTileRateChart *this)
{
  unsigned int ForegroundStdColor; // eax
  COLORREF pColor; // [rsp+30h] [rbp-18h] BYREF

  if ( GetThemeColor(*((HTHEME *)this + 183), 32, *((_DWORD *)this + 513), 3802, &pColor) >= 0 )
    return pColor;
  ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(*((DirectUI::Element **)this + 1));
  return ColorFromEnumI(ForegroundStdColor);
}
