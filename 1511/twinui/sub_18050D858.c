/*
 * XREFs of sub_18050D858 @ 0x18050D858
 * Callers:
 *     sub_18050F250 @ 0x18050F250 (sub_18050F250.c)
 *     sub_18050F484 @ 0x18050F484 (sub_18050F484.c)
 *     sub_180510BD8 @ 0x180510BD8 (sub_180510BD8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18050D858(__int64 a1, int a2)
{
  __int64 result; // rax

  switch ( a2 )
  {
    case 0:
      return 1LL;
    case 1:
      return 2LL;
    case 2:
      return 3LL;
    case 3:
      return 4LL;
  }
  result = 5LL;
  if ( a2 == 6 )
    return 6LL;
  return result;
}
