/*
 * XREFs of UnDecorateSymbolName @ 0x1800EB9F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall UnDecorateSymbolName(PCSTR name, PSTR outputString, DWORD maxStringLength, DWORD flags)
{
  if ( outputString && maxStringLength )
    *outputString = 0;
  return 0;
}
