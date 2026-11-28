/*
 * XREFs of WStrLen @ 0x1C0007630
 * Callers:
 *     CalculateMultiStringLength @ 0x1C000FDA8 (CalculateMultiStringLength.c)
 *     QueryFunctionPdoID @ 0x1C001E4C0 (QueryFunctionPdoID.c)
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
