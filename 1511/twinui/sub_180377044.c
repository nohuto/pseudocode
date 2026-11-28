/*
 * XREFs of sub_180377044 @ 0x180377044
 * Callers:
 *     sub_180382830 @ 0x180382830 (sub_180382830.c)
 *     sub_1803A6A08 @ 0x1803A6A08 (sub_1803A6A08.c)
 *     __strgtold12_l @ 0x1803A70D4 (__strgtold12_l.c)
 *     sub_1803B5494 @ 0x1803B5494 (sub_1803B5494.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180377044(int a1, int a2)
{
  __int64 result; // rax
  unsigned int v3; // ecx

  if ( a1 == 2 )
  {
    if ( a2 == 2 )
      return 17566LL;
    if ( a2 == 1 )
      return 9374LL;
    result = 5278LL;
    v3 = 3230;
  }
  else
  {
    if ( a1 != 1 )
      return 0LL;
    if ( a2 == 2 )
      return 16666LL;
    if ( a2 == 1 )
      return 8474LL;
    result = 4378LL;
    v3 = 2586;
  }
  if ( a2 == 3 )
    return v3;
  return result;
}
