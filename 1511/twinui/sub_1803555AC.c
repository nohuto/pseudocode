/*
 * XREFs of sub_1803555AC @ 0x1803555AC
 * Callers:
 *     sub_18035524C @ 0x18035524C (sub_18035524C.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_1803555AC(__int64 a1, DirectUI::Element *a2, LPWSTR *a3)
{
  const WCHAR *ContentString; // rax
  unsigned __int32 v5; // ebx
  struct DirectUI::Value *v7; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  ContentString = (const WCHAR *)DirectUI::Element::GetContentString(a2, &v7);
  if ( ContentString )
    v5 = SHStrDupW(ContentString, a3);
  else
    v5 = -2147467259;
  sub_18021A9A4(&v7);
  return v5;
}
