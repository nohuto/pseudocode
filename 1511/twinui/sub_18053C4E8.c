/*
 * XREFs of sub_18053C4E8 @ 0x18053C4E8
 * Callers:
 *     sub_18053C784 @ 0x18053C784 (sub_18053C784.c)
 * Callees:
 *     <none>
 */

signed __int32 sub_18053C4E8()
{
  signed __int32 result; // eax

  result = GetLastError();
  if ( !result )
    result = 1359;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
