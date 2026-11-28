/*
 * XREFs of sub_1803328A8 @ 0x1803328A8
 * Callers:
 *     sub_18030A954 @ 0x18030A954 (sub_18030A954.c)
 *     sub_180330C10 @ 0x180330C10 (sub_180330C10.c)
 * Callees:
 *     sub_18032F3A8 @ 0x18032F3A8 (sub_18032F3A8.c)
 *     sub_18032F3F8 @ 0x18032F3F8 (sub_18032F3F8.c)
 *     sub_180331B0C @ 0x180331B0C (sub_180331B0C.c)
 *     sub_1803320C4 @ 0x1803320C4 (sub_1803320C4.c)
 *     sub_1803330BC @ 0x1803330BC (sub_1803330BC.c)
 */

int __fastcall sub_1803328A8(DirectUI::Element *a1)
{
  DirectUI::Element *v2; // rax
  int result; // eax
  const struct DirectUI::PropertyInfo *v4; // rbx
  DirectUI::Element *v5; // rax

  v2 = (DirectUI::Element *)sub_18032F3A8(a1);
  result = DirectUI::Element::GetLayoutPos(v2);
  if ( result == -3 )
  {
    v4 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp();
    v5 = (DirectUI::Element *)sub_18032F3F8(a1);
    DirectUI::Element::RemoveLocalValue(v5, v4);
    sub_180331B0C((__int64)a1, 0);
    result = sub_1803330BC(a1);
    if ( *((_BYTE *)a1 + 577) )
      return sub_1803320C4(a1);
  }
  return result;
}
