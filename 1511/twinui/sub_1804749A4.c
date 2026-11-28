/*
 * XREFs of sub_1804749A4 @ 0x1804749A4
 * Callers:
 *     sub_1804744BC @ 0x1804744BC (sub_1804744BC.c)
 *     sub_180474720 @ 0x180474720 (sub_180474720.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5A78 @ 0x1800C5A78 (sub_1800C5A78.c)
 *     sub_1800C5C1C @ 0x1800C5C1C (sub_1800C5C1C.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804749A4(__int64 a1, char *a2)
{
  unsigned __int64 v3; // rsi
  DirectUI::Element *v4; // rcx
  int Selection; // ebx
  char v6; // r12
  const unsigned __int16 *ContentString; // rax
  const unsigned __int16 *v8; // r15
  unsigned __int64 v9; // r14
  int v10; // r13d
  WCHAR v11; // dx
  const WCHAR *v12; // rcx
  const unsigned __int16 *v13; // rdx
  int v15; // [rsp+20h] [rbp-38h] BYREF
  struct DirectUI::Value *v16[2]; // [rsp+28h] [rbp-30h] BYREF
  LPVOID v17[4]; // [rsp+38h] [rbp-20h] BYREF
  int v18; // [rsp+A0h] [rbp+48h]
  unsigned __int16 v20; // [rsp+B0h] [rbp+58h] BYREF
  __int16 v21; // [rsp+B2h] [rbp+5Ah]
  int v22; // [rsp+B8h] [rbp+60h] BYREF

  v16[1] = (struct DirectUI::Value *)-2LL;
  v3 = 0LL;
  *a2 = 0;
  v4 = *(DirectUI::Element **)(a1 + 208);
  if ( !v4 )
    return (unsigned int)-2147467259;
  Selection = 0;
  if ( DirectUI::Element::HasContent(v4) )
  {
    v6 = 0;
    v16[0] = 0LL;
    ContentString = DirectUI::Element::GetContentString(*(DirectUI::Element **)(a1 + 208), v16);
    v8 = ContentString;
    if ( !ContentString )
    {
      Selection = -2147467259;
      goto LABEL_26;
    }
    v9 = -1LL;
    do
      ++v9;
    while ( ContentString[v9] );
    memset(v17, 0, 24);
    Selection = sub_1800C5C1C(v17, v9);
    if ( Selection < 0 )
      goto LABEL_25;
    Selection = DirectUI::TouchEdit2::GetSelection(*(DirectUI::TouchEdit2 **)(a1 + 208), &v15, &v22);
    if ( Selection < 0 )
      goto LABEL_25;
    v10 = v22 + v15;
    v18 = 0;
    while ( 1 )
    {
      if ( v3 >= v9 )
      {
LABEL_20:
        if ( Selection >= 0 )
        {
          *a2 = v6;
          if ( v6 )
          {
            v13 = (const unsigned __int16 *)&pszDefault;
            if ( v17[0] )
              v13 = (const unsigned __int16 *)v17[0];
            DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 208), v13);
            DirectUI::TouchEdit2::SetCaretPosition(*(DirectUI::TouchEdit2 **)(a1 + 208), v10 - v18);
          }
        }
LABEL_25:
        sub_1800C57DC((__int64)v17);
LABEL_26:
        sub_18021A9A4(v16);
        return (unsigned int)Selection;
      }
      v11 = v8[v3];
      if ( *(_BYTE *)(a1 + 280) )
      {
        v12 = *(const WCHAR **)(a1 + 256);
        if ( *(_DWORD *)(a1 + 248) )
        {
          if ( StrChrW(v12, v11) )
          {
LABEL_16:
            v6 = 1;
            if ( v3 < v10 )
              ++v18;
            goto LABEL_19;
          }
        }
        else if ( !StrChrW(v12, v11) )
        {
          goto LABEL_16;
        }
      }
      v20 = v8[v3];
      v21 = 0;
      Selection = sub_1800C5A78((__int64 *)v17, (__int64)&v20, 1uLL);
LABEL_19:
      ++v3;
      if ( Selection < 0 )
        goto LABEL_20;
    }
  }
  return (unsigned int)Selection;
}
