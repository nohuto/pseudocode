/*
 * XREFs of sub_1805D1958 @ 0x1805D1958
 * Callers:
 *     sub_1805D241C @ 0x1805D241C (sub_1805D241C.c)
 * Callees:
 *     sub_1804B7CD8 @ 0x1804B7CD8 (sub_1804B7CD8.c)
 *     sub_1805CF308 @ 0x1805CF308 (sub_1805CF308.c)
 *     sub_1805CF610 @ 0x1805CF610 (sub_1805CF610.c)
 *     sub_1805CFF48 @ 0x1805CFF48 (sub_1805CFF48.c)
 *     sub_1805D2158 @ 0x1805D2158 (sub_1805D2158.c)
 */

int __fastcall sub_1805D1958(__int64 a1, char a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // r8d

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
  if ( !*(_BYTE *)(a1 + 461) && (unsigned int)sub_1805CFF48(a1) == 1 )
  {
    v4 = *(_QWORD *)(a1 + 688);
    if ( *(_BYTE *)(v4 + 12) )
    {
      if ( *(_BYTE *)v4 && *(_DWORD *)(v4 + 8) )
      {
        v5 = *(_QWORD *)(a1 + 440);
        *(_BYTE *)(a1 + 461) = 1;
        sub_1805CF610(v5);
      }
    }
  }
  v6 = *(_QWORD *)(a1 + 688);
  if ( !*(_BYTE *)(v6 + 1) )
    return sub_1805D2158(a1);
  if ( *(_BYTE *)(a1 + 461) || !*(_BYTE *)v6 || (v7 = 1, !*(_DWORD *)(v6 + 8)) )
    v7 = -3;
  sub_1805CF308((DirectUI::Element *)a1, (__int64)L"eSeeAllPad", v7, a2);
  return sub_1805CF308((DirectUI::Element *)a1, (__int64)L"eAddDevicePad", 1, a2);
}
