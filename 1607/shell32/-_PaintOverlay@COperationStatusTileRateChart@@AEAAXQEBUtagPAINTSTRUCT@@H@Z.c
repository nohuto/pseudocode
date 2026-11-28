/*
 * XREFs of ?_PaintOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x18034B9D4
 * Callers:
 *     ?_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1801679D0 (-_OverlayBufferedPaint@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1803484A4 (-_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x180348574 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z @ 0x180348678 (-_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_PaintOverlay(
        DirectUI::Element **this,
        const struct tagPAINTSTRUCT *const a2,
        int a3)
{
  LONG v6; // eax
  LONG v7; // r14d
  int v8; // edi
  LONG v9; // eax
  int cy; // r15d
  tagRECT rc; // [rsp+30h] [rbp-48h] BYREF

  DirectUI::Element::GetWidth(this[1]);
  v7 = v6;
  DirectUI::Element::GetHeight(this[1]);
  v8 = 0;
  rc.right = v7;
  *(_QWORD *)&rc.left = 0LL;
  rc.bottom = v9;
  cy = v9;
  if ( OffsetRect(&rc, a3, 0) )
    SHFillRectClr(a2->hdc, &rc, *((unsigned int *)this + 50));
  if ( *((_BYTE *)this + 2021) )
  {
    COperationStatusTileRateChart::_DrawIndeterminateOverlay((COperationStatusTileRateChart *)this, a2, a3, v7, cy);
  }
  else
  {
    COperationStatusTileRateChart::_DrawChart((COperationStatusTileRateChart *)this, a2, a3, v7, cy);
    LOBYTE(v8) = *((_BYTE *)this + 2020) != 0;
    COperationStatusTileRateChart::_DrawOverlay(this, a2, a3, v8);
  }
}
