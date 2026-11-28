/*
 * XREFs of ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1801304B0
 * Callers:
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18042B3E0 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801233F4 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?SyncBackground@HWNDFloat@@IEAAXXZ @ 0x18012F9F0 (-SyncBackground@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncText@HWNDFloat@@IEAAXXZ @ 0x18012FAEC (-SyncText@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x18012FB48 (-SyncVisible@HWNDFloat@@IEAAXH@Z.c)
 *     ?ResetFont@HWNDFloat@@IEAAXXZ @ 0x18012FBAC (-ResetFont@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncFont@HWNDFloat@@IEAAXXZ @ 0x18012FD28 (-SyncFont@HWNDFloat@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall HWNDFloat::OnPropertyChanged(
        HWND *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  HWND Focus; // rax
  HWND v10; // rcx
  const WCHAR *AccName; // rax
  struct DirectUI::Value *v12; // [rsp+30h] [rbp-38h] BYREF

  if ( this[25] )
  {
    if ( DirectUI::PropNotify::IsEqual(
           a2,
           a3,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::FontFaceProp)
      || DirectUI::PropNotify::IsEqual(
           a2,
           a3,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::FontSizeProp)
      || DirectUI::PropNotify::IsEqual(
           a2,
           a3,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::FontWeightProp)
      || DirectUI::PropNotify::IsEqual(
           a2,
           a3,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::FontStyleProp)
      || DirectUI::PropNotify::IsEqual(
           a2,
           a3,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::FontQualityProp) )
    {
      HWNDFloat::ResetFont((HWNDFloat *)this);
      HWNDFloat::SyncFont(this);
    }
    else if ( DirectUI::PropNotify::IsEqual(
                a2,
                a3,
                (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp) )
    {
      HWNDFloat::SyncBackground((HWNDFloat *)this);
    }
    else if ( DirectUI::PropNotify::IsEqual(
                a2,
                a3,
                (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp) )
    {
      HWNDFloat::SyncText(this);
    }
    else if ( DirectUI::PropNotify::IsEqual(
                a2,
                a3,
                (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::VisibleProp) )
    {
      HWNDFloat::SyncVisible(this, 1);
    }
    else if ( DirectUI::PropNotify::IsEqual(
                a2,
                a3,
                (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::AccNameProp)
           && this[28] )
    {
      v12 = 0LL;
      AccName = DirectUI::Element::GetAccName((DirectUI::Element *)this, &v12);
      SetWindowTextW(this[28], AccName);
      DirectUI::Value::Release(v12);
    }
    if ( a2 == DirectUI::Element::KeyFocusedProp() && a3 == 1 && DirectUI::Value::GetType(a5) != -1 )
    {
      Focus = GetFocus();
      v10 = this[25];
      if ( Focus != v10 && !IsChild(v10, Focus) )
        SetFocus(this[25]);
    }
  }
  if ( a2 != DirectUI::Element::KeyFocusedProp() || a3 != 2 )
    DirectUI::Element::OnPropertyChanged((DirectUI::Element *)this, a2, a3, a4, a5);
}
