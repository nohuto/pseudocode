/*
 * XREFs of sub_1801E2B18 @ 0x1801E2B18
 * Callers:
 *     sub_18022473C @ 0x18022473C (sub_18022473C.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 */

__int64 __fastcall sub_1801E2B18(__int64 a1)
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
    if ( is_mul_ok(v3, 0x38uLL) )
      return (unsigned int)sub_18011FB90(v3, 64, 56 * v3, v2);
    else
      return (unsigned int)-2147024362;
  }
  return v1;
}
