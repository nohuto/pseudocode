/*
 * XREFs of WfpNibbleToHexChar @ 0x1C01B424C
 * Callers:
 *     WfpBytesToString @ 0x1C01B41E8 (WfpBytesToString.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpNibbleToHexChar(unsigned __int8 a1)
{
  if ( a1 >= 0xAu )
    return (unsigned int)a1 + 87;
  else
    return (unsigned int)a1 + 48;
}
