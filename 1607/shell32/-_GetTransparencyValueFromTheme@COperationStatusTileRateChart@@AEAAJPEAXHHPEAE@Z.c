/*
 * XREFs of ?_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHPEAE@Z @ 0x18016758C
 * Callers:
 *     ?_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180167784 (-_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x18016954C (-_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x1801696D0 (-_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

HRESULT __fastcall COperationStatusTileRateChart::_GetTransparencyValueFromTheme(
        COperationStatusTileRateChart *this,
        void *a2,
        int a3,
        int a4,
        unsigned __int8 *a5)
{
  HRESULT result; // eax
  COLORREF pColor; // [rsp+30h] [rbp-18h] BYREF

  *a5 = 0;
  result = GetThemeColor(a2, a3, a4, 2402, &pColor);
  if ( result >= 0 )
    *a5 = -1 - pColor;
  return result;
}
