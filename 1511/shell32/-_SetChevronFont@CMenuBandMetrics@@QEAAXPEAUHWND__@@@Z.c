/*
 * XREFs of ?_SetChevronFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x18012058C
 * Callers:
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x180120244 (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_CalcFont@CMenuBandMetrics@@QEAAPEAUHFONT__@@PEAUHWND__@@PEBGKGPEAH22HH@Z @ 0x1801203E8 (-_CalcFont@CMenuBandMetrics@@QEAAPEAUHFONT__@@PEAUHWND__@@PEBGKGPEAH22HH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CMenuBandMetrics::_SetChevronFont(CMenuBandMetrics *this, HWND a2)
{
  unsigned __int16 v4; // [rsp+20h] [rbp-248h]
  int pvParam[63]; // [rsp+50h] [rbp-218h] BYREF
  unsigned __int16 v6[130]; // [rsp+14Ch] [rbp-11Ch] BYREF

  pvParam[0] = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) )
    *((_QWORD *)this + 7) = CMenuBandMetrics::_CalcFont(
                              (HGDIOBJ *)this,
                              a2,
                              v6,
                              1u,
                              v4,
                              (int *)this + 6,
                              (int *)this + 5,
                              (int *)this + 6,
                              -900);
}
