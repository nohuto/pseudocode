/*
 * XREFs of sub_1805A3630 @ 0x1805A3630
 * Callers:
 *     sub_1805A5310 @ 0x1805A5310 (sub_1805A5310.c)
 * Callees:
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 *     sub_1805A36C8 @ 0x1805A36C8 (sub_1805A36C8.c)
 *     sub_1805A370C @ 0x1805A370C (sub_1805A370C.c)
 */

__int64 __fastcall sub_1805A3630(__int64 a1)
{
  bool v2; // zf

  StopInteractionContext(*(_QWORD *)(a1 + 216));
  if ( *(_BYTE *)(a1 + 281) && *(_BYTE *)(a1 + 284) && !(unsigned __int8)sub_1800C8AB4() )
    sub_1805A36C8(a1, 1LL);
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  v2 = *(_BYTE *)(a1 + 285) == 0;
  *(_WORD *)(a1 + 281) = 0;
  *(_BYTE *)(a1 + 284) = 0;
  if ( !v2 )
    sub_1805A370C(a1, 0LL, 0LL);
  DirectUI::Element::SetTooltip(*(DirectUI::Element **)(a1 + 168), 1);
  return sub_1805A97F0(a1);
}
