/*
 * XREFs of ?_DrawWaterline@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1802ACC18
 * Callers:
 *     ?_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x1802ACCB8 (-_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x18047962C (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_DrawWaterline(
        COperationStatusTileRateChart *this,
        const struct tagPAINTSTRUCT *const a2,
        int a3,
        int a4,
        LONG a5)
{
  LONG v5; // ebx
  HWND v7; // rcx
  tagRECT rc; // [rsp+20h] [rbp-58h] BYREF

  v5 = a4 - 2;
  rc.left = 2;
  v7 = (HWND)*((_QWORD *)this + 3);
  rc.top = a5;
  if ( (unsigned int)IsHighDPI(v7) )
    v5 = a4 - 3;
  rc.right = v5;
  rc.bottom = a5 + 1;
  if ( OffsetRect(&rc, a3, 0) )
    SHFillRectClr(a2->hdc, &rc, *((unsigned int *)this + 51));
}
