/*
 * XREFs of sub_1805CBE28 @ 0x1805CBE28
 * Callers:
 *     sub_1805CD564 @ 0x1805CD564 (sub_1805CD564.c)
 * Callees:
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_1805488E8 @ 0x1805488E8 (sub_1805488E8.c)
 */

__int64 __fastcall sub_1805CBE28(DirectUI::Element *a1, __int64 a2)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rdi
  int v7; // ebx
  DirectUI::DUIXmlParser *v8; // rax
  struct DirectUI::Element *v9; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 )
    return 2147942487LL;
  v5 = StrToID(L"eCapabilitiesSection");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( Descendent )
  {
    v8 = (DirectUI::DUIXmlParser *)sub_1800580E8();
    v7 = DirectUI::DUIXmlParser::CreateElement(v8, L"capabilitySetting", 0LL, Descendent, 0LL, &v9);
    if ( v7 >= 0 )
    {
      v7 = sub_1805488E8(v9, (__int64)L"eCapabilitySetting", a2);
      if ( v7 >= 0 )
        return (unsigned int)DirectUI::Element::Add(Descendent, v9);
      else
        DirectUI::Element::Destroy(v9, 0);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
