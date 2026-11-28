/*
 * XREFs of sub_18048A174 @ 0x18048A174
 * Callers:
 *     sub_180489C50 @ 0x180489C50 (sub_180489C50.c)
 * Callees:
 *     sub_18048A4AC @ 0x18048A4AC (sub_18048A4AC.c)
 */

__int64 __fastcall sub_18048A174(DirectUI::Element **a1)
{
  unsigned int v2; // ebx

  v2 = -1;
  if ( DirectUI::Element::GetKeyWithin(a1[14]) )
  {
    return 0;
  }
  else if ( (unsigned __int8)sub_18048A4AC(a1) )
  {
    if ( DirectUI::Element::GetKeyWithin(a1[30]) )
    {
      return 1;
    }
    else if ( DirectUI::Element::GetKeyWithin(a1[34]) )
    {
      return 2;
    }
    else if ( DirectUI::Element::GetKeyWithin(a1[32]) )
    {
      return 3;
    }
  }
  return v2;
}
