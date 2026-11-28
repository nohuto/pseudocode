/*
 * XREFs of sub_1802CAA38 @ 0x1802CAA38
 * Callers:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802CAA38(unsigned int a1)
{
  __int64 result; // rax

  result = 100LL;
  if ( a1 == 100 )
    return 80LL;
  if ( a1 != 140 )
  {
    result = a1;
    if ( a1 == 180 )
      return 140LL;
  }
  return result;
}
