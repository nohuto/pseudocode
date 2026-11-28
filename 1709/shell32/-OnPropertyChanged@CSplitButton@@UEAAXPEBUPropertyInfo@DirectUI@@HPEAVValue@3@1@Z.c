/*
 * XREFs of ?OnPropertyChanged@CSplitButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800DFC80
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x18006D7EC (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800879B8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CSplitButton::OnPropertyChanged(
        DirectUI::Button **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  bool Bool; // bp
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  DirectUI::Button *v14; // rcx
  CSplitButton *v15; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-50h] BYREF

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseWithinProp) )
  {
    v16 = 0;
    v15 = (CSplitButton *)this;
    DirectUI::Element::StartDefer((DirectUI::Element *)this, &v16);
    Bool = DirectUI::Value::GetBool(a5);
    v10 = StrToID(L"ActionButton");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v10);
    DirectUI::Element::SetSelected(Descendent, Bool);
    if ( *((_DWORD *)this + 56) )
    {
      v12 = StrToID(L"SplitMenuButton");
      v13 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v12);
      DirectUI::Element::SetSelected(v13, Bool);
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v15);
  }
  else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::KeyFocusedProp) )
  {
    v14 = this[29];
    if ( v14 )
    {
      DirectUI::Button::SetPressed(v14, 0);
      this[29] = 0LL;
    }
  }
  DirectUI::Element::OnPropertyChanged((DirectUI::Element *)this, a2, a3, a4, a5);
}
