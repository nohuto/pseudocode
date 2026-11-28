/*
 * XREFs of sub_1803F8C90 @ 0x1803F8C90
 * Callers:
 *     sub_1803F0A10 @ 0x1803F0A10 (sub_1803F0A10.c)
 * Callees:
 *     sub_1801E3FB4 @ 0x1801E3FB4 (sub_1801E3FB4.c)
 */

__int64 __fastcall sub_1803F8C90(__int64 a1, volatile signed __int32 **a2, _QWORD *a3, _QWORD *a4)
{
  *a4 = 0LL;
  *a3 = 0LL;
  if ( !*(_QWORD *)(a1 + 56) )
    return 2147943568LL;
  while ( (int)sub_1801E3FB4((_QWORD *)(*(_QWORD *)(a1 + 48) + 56LL * *a3 + 24), (__int64)a2, a2, a4) < 0 )
  {
    if ( ++*a3 >= *(_QWORD *)(a1 + 56) )
      return 2147943568LL;
  }
  return 0LL;
}
