/*
 * XREFs of sub_1804DCFB0 @ 0x1804DCFB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180229E90 @ 0x180229E90 (sub_180229E90.c)
 *     sub_1804D811C @ 0x1804D811C (sub_1804D811C.c)
 */

int __fastcall sub_1804DCFB0(__int64 a1)
{
  PVOID *v2; // rax

  sub_1804D811C(*(DirectUI::Element **)(a1 + 8), (__int64)off_18075DB00);
  v2 = &RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 1) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    LODWORD(v2) = sub_180229E90(*((_QWORD *)RequestContext + 12), 0x16u, &stru_1806D2F18, *(_QWORD *)(a1 + 8));
  }
  return (int)v2;
}
