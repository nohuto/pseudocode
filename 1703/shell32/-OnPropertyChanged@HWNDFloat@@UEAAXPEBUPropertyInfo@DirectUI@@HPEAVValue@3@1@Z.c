/*
 * XREFs of ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800E4AB0
 * Callers:
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18039E190 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?SyncBackground@HWNDFloat@@IEAAXXZ @ 0x1800E41C0 (-SyncBackground@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncText@HWNDFloat@@IEAAXXZ @ 0x1800E42BC (-SyncText@HWNDFloat@@IEAAXXZ.c)
 *     ?ResetFont@HWNDFloat@@IEAAXXZ @ 0x1800E43A4 (-ResetFont@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncFont@HWNDFloat@@IEAAXXZ @ 0x1800E4518 (-SyncFont@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x1800E4894 (-SyncVisible@HWNDFloat@@IEAAXH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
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
    if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontFaceProp()
      && (*((_DWORD *)a2 + 2) & 3) == a3
      || a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontSizeProp()
      && (*((_DWORD *)a2 + 2) & 3) == a3
      || a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontWeightProp()
      && (*((_DWORD *)a2 + 2) & 3) == a3
      || a2 == DirectUI::Element::FontStyleProp() && (*((_DWORD *)a2 + 2) & 3) == a3
      || a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontQualityProp()
      && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      HWNDFloat::ResetFont((HWNDFloat *)this);
      HWNDFloat::SyncFont(this);
    }
    else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::BackgroundProp()
           && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      HWNDFloat::SyncBackground((HWNDFloat *)this);
    }
    else if ( a2 == DirectUI::Element::ContentProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      HWNDFloat::SyncText(this);
    }
    else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::VisibleProp()
           && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      HWNDFloat::SyncVisible(this, 1);
    }
    else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp()
           && (*((_DWORD *)a2 + 2) & 3) == a3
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
