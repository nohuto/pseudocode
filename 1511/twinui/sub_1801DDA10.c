/*
 * XREFs of sub_1801DDA10 @ 0x1801DDA10
 * Callers:
 *     sub_180160B40 @ 0x180160B40 (sub_180160B40.c)
 *     sub_180160B50 @ 0x180160B50 (sub_180160B50.c)
 *     sub_180160F80 @ 0x180160F80 (sub_180160F80.c)
 *     sub_180160F90 @ 0x180160F90 (sub_180160F90.c)
 *     sub_18016D4F0 @ 0x18016D4F0 (sub_18016D4F0.c)
 *     sub_18016D500 @ 0x18016D500 (sub_18016D500.c)
 *     sub_180171BE0 @ 0x180171BE0 (sub_180171BE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DDA10(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 72);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 72), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
