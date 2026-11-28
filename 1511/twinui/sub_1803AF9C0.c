/*
 * XREFs of sub_1803AF9C0 @ 0x1803AF9C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802AD79C @ 0x1802AD79C (sub_1802AD79C.c)
 */

void __fastcall sub_1803AF9C0(__int64 a1, unsigned int a2, struct IDUIRichTextCache *a3)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::RichText *v8; // rax

  v6 = StrToID(L"ListTileDisplayName");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 408), v6);
  v8 = (DirectUI::RichText *)sub_1802AD79C((__int64)Descendent);
  DirectUI::RichText::SetCache(v8, a2, a3);
}
