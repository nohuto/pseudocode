/*
 * XREFs of EQoSpCountNonWildcardMaxRateTuples @ 0x1C0156780
 * Callers:
 *     EQoSCompareProfilePriorities @ 0x1C0156474 (EQoSCompareProfilePriorities.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall EQoSpCountNonWildcardMaxRateTuples(_QWORD *a1)
{
  __int16 result; // ax

  result = *a1 != -1LL;
  if ( a1[1] != -1LL )
    ++result;
  if ( a1[2] != -1LL )
    ++result;
  return result;
}
