/*
 * XREFs of sub_180332F74 @ 0x180332F74
 * Callers:
 *     sub_180330EA0 @ 0x180330EA0 (sub_180330EA0.c)
 * Callees:
 *     sub_18032F3A8 @ 0x18032F3A8 (sub_18032F3A8.c)
 */

int __fastcall sub_180332F74(DirectUI::Element *a1)
{
  DirectUI::Element *v2; // rax
  const struct DirectUI::PropertyInfo *v4; // rbx
  DirectUI::Element *v5; // rax

  if ( *((_BYTE *)a1 + 586) )
  {
    v2 = (DirectUI::Element *)sub_18032F3A8(a1);
    return DirectUI::Element::SetClass(v2, L"WallpaperActive");
  }
  else
  {
    v4 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ClassProp();
    v5 = (DirectUI::Element *)sub_18032F3A8(a1);
    return DirectUI::Element::RemoveLocalValue(v5, v4);
  }
}
