/*
 * XREFs of sub_1801EBE70 @ 0x1801EBE70
 * Callers:
 *     sub_1801EB7DC @ 0x1801EB7DC (sub_1801EB7DC.c)
 *     sub_180295458 @ 0x180295458 (sub_180295458.c)
 *     sub_1802B4C74 @ 0x1802B4C74 (sub_1802B4C74.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801EBE70(int a1)
{
  __int64 result; // rax

  if ( a1 < 2 )
    return 1LL;
  result = 2LL;
  if ( a1 != 2 )
  {
    result = 3LL;
    if ( a1 != 3 )
    {
      result = 4LL;
      if ( a1 != 4 )
        return 1LL;
    }
  }
  return result;
}
