/*
 * XREFs of sub_1805CCAE4 @ 0x1805CCAE4
 * Callers:
 *     sub_1805CC01C @ 0x1805CC01C (sub_1805CC01C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180548ADC @ 0x180548ADC (sub_180548ADC.c)
 */

__int64 __fastcall sub_1805CCAE4(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rdi
  int v5; // ebx
  WCHAR Buffer[128]; // [rsp+20h] [rbp-118h] BYREF

  v2 = StrToID(L"eGroupPolicyError");
  Descendent = DirectUI::Element::FindDescendent(a1, v2);
  v4 = Descendent;
  if ( Descendent )
  {
    v5 = 0;
    if ( !DirectUI::Element::GetVisible(Descendent) )
    {
      LoadStringW((HINSTANCE)&_ImageBase, 0x1596u, Buffer, 128);
      v5 = sub_180548ADC(v4, (const unsigned __int16 *)Buffer, 0LL);
      if ( v5 >= 0 )
        return (unsigned int)DirectUI::Element::SetVisible(v4, 1);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
