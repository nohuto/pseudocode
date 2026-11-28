/*
 * XREFs of sub_1805362C0 @ 0x1805362C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180536344 @ 0x180536344 (sub_180536344.c)
 *     sub_180536B28 @ 0x180536B28 (sub_180536B28.c)
 */

__int64 __fastcall sub_1805362C0(__int64 a1)
{
  HWND v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  tagPOINT Points[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 68) != 2 )
  {
    v2 = *(HWND *)(a1 + 192);
    *(_OWORD *)&Points[0].x = *(_OWORD *)(a1 + 76);
    MapWindowPoints(0LL, v2, Points, 2u);
    v6 = (unsigned int)sub_180536344(a1, v3, v4, v5);
    if ( (*(_DWORD *)(a1 + 72) & 0x200) != 0 )
      v6 = 0LL;
    sub_180536B28(a1, Points, v6);
  }
  return 0LL;
}
