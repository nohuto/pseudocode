/*
 * XREFs of sub_18001C390 @ 0x18001C390
 * Callers:
 *     sub_18001B150 @ 0x18001B150 (sub_18001B150.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001C390(int a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 <= 0 )
    goto LABEL_7;
  if ( a1 <= 3 )
  {
    result = 4LL;
    goto LABEL_7;
  }
  if ( a1 == 4 )
    goto LABEL_6;
  if ( a1 <= 7 )
  {
    result = 8LL;
    goto LABEL_7;
  }
  if ( a1 == 8 )
LABEL_6:
    result = 12LL;
LABEL_7:
  if ( a1 == 1 )
    return (unsigned int)result | 1;
  if ( a1 == 2 )
    return (unsigned int)result | 3;
  if ( a1 <= 2 )
    return result;
  if ( a1 <= 5 )
    return (unsigned int)result | 2;
  if ( a1 == 6 )
    return (unsigned int)result | 3;
  if ( a1 <= 8 )
    return (unsigned int)result | 1;
  return result;
}
