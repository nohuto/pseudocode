/*
 * XREFs of sub_1804899C0 @ 0x1804899C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18048A574 @ 0x18048A574 (sub_18048A574.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804899C0(DirectUI::Element **a1, const WCHAR *a2)
{
  int v4; // edi
  const WCHAR *ContentString; // rax
  const unsigned __int16 *v6; // rax
  struct DirectUI::Value *v8; // [rsp+50h] [rbp+8h] BYREF

  if ( a1[13] && a1[11] )
  {
    v4 = 0;
    if ( !a1[19] )
      goto LABEL_8;
    v8 = 0LL;
    ContentString = (const WCHAR *)DirectUI::Element::GetContentString(a1[13], &v8);
    if ( ContentString && CompareStringW(0x400u, 0, ContentString, -1, a2, -1) != 2 )
      v4 = DirectUI::Element::SetContentString(a1[19], (const unsigned __int16 *)&pszDefault);
    sub_18021A9A4(&v8);
    if ( v4 >= 0 )
    {
LABEL_8:
      v4 = DirectUI::Element::SetContentString(a1[13], (const unsigned __int16 *)a2);
      if ( v4 >= 0 )
      {
        v4 = DirectUI::Element::SetVisible(a1[11], 1);
        if ( v4 >= 0 )
        {
          if ( a1[21] )
          {
            v8 = 0LL;
            v6 = DirectUI::Element::GetContentString(a1[21], &v8);
            v4 = sub_18048A574(a1 - 3, v6);
            sub_18021A9A4(&v8);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
