/*
 * XREFs of sub_18046B1C0 @ 0x18046B1C0
 * Callers:
 *     sub_18046AF50 @ 0x18046AF50 (sub_18046AF50.c)
 *     sub_18046B0A0 @ 0x18046B0A0 (sub_18046B0A0.c)
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_18046AFE0 @ 0x18046AFE0 (sub_18046AFE0.c)
 *     sub_18046E480 @ 0x18046E480 (sub_18046E480.c)
 *     sub_18046F514 @ 0x18046F514 (sub_18046F514.c)
 *     sub_1804704C8 @ 0x1804704C8 (sub_1804704C8.c)
 *     sub_180470CA8 @ 0x180470CA8 (sub_180470CA8.c)
 *     sub_180470FBC @ 0x180470FBC (sub_180470FBC.c)
 */

char __fastcall sub_18046B1C0(__int64 a1, DirectUI::Element *a2, __int64 a3, int a4)
{
  unsigned __int16 ID; // bx
  char result; // al
  unsigned int v10; // eax
  __int64 v11; // r8

  sub_18046AFE0(a1, (__int64)a2, a3, a4);
  ID = DirectUI::Element::GetID(a2);
  if ( ID == (unsigned __int16)StrToID(L"UNCPath") )
  {
    if ( sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ContentProp) )
    {
      sub_180470CA8(a1);
      result = DirectUI::Element::HasContent(*(DirectUI::Element **)(a1 + 400));
      if ( !result )
        *(_BYTE *)(a1 + 252) = 1;
      if ( *(_BYTE *)(a1 + 252) )
        return sub_1804704C8(a1);
    }
    else
    {
      result = sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::KeyWithinProp);
      if ( result )
      {
        result = DirectUI::Element::GetKeyWithin(a2);
        if ( !result )
          return sub_18046F514(a1, 0LL);
      }
    }
  }
  else
  {
    result = sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ExtentProp);
    if ( result && (a2 == *(DirectUI::Element **)(a1 + 464) || a2 == *(DirectUI::Element **)(a1 + 432)) )
    {
      v10 = sub_18046E480(a1);
      LOBYTE(v11) = 1;
      return sub_180470FBC(a1, v10, v11);
    }
  }
  return result;
}
