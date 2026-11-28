/*
 * XREFs of sub_1802EBA10 @ 0x1802EBA10
 * Callers:
 *     sub_1802EB7A4 @ 0x1802EB7A4 (sub_1802EB7A4.c)
 *     sub_1802EC494 @ 0x1802EC494 (sub_1802EC494.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 */

__int64 __fastcall sub_1802EBA10(__int64 a1)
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
    if ( is_mul_ok(v3, 0x58uLL) )
      return (unsigned int)sub_18011FB90(v3, 64, 88 * v3, v2);
    else
      return (unsigned int)-2147024362;
  }
  return v1;
}
