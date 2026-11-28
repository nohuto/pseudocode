/*
 * XREFs of ?BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@0PEAUHBITMAP__@@1_NH@Z @ 0x18035BD10
 * Callers:
 *     ?_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x180364920 (-_DrawChart@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1803649F0 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CreateMirroredBitmap@COperationStatusTileRateChart@@AEAAPEAUHBITMAP__@@PEAU2@@Z @ 0x18035C960 (-CreateMirroredBitmap@COperationStatusTileRateChart@@AEAAPEAUHBITMAP__@@PEAU2@@Z.c)
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x180507EF0 (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::BitBltToDCAndSelectPreviousBitmap(
        HWND *this,
        HDC a2,
        HDC a3,
        HBITMAP a4,
        HBITMAP h,
        bool a6,
        int a7)
{
  HBITMAP v8; // rsi
  unsigned int Error; // edi
  HBITMAP v13; // rbx
  COperationStatusTileRateChart *v14; // rcx
  HBITMAP MirroredBitmap; // rax
  BOOL v16; // eax
  _BYTE pv[4]; // [rsp+50h] [rbp-68h] BYREF
  int v19; // [rsp+54h] [rbp-64h]
  int cy; // [rsp+58h] [rbp-60h]

  v8 = h;
  Error = -2147467259;
  if ( !a6 )
  {
    v13 = 0LL;
    goto LABEL_6;
  }
  SelectObject(a3, h);
  MirroredBitmap = COperationStatusTileRateChart::CreateMirroredBitmap(v14, a4);
  v13 = MirroredBitmap;
  if ( !MirroredBitmap )
    goto LABEL_16;
  v8 = (HBITMAP)SelectObject(a3, MirroredBitmap);
  if ( v8 )
  {
    a4 = v13;
LABEL_6:
    if ( GetObjectW(a4, 32, pv) )
    {
      v16 = a6 && (unsigned int)IsHighDPI(this[3]);
      if ( BitBlt(a2, a7 - v16, 0, v19, cy, a3, 0, 0, 0xCC0020u) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
  }
  if ( v13 )
    DeleteObject(v13);
LABEL_16:
  SelectObject(a3, v8);
  return Error;
}
