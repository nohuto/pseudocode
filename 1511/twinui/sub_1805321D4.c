/*
 * XREFs of sub_1805321D4 @ 0x1805321D4
 * Callers:
 *     sub_1805314C0 @ 0x1805314C0 (sub_1805314C0.c)
 *     sub_180533B74 @ 0x180533B74 (sub_180533B74.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805321D4(__int64 a1)
{
  __int128 v1; // xmm0
  HWND v3; // rcx
  LONG v4; // r8d
  LONG x; // edx
  __int64 result; // rax
  tagPOINT Points[2]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_OWORD *)(a1 + 232);
  v3 = *(HWND *)(a1 + 144);
  *(_OWORD *)&Points[0].x = v1;
  MapWindowPoints(v3, 0LL, Points, 2u);
  v4 = *(_DWORD *)(a1 + 168);
  x = Points[1].x;
  result = (unsigned int)Points[1].x;
  if ( v4 < Points[1].x )
    result = (unsigned int)v4;
  if ( (int)result <= Points[0].x )
  {
    x = Points[0].x;
  }
  else if ( v4 < Points[1].x )
  {
    x = *(_DWORD *)(a1 + 168);
  }
  *(_DWORD *)(a1 + 168) = x;
  return result;
}
