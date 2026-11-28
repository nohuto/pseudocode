/*
 * XREFs of sub_180339598 @ 0x180339598
 * Callers:
 *     sub_180339200 @ 0x180339200 (sub_180339200.c)
 *     sub_1803392C0 @ 0x1803392C0 (sub_1803392C0.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180338910 @ 0x180338910 (sub_180338910.c)
 *     sub_180338CA8 @ 0x180338CA8 (sub_180338CA8.c)
 *     sub_180339444 @ 0x180339444 (sub_180339444.c)
 *     sub_180339474 @ 0x180339474 (sub_180339474.c)
 */

void __fastcall sub_180339598(DirectUI::Element *a1)
{
  BOOL v2; // edi
  DirectUI::Element *v3; // rax
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rbx
  __int64 v7; // rcx
  int Height; // esi
  int v9; // eax
  const unsigned __int16 *ContentString; // rax
  const unsigned __int16 *v11; // rdx
  struct DirectUI::Value *v12; // [rsp+38h] [rbp+10h] BYREF

  v2 = sub_180338CA8(a1);
  v3 = sub_180339474(a1);
  sub_180338910(v3, v2);
  v4 = StrToID(L"GlyphSpacer");
  Descendent = DirectUI::Element::FindDescendent(a1, v4);
  sub_180338910(Descendent, v2);
  v6 = sub_180339444(a1);
  sub_180338910(v6, v2);
  Height = DirectUI::Element::GetHeight(v6);
  if ( !v2 )
  {
    v9 = sub_18004C034(v7, 0);
    DirectUI::Element::SetHeight(v6, 83 * v9 / 100);
  }
  if ( v2 || DirectUI::RichText::GetTrimmedLineCount(v6) )
  {
    v12 = 0LL;
    ContentString = DirectUI::Element::GetContentString(v6, &v12);
    v11 = (const unsigned __int16 *)&pszDefault;
    if ( ContentString )
      v11 = ContentString;
    DirectUI::Element::SetAccDesc(a1, v11);
    sub_18021A9A4(&v12);
  }
  if ( !v2 )
  {
    if ( Height == -1 )
      DirectUI::Element::RemoveLocalValue(
        v6,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
    else
      DirectUI::Element::SetHeight(v6, Height);
  }
}
