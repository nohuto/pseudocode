/*
 * XREFs of sub_180204AC8 @ 0x180204AC8
 * Callers:
 *     sub_1802049FC @ 0x1802049FC (sub_1802049FC.c)
 *     sub_180204EBC @ 0x180204EBC (sub_180204EBC.c)
 * Callees:
 *     sub_180203CB0 @ 0x180203CB0 (sub_180203CB0.c)
 */

void **__fastcall sub_180204AC8(void **a1)
{
  void *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    sub_180203CB0((__int64)v1 + 40);
    sub_180203CB0((__int64)v1);
    operator delete(v1);
  }
  return a1;
}
