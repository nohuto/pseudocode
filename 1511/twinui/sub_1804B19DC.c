/*
 * XREFs of sub_1804B19DC @ 0x1804B19DC
 * Callers:
 *     sub_1804B1DB4 @ 0x1804B1DB4 (sub_1804B1DB4.c)
 * Callees:
 *     sub_1804B0A0C @ 0x1804B0A0C (sub_1804B0A0C.c)
 */

void __fastcall sub_1804B19DC(__int64 a1)
{
  bool v2; // zf
  DirectUI::Element *v3; // rcx

  if ( !*(_BYTE *)(a1 + 232)
    && *(_BYTE *)(a1 + 156)
    && sub_1804B0A0C(*(DirectUI::Element **)(a1 + 112), (DirectUI::Element **)(a1 + 96)) >= 0 )
  {
    v2 = *(_QWORD *)(a1 + 88) == 0LL;
    v3 = *(DirectUI::Element **)(a1 + 96);
    *(_QWORD *)(a1 + 80) = v3;
    if ( v2 )
      *(_QWORD *)(a1 + 88) = v3;
    DirectUI::Element::AddListener(v3, (struct DirectUI::IElementListener *)(a1 + 48));
  }
}
