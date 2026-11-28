/*
 * XREFs of sub_180430A30 @ 0x180430A30
 * Callers:
 *     sub_180161B50 @ 0x180161B50 (sub_180161B50.c)
 *     sub_180169750 @ 0x180169750 (sub_180169750.c)
 *     sub_180169870 @ 0x180169870 (sub_180169870.c)
 *     sub_180169880 @ 0x180169880 (sub_180169880.c)
 *     sub_1801698D0 @ 0x1801698D0 (sub_1801698D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180430A30(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 40);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 40), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
