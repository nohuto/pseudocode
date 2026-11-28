/*
 * XREFs of ?OnPropertyChanged@ViewControl@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18012F730
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800C7A9C (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800D632C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall ViewControl::OnPropertyChanged(
        DirectUI::Button **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  bool Bool; // al
  bool v10; // di
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  DirectUI::Button *v15; // rcx
  ViewControl *v16; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-50h] BYREF

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseWithinProp) )
  {
    v17 = 0;
    v16 = (ViewControl *)this;
    DirectUI::Element::StartDefer((DirectUI::Element *)this, &v17);
    Bool = DirectUI::Value::GetBool(a5);
    v10 = Bool;
    if ( *((_DWORD *)this + 64) && !*((_DWORD *)this + 65) && Bool )
      *((_DWORD *)this + 65) = 1;
    v11 = StrToID(L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v11);
    DirectUI::Element::SetSelected(Descendent, v10);
    v13 = StrToID(L"ActionButton");
    v14 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v13);
    DirectUI::Element::SetSelected(v14, v10);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v16);
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyFocusedProp) )
  {
    v15 = this[31];
    if ( v15 )
    {
      if ( !*((_DWORD *)this + 64) )
      {
        DirectUI::Button::SetPressed(v15, 0);
        this[31] = 0LL;
      }
    }
  }
  DirectUI::Element::OnPropertyChanged((DirectUI::Element *)this, a2, a3, a4, a5);
}
