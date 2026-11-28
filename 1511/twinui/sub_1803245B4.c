/*
 * XREFs of sub_1803245B4 @ 0x1803245B4
 * Callers:
 *     sub_1802B2144 @ 0x1802B2144 (sub_1802B2144.c)
 *     sub_1802B4A0C @ 0x1802B4A0C (sub_1802B4A0C.c)
 *     sub_1802FCF10 @ 0x1802FCF10 (sub_1802FCF10.c)
 *     sub_1802FD1C0 @ 0x1802FD1C0 (sub_1802FD1C0.c)
 *     sub_180315B00 @ 0x180315B00 (sub_180315B00.c)
 *     sub_18033C5C8 @ 0x18033C5C8 (sub_18033C5C8.c)
 *     sub_18033C668 @ 0x18033C668 (sub_18033C668.c)
 *     sub_180346330 @ 0x180346330 (sub_180346330.c)
 *     sub_1805AFA00 @ 0x1805AFA00 (sub_1805AFA00.c)
 *     sub_1805AFBBC @ 0x1805AFBBC (sub_1805AFBBC.c)
 *     sub_1805BC628 @ 0x1805BC628 (sub_1805BC628.c)
 *     sub_1805C5B74 @ 0x1805C5B74 (sub_1805C5B74.c)
 *     sub_1805C5C4C @ 0x1805C5C4C (sub_1805C5C4C.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 */

__int64 __fastcall sub_1803245B4(__int64 a1)
{
  unsigned int v1; // r8d
  _QWORD *v2; // r9
  unsigned __int64 v3; // rcx

  v1 = 0;
  v2 = (_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v3 = *(unsigned int *)(a1 + 4);
    *v2 = 0LL;
    if ( is_mul_ok(v3, 0x18uLL) )
      return (unsigned int)sub_18011FB90(v3, 64, 24 * v3, v2);
    else
      return (unsigned int)-2147024362;
  }
  return v1;
}
