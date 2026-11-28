/*
 * XREFs of sub_18032F040 @ 0x18032F040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_18032F040(__int64 a1)
{
  DirectUI::Element *v2; // rbx
  const struct DirectUI::PropertyInfo *v3; // rax

  if ( (*(_DWORD *)(a1 + 72))-- == 1 )
  {
    v2 = *(DirectUI::Element **)(a1 + 208);
    v3 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp();
    DirectUI::Element::RemoveLocalValue(v2, v3);
  }
}
