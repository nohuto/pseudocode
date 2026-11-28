/*
 * XREFs of sub_18010B490 @ 0x18010B490
 * Callers:
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_18010AC50 @ 0x18010AC50 (sub_18010AC50.c)
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 *     sub_180142990 @ 0x180142990 (sub_180142990.c)
 *     sub_180160FA0 @ 0x180160FA0 (sub_180160FA0.c)
 *     sub_180160FB0 @ 0x180160FB0 (sub_180160FB0.c)
 *     sub_180160FC0 @ 0x180160FC0 (sub_180160FC0.c)
 *     sub_180160FD0 @ 0x180160FD0 (sub_180160FD0.c)
 *     sub_180160FE0 @ 0x180160FE0 (sub_180160FE0.c)
 *     sub_1801DDB20 @ 0x1801DDB20 (sub_1801DDB20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010B490(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 72);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 72), v1 + 1, v1);
    if ( v4 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
