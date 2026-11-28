/*
 * XREFs of sub_1803B6708 @ 0x1803B6708
 * Callers:
 *     sub_1803B6AA0 @ 0x1803B6AA0 (sub_1803B6AA0.c)
 * Callees:
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 */

__int64 __fastcall sub_1803B6708(DirectUI::Element *a1, int a2)
{
  int v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rbx
  bool v7; // si
  unsigned int v8; // eax

  v4 = 0;
  v5 = StrToID(L"ImageOverlay");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( Descendent )
  {
    v7 = (unsigned int)sub_18005E6E0() != 0;
    if ( BYTE2(a2) + 5 * BYTE1(a2) + 2 * (unsigned __int8)a2 > 1024 || v7 )
    {
      v8 = v7 ? sub_180140BA4(0xAu) | 0xFF000000 : -16777216;
      v4 = DirectUI::Element::SetBackgroundColor(Descendent, v8);
      if ( v4 >= 0 )
      {
        if ( v7 )
          DirectUI::Element::SetAlpha(Descendent, 255);
        return (unsigned int)DirectUI::Element::SetVisible(Descendent, 1);
      }
    }
  }
  return (unsigned int)v4;
}
