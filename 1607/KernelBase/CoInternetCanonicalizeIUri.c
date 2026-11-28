/*
 * XREFs of CoInternetCanonicalizeIUri @ 0x1800CFD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CoInternetCanonicalizeIUri(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 2147942414LL;
  if ( !a1 )
    result = 2147942487LL;
  if ( a3 )
    return 2147500035LL;
  MEMORY[0] = 0LL;
  return result;
}
