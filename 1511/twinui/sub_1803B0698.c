/*
 * XREFs of sub_1803B0698 @ 0x1803B0698
 * Callers:
 *     sub_1803AF010 @ 0x1803AF010 (sub_1803AF010.c)
 *     sub_1803AFB30 @ 0x1803AFB30 (sub_1803AFB30.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803B0698(__int64 a1, DirectUI::Element *a2, _DWORD *a3)
{
  int result; // eax
  const struct DirectUI::PropertyInfo *v5; // rax
  const struct DirectUI::PropertyInfo *v6; // rax

  if ( !*(_QWORD *)(a1 + 568) )
    return sub_1803AC1BC(a2, a3);
  v5 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp();
  result = DirectUI::Element::RemoveLocalValue(a2, v5);
  if ( result >= 0 )
  {
    v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp();
    return DirectUI::Element::RemoveLocalValue(a2, v6);
  }
  return result;
}
