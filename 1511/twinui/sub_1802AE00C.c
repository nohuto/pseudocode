/*
 * XREFs of sub_1802AE00C @ 0x1802AE00C
 * Callers:
 *     sub_1802ADAA0 @ 0x1802ADAA0 (sub_1802ADAA0.c)
 * Callees:
 *     sub_1802AD7D0 @ 0x1802AD7D0 (sub_1802AD7D0.c)
 *     sub_1802ADF24 @ 0x1802ADF24 (sub_1802ADF24.c)
 */

int __fastcall sub_1802AE00C(__int64 a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v4; // ax
  struct DirectUI::Element *v5; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rcx
  int result; // eax

  v2 = StrToID(L"IdFeedbackUIContainer");
  Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 48), v2);
  *(_QWORD *)(a1 + 64) = Descendent;
  if ( Descendent )
  {
    v4 = StrToID(L"IdSnap");
    v5 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 64), v4);
    *(_QWORD *)(a1 + 72) = sub_1802AD7D0((__int64)v5);
    v6 = StrToID(L"IdStop");
    v7 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 64), v6);
    *(_QWORD *)(a1 + 80) = sub_1802AD7D0((__int64)v7);
  }
  if ( !*(_QWORD *)(a1 + 64) )
    return -2147221414;
  v8 = *(DirectUI::Element **)(a1 + 72);
  if ( !v8 || !*(_QWORD *)(a1 + 80) )
    return -2147221414;
  DirectUI::Element::AddListener(v8, (struct DirectUI::IElementListener *)(a1 + 16));
  DirectUI::Element::AddListener(*(DirectUI::Element **)(a1 + 80), (struct DirectUI::IElementListener *)(a1 + 16));
  result = sub_1802ADF24(a1, *(DirectUI::Element **)(a1 + 72));
  if ( result >= 0 )
    return sub_1802ADF24(a1, *(DirectUI::Element **)(a1 + 80));
  return result;
}
