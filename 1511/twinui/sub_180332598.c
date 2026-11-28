/*
 * XREFs of sub_180332598 @ 0x180332598
 * Callers:
 *     sub_1803330BC @ 0x1803330BC (sub_1803330BC.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18032DA40 @ 0x18032DA40 (sub_18032DA40.c)
 *     sub_18032F3A8 @ 0x18032F3A8 (sub_18032F3A8.c)
 *     sub_18033291C @ 0x18033291C (sub_18033291C.c)
 *     sub_180332FD0 @ 0x180332FD0 (sub_180332FD0.c)
 *     sub_180333404 @ 0x180333404 (sub_180333404.c)
 */

__int64 __fastcall sub_180332598(__int64 a1, const unsigned __int16 *a2)
{
  __int64 v4; // rax
  DirectUI::Element *v5; // rax
  DirectUI::Element *v6; // rsi
  int v7; // ebx
  const unsigned __int16 *v8; // rdx
  const struct tagRECT *Padding; // rax
  __int64 v10; // rax
  bool v11; // dl
  struct DirectUI::Value *v13; // [rsp+60h] [rbp+18h] BYREF

  v4 = sub_18032F3A8((DirectUI::Element *)a1);
  v5 = (DirectUI::Element *)sub_18032DA40(v4);
  v6 = v5;
  if ( v5 )
  {
    v7 = DirectUI::Element::SetVisible(v5, *(_BYTE *)(a1 + 577));
    if ( v7 >= 0 )
    {
      v8 = (const unsigned __int16 *)&pszDefault;
      if ( a2 )
        v8 = a2;
      v7 = DirectUI::Element::SetContentString(v6, v8);
      if ( v7 >= 0 )
      {
        sub_180332FD0(a1);
        if ( DirectUI::Element::IsHosted((DirectUI::Element *)a1) )
          sub_18033291C(a1);
        v13 = 0LL;
        Padding = DirectUI::Element::GetPadding(v6, &v13);
        DirectUI::Element::SetPadding(v6, *(_DWORD *)(a1 + 268), Padding->top, Padding->right, Padding->bottom);
        sub_18021A9A4(&v13);
        if ( !a2 )
          goto LABEL_14;
        v10 = -1LL;
        do
          ++v10;
        while ( a2[v10] );
        if ( v10 )
          v11 = 1;
        else
LABEL_14:
          v11 = 0;
        v7 = DirectUI::Element::SetAccessible(v6, v11);
        if ( v7 >= 0 )
          sub_180333404(a1);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
