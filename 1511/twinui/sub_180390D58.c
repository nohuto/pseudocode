/*
 * XREFs of sub_180390D58 @ 0x180390D58
 * Callers:
 *     sub_180390300 @ 0x180390300 (sub_180390300.c)
 * Callees:
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

void __fastcall sub_180390D58(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  __int64 ClassInfoPtr; // rax
  DirectUI::Element *v4; // rax
  DirectUI::Element *v5; // rbx

  v2 = *(DirectUI::Element **)(a1 + 200);
  if ( v2 && !*(_BYTE *)(a1 + 232) )
  {
    *(_BYTE *)(a1 + 232) = 1;
    DirectUI::Element::SetVisible(v2, 1);
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 200), 1);
    ClassInfoPtr = DirectUI::TouchScrollViewer::GetClassInfoPtr();
    v4 = (DirectUI::Element *)sub_18057D958(a1, ClassInfoPtr);
    v5 = v4;
    if ( v4 )
    {
      DirectUI::Element::SetVisible(v4, 0);
      DirectUI::Element::SetLayoutPos(v5, -3);
    }
  }
}
