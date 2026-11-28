/*
 * XREFs of sub_1802BECB0 @ 0x1802BECB0
 * Callers:
 *     sub_1802BDF09 @ 0x1802BDF09 (sub_1802BDF09.c)
 * Callees:
 *     sub_18041D700 @ 0x18041D700 (sub_18041D700.c)
 */

__int64 __fastcall sub_1802BECB0(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18041D700(result);
  }
  return result;
}
