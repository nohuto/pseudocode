/*
 * XREFs of sub_180281CB0 @ 0x180281CB0
 * Callers:
 *     sub_180282350 @ 0x180282350 (sub_180282350.c)
 *     sub_180282510 @ 0x180282510 (sub_180282510.c)
 *     sub_180282660 @ 0x180282660 (sub_180282660.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

bool __fastcall sub_180281CB0(__int64 a1, POINT a2)
{
  int v3; // edx
  RECT rc; // [rsp+20h] [rbp-28h] BYREF

  v3 = (unsigned __int64)(43980465120LL * *(_DWORD *)(a1 + 120)) >> 32;
  rc = *(RECT *)(a1 + 68);
  rc.bottom = *(_DWORD *)(a1 + 88) + ((unsigned int)v3 >> 31) + (v3 >> 5);
  return PtInRect(&rc, a2);
}
