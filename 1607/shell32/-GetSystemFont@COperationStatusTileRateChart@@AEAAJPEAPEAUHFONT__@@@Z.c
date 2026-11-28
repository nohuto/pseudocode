/*
 * XREFs of ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z @ 0x180167E6C
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x180169D2C (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ @ 0x180346544 (-OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ.c)
 * Callees:
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x18008FC58 (-SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall COperationStatusTileRateChart::GetSystemFont(COperationStatusTileRateChart *this, HFONT *a2)
{
  HWND v4; // rcx
  double v5; // xmm0_8
  HFONT v6; // rax
  int result; // eax
  int pvParam[102]; // [rsp+20h] [rbp-218h] BYREF
  LOGFONTW lf; // [rsp+1B8h] [rbp-80h] BYREF

  *a2 = 0LL;
  pvParam[0] = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    v4 = (HWND)*((_QWORD *)this + 3);
    lf.lfQuality = 2;
    v5 = SHComputeSystemToMonitorDPIRatio(v4);
    lf.lfHeight = (int)(v5 * (double)lf.lfHeight);
    v6 = CreateFontIndirectW(&lf);
    *a2 = v6;
    if ( v6 )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
