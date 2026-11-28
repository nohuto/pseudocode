/*
 * XREFs of sub_180487CD4 @ 0x180487CD4
 * Callers:
 *     sub_180461860 @ 0x180461860 (sub_180461860.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     sub_18013FA7C @ 0x18013FA7C (sub_18013FA7C.c)
 *     sub_180488340 @ 0x180488340 (sub_180488340.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180487CD4(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  v2 = sub_180488340(a1, a2, &v4);
  if ( v2 >= 0 )
    v2 = sub_18013FA7C(v4, 0LL);
  sub_1800B1F58((HKEY *)&v4);
  return (unsigned int)v2;
}
