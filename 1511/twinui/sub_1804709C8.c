/*
 * XREFs of sub_1804709C8 @ 0x1804709C8
 * Callers:
 *     sub_18046AAE0 @ 0x18046AAE0 (sub_18046AAE0.c)
 * Callees:
 *     sub_18046E480 @ 0x18046E480 (sub_18046E480.c)
 */

__int64 __fastcall sub_1804709C8(__int64 a1)
{
  int v2; // eax
  DirectUI::Element *v3; // rcx
  __int64 v4; // rdi
  const unsigned __int16 *v5; // rdx
  DirectUI::Element *v6; // rcx
  DirectUI::Element *v7; // rcx
  DirectUI::Element *v8; // rcx
  DirectUI::Element *v9; // rcx

  v2 = sub_18046E480((_DWORD *)(a1 + 16));
  v3 = *(DirectUI::Element **)(a1 + 64);
  v4 = v2;
  if ( v3 )
  {
    if ( *(_BYTE *)(a1 + 269) )
      v5 = off_1806CC180[v2 + 42];
    else
      v5 = off_1806CC180[v2 + 39];
    DirectUI::Element::SetClass(v3, v5);
  }
  v6 = *(DirectUI::Element **)(a1 + 792);
  if ( v6 )
    DirectUI::Element::SetClass(v6, off_1806CC180[v4 + 45]);
  v7 = *(DirectUI::Element **)(a1 + 808);
  if ( v7 )
    DirectUI::Element::SetClass(v7, off_1806CC180[v4 + 48]);
  v8 = *(DirectUI::Element **)(a1 + 824);
  if ( v8 )
    DirectUI::Element::SetClass(v8, off_1806CC180[v4 + 51]);
  v9 = *(DirectUI::Element **)(a1 + 840);
  if ( v9 )
    DirectUI::Element::SetClass(v9, off_1806CC180[v4 + 54]);
  return sub_180470AA4(a1, (unsigned int)v4, 0LL);
}
