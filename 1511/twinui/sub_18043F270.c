/*
 * XREFs of sub_18043F270 @ 0x18043F270
 * Callers:
 *     sub_18043E6BC @ 0x18043E6BC (sub_18043E6BC.c)
 *     sub_18043F84C @ 0x18043F84C (sub_18043F84C.c)
 *     sub_1804432C0 @ 0x1804432C0 (sub_1804432C0.c)
 * Callees:
 *     sub_18043F544 @ 0x18043F544 (sub_18043F544.c)
 */

__int64 __fastcall sub_18043F270(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  signed __int64 v5; // rax
  signed __int64 v6; // rtt

  sub_18043F544(a1, a2);
  v4 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 24) = v4;
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4 + 48);
    while ( v5 >= 0 )
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 48), v5 + 1, v5);
      if ( v6 == v5 )
        return a1;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v5 + 16));
  }
  return a1;
}
