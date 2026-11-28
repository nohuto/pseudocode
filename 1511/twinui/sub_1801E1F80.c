/*
 * XREFs of sub_1801E1F80 @ 0x1801E1F80
 * Callers:
 *     sub_18005C284 @ 0x18005C284 (sub_18005C284.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801E1F80(__int64 a1, DirectUI::Element *a2, const unsigned __int16 *a3)
{
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v5; // rbx

  String = DirectUI::Value::CreateString(a3, 0LL);
  v5 = String;
  if ( String )
  {
    DirectUI::Element::SetValue(a2, DirectUI::Element::CustomProp, 1, String);
    DirectUI::Value::Release(v5);
  }
}
