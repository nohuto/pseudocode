/*
 * XREFs of sub_18043F2C4 @ 0x18043F2C4
 * Callers:
 *     sub_1804432C0 @ 0x1804432C0 (sub_1804432C0.c)
 * Callees:
 *     sub_18043F544 @ 0x18043F544 (sub_18043F544.c)
 */

__int64 __fastcall sub_18043F2C4(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rdx
  signed __int64 v6; // rax
  signed __int64 v7; // rtt

  sub_18043F544(a1, a2);
  v5 = *a3;
  *(_QWORD *)(a1 + 24) = *a3;
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 48);
    while ( v6 >= 0 )
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 48), v6 + 1, v6);
      if ( v7 == v6 )
        return a1;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v6 + 16));
  }
  return a1;
}
