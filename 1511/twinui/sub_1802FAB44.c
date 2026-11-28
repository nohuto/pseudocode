/*
 * XREFs of sub_1802FAB44 @ 0x1802FAB44
 * Callers:
 *     sub_1802FAAB8 @ 0x1802FAAB8 (sub_1802FAAB8.c)
 *     sub_18058F60C @ 0x18058F60C (sub_18058F60C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802FAB44(__int64 a1, unsigned int a2)
{
  __int64 v2; // r9
  unsigned __int64 v4; // r10
  unsigned int v5; // r8d
  unsigned __int64 v6; // r9
  int v7; // edx

  v2 = -1LL;
  v4 = 0LL;
  v5 = 314159269;
  do
    ++v2;
  while ( *(_WORD *)(a1 + 2 * v2) );
  v6 = 2 * v2;
  if ( v6 )
  {
    do
    {
      v7 = *(unsigned __int8 *)(v4 + a1);
      ++v4;
      v5 ^= (v5 >> 2) + 2080 * v5 + v7;
    }
    while ( v4 < v6 );
  }
  return (v5 & 0x7FFFFFFF) % a2;
}
