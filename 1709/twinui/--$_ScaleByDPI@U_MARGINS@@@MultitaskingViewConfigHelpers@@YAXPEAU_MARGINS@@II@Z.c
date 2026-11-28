/*
 * XREFs of ??$_ScaleByDPI@U_MARGINS@@@MultitaskingViewConfigHelpers@@YAXPEAU_MARGINS@@II@Z @ 0x1802F38A4
 * Callers:
 *     ?ScaleMetricsByDPI@MultitaskingViewConfigHelpers@@YAXAEBUMultitaskingViewConfig@@IPEAU2@@Z @ 0x1800E7160 (-ScaleMetricsByDPI@MultitaskingViewConfigHelpers@@YAXAEBUMultitaskingViewConfig@@IPEAU2@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall MultitaskingViewConfigHelpers::_ScaleByDPI<_MARGINS>(_MARGINS *pValue, int dpiNew, int dpiOld)
{
  int v6; // eax
  int cxRightWidth; // ecx
  int v8; // eax
  int cyTopHeight; // ecx
  int v10; // eax
  int cyBottomHeight; // ecx

  v6 = MulDiv(pValue->cxLeftWidth, dpiNew, dpiOld);
  cxRightWidth = pValue->cxRightWidth;
  pValue->cxLeftWidth = v6;
  v8 = MulDiv(cxRightWidth, dpiNew, dpiOld);
  cyTopHeight = pValue->cyTopHeight;
  pValue->cxRightWidth = v8;
  v10 = MulDiv(cyTopHeight, dpiNew, dpiOld);
  cyBottomHeight = pValue->cyBottomHeight;
  pValue->cyTopHeight = v10;
  pValue->cyBottomHeight = MulDiv(cyBottomHeight, dpiNew, dpiOld);
}
