/*
 * XREFs of IsEmptyAssignment @ 0x1C00A1BC4
 * Callers:
 *     InetReleasePort @ 0x1C00A1A34 (InetReleasePort.c)
 *     SelectPortFromRange @ 0x1C00B7CE8 (SelectPortFromRange.c)
 *     DeleteExclusion @ 0x1C01A1164 (DeleteExclusion.c)
 * Callees:
 *     <none>
 */

char __fastcall IsEmptyAssignment(__int64 a1)
{
  __int64 i; // rax

  for ( i = *(_QWORD *)(a1 + 8); ; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( !i )
      return 1;
    if ( (i & 3) != 0 )
      break;
  }
  return 0;
}
