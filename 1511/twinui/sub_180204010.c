/*
 * XREFs of sub_180204010 @ 0x180204010
 * Callers:
 *     sub_18055FDC8 @ 0x18055FDC8 (sub_18055FDC8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180204010(int a1)
{
  if ( a1 )
  {
    if ( a1 > 0 )
      return (unsigned __int16)a1 | 0x80070000;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)a1;
}
