/*
 * XREFs of sub_180323568 @ 0x180323568
 * Callers:
 *     sub_180336440 @ 0x180336440 (sub_180336440.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1802AD79C @ 0x1802AD79C (sub_1802AD79C.c)
 */

void __fastcall sub_180323568(DirectUI::Element *a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rax
  DirectUI::RichText *v5; // rdi
  const unsigned __int16 *ContentString; // rax
  const unsigned __int16 *v7; // rdx
  struct DirectUI::Value *v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  if ( !*((_BYTE *)a1 + 464) )
    goto LABEL_9;
  v2 = StrToID(L"SummaryGridTileContent");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  v4 = (DirectUI::Element *)sub_1802AD79C((__int64)Descendent);
  v5 = v4;
  if ( !v4 || !DirectUI::Element::HasContent(v4) || !DirectUI::RichText::GetTrimmedLineCount(v5) )
  {
    a1 = v1;
LABEL_9:
    DirectUI::Element::SetAccDesc(a1, (const unsigned __int16 *)&pszDefault);
    DirectUI::Element::SetTooltip(v1, 0);
    return;
  }
  v8 = 0LL;
  ContentString = DirectUI::Element::GetContentString(v5, &v8);
  v7 = (const unsigned __int16 *)&pszDefault;
  if ( ContentString )
    v7 = ContentString;
  DirectUI::Element::SetAccDesc(v1, v7);
  DirectUI::Element::SetTooltip(v1, 1);
  sub_18021A9A4(&v8);
}
