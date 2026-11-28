/*
 * XREFs of WStrLen @ 0x1C0007770
 * Callers:
 *     CalculateMultiStringLength @ 0x1C000FDD8 (CalculateMultiStringLength.c)
 *     QueryFunctionPdoID @ 0x1C001E980 (QueryFunctionPdoID.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WStrLen(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 && *a1 )
  {
    do
    {
      ++a1;
      result = (unsigned int)(result + 1);
    }
    while ( *a1 );
  }
  return result;
}
