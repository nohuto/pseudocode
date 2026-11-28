/*
 * XREFs of sub_18056409C @ 0x18056409C
 * Callers:
 *     sub_180564180 @ 0x180564180 (sub_180564180.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18056409C(int a1)
{
  __int64 result; // rax

  if ( (a1 & 0x7FFFFFFFu) >= 0xFuLL )
    result = 11LL;
  else
    result = *(unsigned int *)&asc_1806D7AD8[4 * (a1 & 0x7FFFFFFF)];
  if ( (a1 & 0x80000000) != 0x80000000 )
    return (unsigned int)(result + 20);
  return result;
}
