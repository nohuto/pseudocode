/*
 * XREFs of sub_180552A64 @ 0x180552A64
 * Callers:
 *     sub_1802EE120 @ 0x1802EE120 (sub_1802EE120.c)
 *     sub_180386924 @ 0x180386924 (sub_180386924.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180552A64(int a1)
{
  __int64 result; // rax

  result = 1LL;
  if ( a1 != 1 )
  {
    result = 2LL;
    if ( a1 != 2 )
    {
      result = 0LL;
      if ( a1 == 3 )
        return 3LL;
    }
  }
  return result;
}
