/*
 * XREFs of sub_1805D5F1C @ 0x1805D5F1C
 * Callers:
 *     sub_1805D4D80 @ 0x1805D4D80 (sub_1805D4D80.c)
 *     sub_1805D56D0 @ 0x1805D56D0 (sub_1805D56D0.c)
 *     sub_1805D5CA8 @ 0x1805D5CA8 (sub_1805D5CA8.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1805D5C34 @ 0x1805D5C34 (sub_1805D5C34.c)
 */

bool __fastcall sub_1805D5F1C(LPCWCH lpString1, __int64 a2)
{
  bool v2; // di
  LPCWCH lpString2; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  v2 = 0;
  lpString2 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  sub_1800C57DC((__int64)&lpString2);
  v7 = -1LL;
  v8 = -1LL;
  if ( (int)sub_1805D5C34(a2, &lpString2) >= 0 && lpString1 && lpString2 )
    v2 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 0) == 2;
  sub_1800C57DC((__int64)&lpString2);
  return v2;
}
