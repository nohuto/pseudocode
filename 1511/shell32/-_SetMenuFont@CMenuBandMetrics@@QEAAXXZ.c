/*
 * XREFs of ?_SetMenuFont@CMenuBandMetrics@@QEAAXXZ @ 0x180120378
 * Callers:
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x180120244 (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CMenuBandMetrics::_SetMenuFont(CMenuBandMetrics *this)
{
  int pvParam[56]; // [rsp+20h] [rbp-218h] BYREF
  LOGFONTW lf; // [rsp+100h] [rbp-138h] BYREF

  pvParam[0] = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) )
    *((_QWORD *)this + 5) = CreateFontIndirectW(&lf);
}
