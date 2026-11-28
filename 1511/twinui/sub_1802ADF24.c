/*
 * XREFs of sub_1802ADF24 @ 0x1802ADF24
 * Callers:
 *     sub_1802ADD10 @ 0x1802ADD10 (sub_1802ADD10.c)
 *     sub_1802AE00C @ 0x1802AE00C (sub_1802AE00C.c)
 * Callees:
 *     sub_1802AD79C @ 0x1802AD79C (sub_1802AD79C.c)
 */

int __fastcall sub_1802ADF24(__int64 a1, DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rbp
  int result; // eax
  BOOL v8; // esi
  int v9; // ebx
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rbx

  v4 = StrToID(L"Glyph");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  v6 = (DirectUI::Element *)sub_1802AD79C((__int64)Descendent);
  if ( !v6 )
    return -2147221414;
  v8 = a2 != *(DirectUI::Element **)(a1 + 72);
  v9 = 1;
  if ( DirectUI::TouchButton::GetPressed(a2) )
  {
    v9 = 2;
LABEL_6:
    v10 = (const unsigned __int16 *)*(&off_1806B2C50 + v8);
    goto LABEL_8;
  }
  if ( DirectUI::Element::GetMouseWithin(a2) )
    goto LABEL_6;
  v9 = 0;
  v10 = (const unsigned __int16 *)((char *)*(&off_1806B2C50 + v8) + 2);
LABEL_8:
  v11 = off_1806B2C38[v9];
  result = DirectUI::Element::SetContentString(v6, v10);
  if ( result >= 0 )
    return DirectUI::RichText::SetFontColorRuns(v6, v11);
  return result;
}
