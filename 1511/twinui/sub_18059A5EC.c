/*
 * XREFs of sub_18059A5EC @ 0x18059A5EC
 * Callers:
 *     sub_18010ECB0 @ 0x18010ECB0 (sub_18010ECB0.c)
 *     sub_18059A8F0 @ 0x18059A8F0 (sub_18059A8F0.c)
 *     sub_18059AB10 @ 0x18059AB10 (sub_18059AB10.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 */

__int64 __fastcall sub_18059A5EC(_QWORD *a1, volatile signed __int32 **a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx

  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( !(unsigned int)sub_1800C113C(*(volatile signed __int32 **)(*a1 + 8 * v4), *a2) )
  {
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
