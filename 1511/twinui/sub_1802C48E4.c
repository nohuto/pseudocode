/*
 * XREFs of sub_1802C48E4 @ 0x1802C48E4
 * Callers:
 *     sub_1802C2260 @ 0x1802C2260 (sub_1802C2260.c)
 *     sub_1802C6EE0 @ 0x1802C6EE0 (sub_1802C6EE0.c)
 * Callees:
 *     sub_1802BDAE8 @ 0x1802BDAE8 (sub_1802BDAE8.c)
 *     sub_1802C3250 @ 0x1802C3250 (sub_1802C3250.c)
 *     sub_1802C3A10 @ 0x1802C3A10 (sub_1802C3A10.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802C48E4(HSTRING *a1, __m128i *a2, __m128i **a3)
{
  __m128i *v6; // rdi
  int v7; // ebx
  __m128i *v9; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  sub_1802BDAE8((__int64 *)&v9);
  v6 = v9;
  if ( v9 )
  {
    v7 = sub_1802C3250(v9, a1, a2);
    if ( v7 >= 0 )
    {
      v9 = 0LL;
      *a3 = v6;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  sub_1802C3A10((__int64 *)&v9);
  return (unsigned int)v7;
}
