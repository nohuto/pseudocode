/*
 * XREFs of sub_18057671C @ 0x18057671C
 * Callers:
 *     sub_180132630 @ 0x180132630 (sub_180132630.c)
 *     sub_18056D3AC @ 0x18056D3AC (sub_18056D3AC.c)
 *     sub_180571FAC @ 0x180571FAC (sub_180571FAC.c)
 *     sub_1805721B4 @ 0x1805721B4 (sub_1805721B4.c)
 *     sub_1805722B4 @ 0x1805722B4 (sub_1805722B4.c)
 * Callees:
 *     <none>
 */

signed __int32 sub_18057671C()
{
  signed __int32 result; // eax

  result = GetLastError();
  if ( !result )
    result = 1;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
