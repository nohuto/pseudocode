/*
 * XREFs of ?_SetMenuFont@CMenuBandMetrics@@QEAAXXZ @ 0x1800B9B7C
 * Callers:
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800B9C0C (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall CMenuBandMetrics::_SetMenuFont(CMenuBandMetrics *this)
{
  int pvParam[56]; // [rsp+20h] [rbp-218h] BYREF
  LOGFONTW lf; // [rsp+100h] [rbp-138h] BYREF

  pvParam[0] = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) )
    *((_QWORD *)this + 5) = CreateFontIndirectW(&lf);
}
