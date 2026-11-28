/*
 * XREFs of ?_SetStyle@COperationStatusTileRateChart@@AEAAXXZ @ 0x180169A44
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x180169D2C (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1801675FC (-_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1801676D0 (-_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

void __fastcall COperationStatusTileRateChart::_SetStyle(COperationStatusTileRateChart *this)
{
  HWND v2; // rcx
  _DWORD lParam[28]; // [rsp+20h] [rbp-88h] BYREF

  memset_0(lParam, 0, 0x68uLL);
  v2 = (HWND)*((_QWORD *)this + 3);
  lParam[0] = 4096;
  SendMessageW(v2, 0x407u, 1uLL, (LPARAM)lParam);
  COperationStatusTileRateChart::_SetFrameColor(this, *((_DWORD *)this + 513), *((_DWORD *)this + 50));
  COperationStatusTileRateChart::_SetGridlineColor(this, *((_DWORD *)this + 513), *((_DWORD *)this + 50));
}
