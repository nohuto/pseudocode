/*
 * XREFs of sub_180116B20 @ 0x180116B20
 * Callers:
 *     sub_180116BDC @ 0x180116BDC (sub_180116BDC.c)
 *     sub_18016CA80 @ 0x18016CA80 (sub_18016CA80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180116B20(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 24);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 24), v1 + 1, v1);
    if ( v4 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
