/*
 * XREFs of sub_1805C6404 @ 0x1805C6404
 * Callers:
 *     sub_1805A06B0 @ 0x1805A06B0 (sub_1805A06B0.c)
 *     sub_1805A0978 @ 0x1805A0978 (sub_1805A0978.c)
 *     sub_1805C6034 @ 0x1805C6034 (sub_1805C6034.c)
 *     sub_1805C6354 @ 0x1805C6354 (sub_1805C6354.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 */

__int64 __fastcall sub_1805C6404(__int64 a1)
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
    if ( is_mul_ok(v3, 0x14uLL) )
      return (unsigned int)sub_18011FB90(v3, 64, 20 * v3, v2);
    else
      return (unsigned int)-2147024362;
  }
  return v1;
}
