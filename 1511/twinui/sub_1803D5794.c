/*
 * XREFs of sub_1803D5794 @ 0x1803D5794
 * Callers:
 *     sub_1803D5FBC @ 0x1803D5FBC (sub_1803D5FBC.c)
 * Callees:
 *     sub_1803D8B70 @ 0x1803D8B70 (sub_1803D8B70.c)
 */

__int64 __fastcall sub_1803D5794(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1803D8B70(result);
  }
  return result;
}
