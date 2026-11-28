/*
 * XREFs of sub_18033DDC8 @ 0x18033DDC8
 * Callers:
 *     sub_18033D5E0 @ 0x18033D5E0 (sub_18033D5E0.c)
 *     sub_18033DA44 @ 0x18033DA44 (sub_18033DA44.c)
 *     sub_18034A154 @ 0x18034A154 (sub_18034A154.c)
 *     sub_18034ACF4 @ 0x18034ACF4 (sub_18034ACF4.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 */

__int64 __fastcall sub_18033DDC8(__int64 a1)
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
    if ( is_mul_ok(v3, 0x48uLL) )
      return (unsigned int)sub_18011FB90(v3, 64, 72 * v3, v2);
    else
      return (unsigned int)-2147024362;
  }
  return v1;
}
