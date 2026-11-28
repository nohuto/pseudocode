/*
 * XREFs of sub_180449C70 @ 0x180449C70
 * Callers:
 *     sub_1802BEB38 @ 0x1802BEB38 (sub_1802BEB38.c)
 *     sub_1802BEDAC @ 0x1802BEDAC (sub_1802BEDAC.c)
 *     sub_1804484C8 @ 0x1804484C8 (sub_1804484C8.c)
 *     sub_180448D04 @ 0x180448D04 (sub_180448D04.c)
 *     sub_180449EB0 @ 0x180449EB0 (sub_180449EB0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180449C70(__int64 *a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(_QWORD *)(v1 + 56);
    while ( v2 >= 0 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 56), v2 + 1, v2);
      if ( v3 == v2 )
        return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v2 + 16));
  }
}
