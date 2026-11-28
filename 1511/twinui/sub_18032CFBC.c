/*
 * XREFs of sub_18032CFBC @ 0x18032CFBC
 * Callers:
 *     sub_1803295CC @ 0x1803295CC (sub_1803295CC.c)
 *     sub_1803299F0 @ 0x1803299F0 (sub_1803299F0.c)
 * Callees:
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 */

int __fastcall sub_18032CFBC(DirectUI::Element *a1)
{
  const struct DirectUI::PropertyInfo *v3; // rax

  if ( (unsigned int)sub_18005E6E0() )
    return DirectUI::Element::SetClass(a1, L"HighContrast");
  v3 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ClassProp();
  return DirectUI::Element::RemoveLocalValue(a1, v3);
}
