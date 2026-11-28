/*
 * XREFs of ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ @ 0x1801688D4
 * Callers:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z @ 0x180167CD4 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z.c)
 *     ?_UpdateRescalingState@COperationStatusTileRateChart@@AEAAXPEA_N@Z @ 0x180168870 (-_UpdateRescalingState@COperationStatusTileRateChart@@AEAAXPEA_N@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180075D7C (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x180169B3C (-_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

double __fastcall COperationStatusTileRateChart::_GetRateRescalingFactor(DirectUI::Element **this)
{
  int Height; // eax
  HWND v3; // rcx
  int v4; // esi
  HWND v5; // rcx
  int v6; // ebx
  int SystemFontHeight; // eax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h] BYREF

  Height = DirectUI::Element::GetHeight(this[1]);
  v3 = (HWND)this[3];
  v9 = 3;
  v4 = Height - 9;
  SHLogicalToPhysicalDPI(v3, 0LL, &v9);
  v5 = (HWND)this[3];
  v10 = 2;
  SHLogicalToPhysicalDPI(v5, 0LL, &v10);
  v6 = v9 + v10;
  if ( *((_BYTE *)this + 64) )
  {
    SystemFontHeight = *((_DWORD *)this + 38);
    if ( SystemFontHeight <= 0 )
      SystemFontHeight = COperationStatusTileRateChart::_GetSystemFontHeight((COperationStatusTileRateChart *)this);
    v6 += SystemFontHeight;
  }
  return (double)v6 / (double)v4;
}
