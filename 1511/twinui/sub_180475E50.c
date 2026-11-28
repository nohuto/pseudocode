/*
 * XREFs of sub_180475E50 @ 0x180475E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804681B8 @ 0x1804681B8 (sub_1804681B8.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

int __fastcall sub_180475E50(DirectUI::TouchEdit2 **a1, struct DirectUI::Element *a2)
{
  DirectUI::Element *v3; // rax
  int result; // eax

  DirectUI::Element::OnHosted((DirectUI::Element *)a1, a2);
  v3 = (DirectUI::Element *)sub_1804681B8((__int64)a1);
  result = GsDriverEntry_0((__int64)(a1 + 24), v3);
  if ( result >= 0 )
    return DirectUI::TouchEdit2::SetInputScope(a1[25], IS_FILE_FULLFILEPATH);
  return result;
}
