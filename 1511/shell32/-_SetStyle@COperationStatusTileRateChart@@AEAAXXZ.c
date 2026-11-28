/*
 * XREFs of ?_SetStyle@COperationStatusTileRateChart@@AEAAXXZ @ 0x18036CDE4
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x1803674AC (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x18036C210 (-_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x18036C2C4 (-_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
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
