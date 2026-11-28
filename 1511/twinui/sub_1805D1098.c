/*
 * XREFs of sub_1805D1098 @ 0x1805D1098
 * Callers:
 *     sub_1805D241C @ 0x1805D241C (sub_1805D241C.c)
 * Callees:
 *     sub_1804B7CD8 @ 0x1804B7CD8 (sub_1804B7CD8.c)
 *     sub_1805CF308 @ 0x1805CF308 (sub_1805CF308.c)
 *     sub_1805D2158 @ 0x1805D2158 (sub_1805D2158.c)
 */

int __fastcall sub_1805D1098(__int64 a1, char a2)
{
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 688) + 12LL) && !*(_BYTE *)(a1 + 464) && !*(_BYTE *)(a1 + 465) )
  {
    if ( a2 )
    {
      sub_1804B7CD8(*(DirectUI::Element **)(a1 + 496), *(DirectUI::Element **)(a1 + 504), 0LL);
    }
    else
    {
      DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 496), 0);
      DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 504), 1);
    }
    *(_BYTE *)(a1 + 464) = 1;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 688) + 1LL) )
    return sub_1805CF308((DirectUI::Element *)a1, (__int64)L"eAddDevicePad", 1, a2);
  else
    return sub_1805D2158(a1);
}
