/*
 * XREFs of sub_1804C50F8 @ 0x1804C50F8
 * Callers:
 *     sub_1804C6150 @ 0x1804C6150 (sub_1804C6150.c)
 *     sub_1804C681C @ 0x1804C681C (sub_1804C681C.c)
 *     sub_1804C6BAC @ 0x1804C6BAC (sub_1804C6BAC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804C50F8(int a1)
{
  if ( a1 != -2147483647 )
  {
    switch ( a1 )
    {
      case -2147483646:
        return 1LL;
      case -2147483645:
        return 3LL;
      case -2147483644:
        return 5LL;
    }
    if ( a1 > -2147483643 )
    {
      if ( a1 <= -2147483641 )
        return 4LL;
      if ( a1 == -2147483639 )
        return 2LL;
    }
  }
  return 0LL;
}
