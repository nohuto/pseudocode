/*
 * XREFs of sub_1805C74B8 @ 0x1805C74B8
 * Callers:
 *     sub_1805C69B0 @ 0x1805C69B0 (sub_1805C69B0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_1805C74B8(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 72) )
  {
    v3 = SHCORE_188(sub_1805C7E30, -3LL, 0LL, 0LL, 0LL, *(unsigned int *)(a1 + 64));
    *(_QWORD *)(a1 + 72) = v3;
    if ( !v3 )
      return (unsigned int)sub_1800B1F90();
  }
  return v1;
}
