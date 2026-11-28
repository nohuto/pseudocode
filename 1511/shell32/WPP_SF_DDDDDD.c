/*
 * XREFs of WPP_SF_DDDDDD @ 0x180457EF8
 * Callers:
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180456D48 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_DDDDDD(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+90h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_aeea13b1d1abcf15072dfd5b49922d19_Traceguids, 13LL, &v5);
}
