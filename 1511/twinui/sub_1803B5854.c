/*
 * XREFs of sub_1803B5854 @ 0x1803B5854
 * Callers:
 *     sub_1803B49E0 @ 0x1803B49E0 (sub_1803B49E0.c)
 *     sub_1803B522C @ 0x1803B522C (sub_1803B522C.c)
 * Callees:
 *     sub_1803B58E8 @ 0x1803B58E8 (sub_1803B58E8.c)
 *     sub_1803B5AD8 @ 0x1803B5AD8 (sub_1803B5AD8.c)
 */

__int64 __fastcall sub_1803B5854(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7, __int64 a8)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a2 == 2 )
  {
    if ( a8 )
      return sub_1803B5AD8(a1, a3, a4, a5, a6, a7, a8);
  }
  else if ( a2 == 1 )
  {
    return sub_1803B58E8(a1, a3, a4, a5, a6, a7, a8);
  }
  return result;
}
