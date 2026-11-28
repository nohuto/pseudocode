/*
 * XREFs of sub_180438B3C @ 0x180438B3C
 * Callers:
 *     sub_180438C40 @ 0x180438C40 (sub_180438C40.c)
 * Callees:
 *     sub_1800584E4 @ 0x1800584E4 (sub_1800584E4.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180438B3C(DirectUI::Element **a1)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbp
  unsigned __int16 *v5; // rdi
  unsigned int v7; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 *v8; // [rsp+70h] [rbp+18h]

  v7 = 0;
  v2 = sub_180548304((unsigned int)&stru_18075D890, (unsigned int)L"BarricadePageRoot", 0, 0, (__int64)&v7, (__int64)a1);
  if ( v2 >= 0 )
  {
    v3 = StrToID(L"Message");
    Descendent = DirectUI::Element::FindDescendent(*a1, v3);
    if ( Descendent )
    {
      v2 = 0;
      v8 = 0LL;
      v5 = (unsigned __int16 *)sub_1800584E4((HINSTANCE)&_ImageBase, (const WCHAR *)0x23F3);
      LocalFree(0LL);
      v8 = v5;
      if ( v5 )
        DirectUI::Element::SetContentString(Descendent, v5);
      LocalFree(v5);
    }
    else
    {
      v2 = -2147418113;
    }
    DirectUI::Element::EndDefer(*a1, v7);
    if ( v2 < 0 )
      DirectUI::Element::Destroy(*a1, 0);
  }
  return (unsigned int)v2;
}
