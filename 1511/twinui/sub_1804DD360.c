/*
 * XREFs of sub_1804DD360 @ 0x1804DD360
 * Callers:
 *     <none>
 * Callees:
 *     sub_180229E90 @ 0x180229E90 (sub_180229E90.c)
 *     sub_1804DC078 @ 0x1804DC078 (sub_1804DC078.c)
 */

__int64 __fastcall sub_1804DD360(__int64 a1, __int64 a2, __int64 a3)
{
  sub_1804DC078(*(_QWORD *)(a1 + 16), a2, a3);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 1) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_180229E90(*((_QWORD *)RequestContext + 12), 0x18u, &stru_1806D2F18, *(_QWORD *)(a1 + 16));
  }
  return 0LL;
}
