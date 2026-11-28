/*
 * XREFs of sub_1802CC38C @ 0x1802CC38C
 * Callers:
 *     sub_180323494 @ 0x180323494 (sub_180323494.c)
 *     sub_180332464 @ 0x180332464 (sub_180332464.c)
 *     sub_1803397D4 @ 0x1803397D4 (sub_1803397D4.c)
 *     sub_18033C918 @ 0x18033C918 (sub_18033C918.c)
 *     sub_1803A24D0 @ 0x1803A24D0 (sub_1803A24D0.c)
 *     sub_1803B06F0 @ 0x1803B06F0 (sub_1803B06F0.c)
 * Callees:
 *     sub_18005652C @ 0x18005652C (sub_18005652C.c)
 *     sub_1802CC338 @ 0x1802CC338 (sub_1802CC338.c)
 */

bool __fastcall sub_1802CC38C(DirectUI::Element *a1)
{
  char v2; // bl
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v4; // rax

  v2 = sub_1802CC338();
  if ( !v2 )
  {
    Root = DirectUI::Element::GetRoot(a1);
    v4 = (DirectUI::HWNDElement *)sub_18005652C((__int64)Root);
    if ( v4 )
      return DirectUI::HWNDElement::ShowFocus(v4);
  }
  return v2;
}
