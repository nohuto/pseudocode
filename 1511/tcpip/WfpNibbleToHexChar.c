/*
 * XREFs of WfpNibbleToHexChar @ 0x1C0187F98
 * Callers:
 *     WfpBytesToString @ 0x1C0187F38 (WfpBytesToString.c)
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
