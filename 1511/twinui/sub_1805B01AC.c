/*
 * XREFs of sub_1805B01AC @ 0x1805B01AC
 * Callers:
 *     sub_1802F0274 @ 0x1802F0274 (sub_1802F0274.c)
 *     sub_1802F107C @ 0x1802F107C (sub_1802F107C.c)
 *     sub_18034A320 @ 0x18034A320 (sub_18034A320.c)
 *     sub_1805AFA50 @ 0x1805AFA50 (sub_1805AFA50.c)
 *     sub_1805B7460 @ 0x1805B7460 (sub_1805B7460.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 */

__int64 __fastcall sub_1805B01AC(__int64 a1)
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
    if ( is_mul_ok(v3, 0xCuLL) )
      return (unsigned int)sub_18011FB90(v3, 64, 12 * v3, v2);
    else
      return (unsigned int)-2147024362;
  }
  return v1;
}
