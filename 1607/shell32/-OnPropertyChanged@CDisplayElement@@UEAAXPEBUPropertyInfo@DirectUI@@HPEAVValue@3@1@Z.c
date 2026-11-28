/*
 * XREFs of ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180121200
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x18000ECC8 (-UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z @ 0x1801212D0 (-_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z.c)
 *     ?UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x180422008 (-UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CDisplayElement::OnPropertyChanged(
        struct IPropertyControlBase **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  struct HGADGET__ *DisplayNode; // rax

  if ( this[27] )
  {
    if ( a2 == (const struct DirectUI::PropertyInfo *)&off_1805A5770 && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      CDisplayElement::_SetThemeOnControl((CDisplayElement *)this, a5);
    }
    else if ( a2 == DirectUI::Element::MouseFocusedProp() && (*((_DWORD *)a2 + 2) & 3) == a3 && !*((_DWORD *)this + 52) )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)this);
      InvalidateGadget(DisplayNode);
    }
    else if ( a2 == DirectUI::Element::DirectionProp() && (*((_DWORD *)a2 + 2) & 3) == a3
           || a2 == DirectUI::Element::ContentAlignProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      UpdatePropertyPosFlagsFromElement(this[27], (struct DirectUI::Element *)this);
    }
    else if ( a2 == DirectUI::Element::FontStyleProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      UpdatePropertyFontFlagsFromElement(this[27], (struct DirectUI::Element *)this);
    }
  }
  DirectUI::Button::OnPropertyChanged((DirectUI::Button *)this, a2, a3, a4, a5);
}
