/*
 * XREFs of ?CalculateTotalGutterAcrossWorkAreas@@YAHPEBHHH@Z @ 0x1803B1120
 * Callers:
 *     ?FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z @ 0x1803B1780 (-FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalculateTotalGutterAcrossWorkAreas(const int *a1, int a2, int a3)
{
  unsigned int v3; // r9d
  __int64 i; // r10
  int v5; // eax

  v3 = 0;
  for ( i = 0LL; i < a2; v3 += v5 % a3 )
    v5 = a1[i++];
  return v3;
}
