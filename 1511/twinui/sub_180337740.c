/*
 * XREFs of sub_180337740 @ 0x180337740
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005652C @ 0x18005652C (sub_18005652C.c)
 *     sub_180337D8C @ 0x180337D8C (sub_180337D8C.c)
 */

void __fastcall sub_180337740(DirectUI::Element *a1, __int64 a2)
{
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v5; // rax

  if ( *(_DWORD *)(a2 + 12) <= 1u && !*(_BYTE *)(a2 + 8) && *(_DWORD *)(a2 + 16) == 1 )
  {
    sub_180337D8C();
    Root = DirectUI::Element::GetRoot(a1);
    v5 = (DirectUI::HWNDElement *)sub_18005652C((__int64)Root);
    if ( v5 )
      DirectUI::HWNDElement::ShowUIState(v5, 0, 1);
  }
  if ( !*(_BYTE *)(a2 + 8) )
    DirectUI::Element::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
