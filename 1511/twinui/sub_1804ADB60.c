/*
 * XREFs of sub_1804ADB60 @ 0x1804ADB60
 * Callers:
 *     sub_1804ADC38 @ 0x1804ADC38 (sub_1804ADC38.c)
 * Callees:
 *     sub_1804B4CC4 @ 0x1804B4CC4 (sub_1804B4CC4.c)
 */

void __fastcall sub_1804ADB60(__int64 a1, __int64 a2)
{
  DirectUI::Element **v3; // rdi
  struct DirectUI::Element *v4; // rsi
  DirectUI::Element *v5; // rbp
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rbp
  int v9; // eax
  bool v10; // zf
  DirectUI::Element *v11; // rax

  if ( *(_BYTE *)(a1 + 252) )
  {
    v3 = (DirectUI::Element **)(a1 + 88);
    if ( (int)sub_1804B4CC4(a1, a2, a1 + 88) >= 0 )
    {
      v4 = *v3;
      v5 = *(DirectUI::Element **)(a1 + 192);
      if ( *v3 )
      {
        v6 = StrToID(L"eApplicationButtonsSection");
        Descendent = DirectUI::Element::FindDescendent(v5, v6);
        v8 = Descendent;
        if ( Descendent )
        {
          if ( (int)DirectUI::Element::SetVisible(Descendent, 1) < 0 )
            return;
          v9 = DirectUI::Element::Add(v8, v4);
        }
        else
        {
          v9 = -2147467259;
        }
      }
      else
      {
        v9 = -2147024809;
      }
      if ( v9 >= 0 )
      {
        DirectUI::Element::AddListener(*v3, (struct DirectUI::IElementListener *)(a1 + 48));
        v10 = *(_QWORD *)(a1 + 128) == 0LL;
        v11 = *v3;
        *(_QWORD *)(a1 + 120) = *v3;
        if ( v10 )
          *(_QWORD *)(a1 + 128) = v11;
      }
    }
  }
}
