/*
 * XREFs of sub_18053D80C @ 0x18053D80C
 * Callers:
 *     sub_180539EA8 @ 0x180539EA8 (sub_180539EA8.c)
 * Callees:
 *     sub_1805425AC @ 0x1805425AC (sub_1805425AC.c)
 */

void __fastcall sub_18053D80C(__int64 a1)
{
  void *v1; // rdi
  DirectUI::Element *v3; // rcx
  DirectUI::Element *v4; // rcx
  DirectUI::Element *v5; // rcx
  DirectUI::Element *v6; // rcx

  v1 = *(void **)(a1 + 88);
  *(_QWORD *)a1 = off_18069F3A8;
  if ( v1 )
  {
    sub_1805425AC(v1);
    operator delete(v1);
  }
  v3 = *(DirectUI::Element **)(a1 + 40);
  if ( v3 )
  {
    DirectUI::Element::RemoveListener(v3, (struct DirectUI::IElementListener *)a1);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v4 = *(DirectUI::Element **)(a1 + 48);
  if ( v4 )
  {
    DirectUI::Element::RemoveListener(v4, (struct DirectUI::IElementListener *)a1);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v5 = *(DirectUI::Element **)(a1 + 56);
  if ( v5 )
  {
    DirectUI::Element::RemoveListener(v5, (struct DirectUI::IElementListener *)a1);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  v6 = *(DirectUI::Element **)(a1 + 64);
  if ( v6 )
  {
    DirectUI::Element::RemoveListener(v6, (struct DirectUI::IElementListener *)a1);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
}
