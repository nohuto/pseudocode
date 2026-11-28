/*
 * XREFs of sub_1803B4810 @ 0x1803B4810
 * Callers:
 *     sub_1803AB000 @ 0x1803AB000 (sub_1803AB000.c)
 *     sub_1803AB34C @ 0x1803AB34C (sub_1803AB34C.c)
 * Callees:
 *     sub_1803B477C @ 0x1803B477C (sub_1803B477C.c)
 */

void __fastcall sub_1803B4810(__int64 *a1, char a2)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
    sub_1803B477C(v2, a2);
}
