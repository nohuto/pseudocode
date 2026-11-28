/*
 * XREFs of sub_180412230 @ 0x180412230
 * Callers:
 *     sub_180169740 @ 0x180169740 (sub_180169740.c)
 *     sub_1801698B0 @ 0x1801698B0 (sub_1801698B0.c)
 *     sub_1801698C0 @ 0x1801698C0 (sub_1801698C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180412230(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 24);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 24), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
