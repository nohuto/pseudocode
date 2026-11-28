/*
 * XREFs of ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18039E190
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x18008E508 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x1803916D4 (-UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?_SetThemeOnControl@CEditElement@@AEAAXPEAVValue@DirectUI@@@Z @ 0x18039E4F0 (-_SetThemeOnControl@CEditElement@@AEAAXPEAVValue@DirectUI@@@Z.c)
 *     ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z @ 0x18047280C (-DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z.c)
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x1804729A0 (-UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CEditElement::OnPropertyChanged(
        CEditElement *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  __int64 v7; // rcx
  struct DirectUI::Value *v10; // r14
  bool Bool; // al
  __int64 *v12; // rbx
  __int64 v13; // rbx
  unsigned int ForegroundColor; // eax

  v7 = *((_QWORD *)this + 46);
  if ( v7 && a2 == (const struct DirectUI::PropertyInfo *)&off_180503F80 && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    v10 = a5;
    CEditElement::_SetThemeOnControl(this, a5);
  }
  else
  {
    v10 = a5;
    if ( v7 && DirectUI::Element::KeyFocusedProp() == a2 && a3 == 1 && DirectUI::Value::GetType(a5) != -1 )
    {
      if ( (unsigned int)IUnknown_HasFocusIO(*((_QWORD *)this + 46)) )
      {
        Bool = DirectUI::Value::GetBool(a5);
        IUnknown_UIActivateIO(*((_QWORD *)this + 46), Bool, 0LL);
      }
    }
    else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::FontStyleProp) )
    {
      UpdatePropertyFontFlagsFromElement(*((struct IPropertyControlBase **)this + 46), this);
    }
    else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::DirectionProp)
           || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ContentAlignProp) )
    {
      UpdatePropertyPosFlagsFromElement(*((struct IPropertyControlBase **)this + 46), this);
    }
    else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ForegroundProp) )
    {
      v12 = (__int64 *)*((_QWORD *)this + 46);
      if ( v12 )
      {
        v13 = *v12;
        ForegroundColor = DUI_GetForegroundColor(this);
        (*(void (__fastcall **)(_QWORD, _QWORD))(v13 + 56))(*((_QWORD *)this + 46), ForegroundColor);
      }
    }
  }
  HWNDFloat::OnPropertyChanged((HWND *)this, a2, a3, a4, v10);
}
