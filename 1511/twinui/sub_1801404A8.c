/*
 * XREFs of sub_1801404A8 @ 0x1801404A8
 * Callers:
 *     sub_1801404F0 @ 0x1801404F0 (sub_1801404F0.c)
 *     sub_180523670 @ 0x180523670 (sub_180523670.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 */

__int64 __fastcall sub_1801404A8(__int64 a1)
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
    if ( is_mul_ok(v3, 0x10uLL) )
      return (unsigned int)sub_18011FB90(v3, 64, 16 * v3, v2);
    else
      return (unsigned int)-2147024362;
  }
  return v1;
}
