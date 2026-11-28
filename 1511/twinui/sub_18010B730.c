/*
 * XREFs of sub_18010B730 @ 0x18010B730
 * Callers:
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_18010B668 @ 0x18010B668 (sub_18010B668.c)
 *     sub_18010BFE0 @ 0x18010BFE0 (sub_18010BFE0.c)
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 *     sub_180142370 @ 0x180142370 (sub_180142370.c)
 *     sub_180161140 @ 0x180161140 (sub_180161140.c)
 *     sub_180161960 @ 0x180161960 (sub_180161960.c)
 *     sub_180161970 @ 0x180161970 (sub_180161970.c)
 *     sub_180161980 @ 0x180161980 (sub_180161980.c)
 *     sub_180161990 @ 0x180161990 (sub_180161990.c)
 *     sub_1801DDEE0 @ 0x1801DDEE0 (sub_1801DDEE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010B730(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 56);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 56), v1 + 1, v1);
    if ( v4 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
