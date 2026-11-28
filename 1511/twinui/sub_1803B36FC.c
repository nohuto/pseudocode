/*
 * XREFs of sub_1803B36FC @ 0x1803B36FC
 * Callers:
 *     sub_1803AB614 @ 0x1803AB614 (sub_1803AB614.c)
 *     sub_1803B38B0 @ 0x1803B38B0 (sub_1803B38B0.c)
 *     sub_1803B3CA8 @ 0x1803B3CA8 (sub_1803B3CA8.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803B36FC(unsigned int *a1)
{
  const struct DirectUI::PropertyInfo *v2; // rax

  DirectUI::Element::SetBackgroundColor((DirectUI::Element *)a1, 0);
  DirectUI::Element::SetForegroundColor((DirectUI::Element *)a1, a1[83]);
  DirectUI::Element::SetEdgeHighlightThickness((DirectUI::Element *)a1, 0, 0, 0, 0);
  v2 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::BackgroundProp();
  return DirectUI::Element::RemoveLocalValue((DirectUI::Element *)a1, v2);
}
