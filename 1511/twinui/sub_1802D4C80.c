/*
 * XREFs of sub_1802D4C80 @ 0x1802D4C80
 * Callers:
 *     sub_1802D49FC @ 0x1802D49FC (sub_1802D49FC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802D4C80(struct DirectUI::Element *a1, const unsigned __int16 *a2, _QWORD *a3)
{
  int v5; // ebx
  struct DirectUI::Element *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  *a3 = 0LL;
  v5 = DirectUI::RichText::Create(0LL, 0LL, &v7);
  if ( v5 >= 0 )
  {
    DirectUI::Element::SetAccessible(v7, 1);
    DirectUI::Element::SetAccRole(v7, 41);
    DirectUI::Element::SetID(v7, L"ContentElement");
    DirectUI::RichText::SetConstrainLayout(v7, 1);
    DirectUI::Element::SetContentAlign(v7, 12);
    DirectUI::Element::SetContentString(v7, a2);
    *a3 = v7;
  }
  return (unsigned int)v5;
}
