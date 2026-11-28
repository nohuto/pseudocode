/*
 * XREFs of sub_1801DD4F8 @ 0x1801DD4F8
 * Callers:
 *     sub_18048BD20 @ 0x18048BD20 (sub_18048BD20.c)
 * Callees:
 *     sub_18048BF30 @ 0x18048BF30 (sub_18048BF30.c)
 */

__int64 __fastcall sub_1801DD4F8(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  result = 1LL;
  if ( a2 > 6 )
  {
    if ( a2 == 13 )
    {
      return 0LL;
    }
    else if ( a2 == 14 )
    {
      if ( a3 )
        return 2 - (unsigned int)((unsigned int)sub_18048BF30(a1) != 0);
    }
  }
  return result;
}
