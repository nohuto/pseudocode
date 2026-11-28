/*
 * XREFs of sub_1802B83F0 @ 0x1802B83F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1802B30F8 @ 0x1802B30F8 (sub_1802B30F8.c)
 *     sub_1802B314C @ 0x1802B314C (sub_1802B314C.c)
 */

__int64 __fastcall sub_1802B83F0(DirectUI::Element **a1, DirectUI::Element **a2)
{
  unsigned int v4; // ebx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // r15
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // r14
  DirectUI::Element *v10; // rsi
  DirectUI::Element *v11; // rbp
  bool v12; // di
  const WCHAR *ContentString; // rdi
  const WCHAR *lpString2; // rax
  struct DirectUI::Value *v16; // [rsp+90h] [rbp+18h] BYREF
  struct DirectUI::Value *v17; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  v5 = StrToID(L"DisplayName");
  Descendent = DirectUI::Element::FindDescendent(*a1, v5);
  v7 = StrToID(L"DisplayName");
  v8 = DirectUI::Element::FindDescendent(*a2, v7);
  v9 = v8;
  if ( !Descendent )
    return 1;
  if ( !v8 )
    return (unsigned int)-1;
  v10 = *a1;
  v11 = *a2;
  v12 = sub_1802B30F8(v10);
  if ( v12 != sub_1802B30F8(v11) )
    return v12 ? -1 : 1;
  if ( sub_1802B314C(v10) )
    return 1;
  if ( sub_1802B314C(v11) )
    return (unsigned int)-1;
  v17 = 0LL;
  v16 = 0LL;
  ContentString = (const WCHAR *)DirectUI::Element::GetContentString(Descendent, &v17);
  if ( ContentString )
  {
    lpString2 = (const WCHAR *)DirectUI::Element::GetContentString(v9, &v16);
    if ( lpString2 )
      v4 = CompareStringEx(0LL, 1u, ContentString, -1, lpString2, -1, 0LL, 0LL, 0LL) - 2;
  }
  sub_18021A9A4(&v16);
  sub_18021A9A4(&v17);
  return v4;
}
