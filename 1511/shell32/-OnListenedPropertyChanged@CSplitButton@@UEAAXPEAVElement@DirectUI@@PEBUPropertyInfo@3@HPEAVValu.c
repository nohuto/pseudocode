/*
 * XREFs of ?OnListenedPropertyChanged@CSplitButton@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180140990
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800C7A9C (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall CSplitButton::OnListenedPropertyChanged(
        CSplitButton *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  DirectUI::Element *v8; // rdi
  unsigned __int16 v9; // ax
  bool Bool; // bl
  unsigned __int16 v11; // ax
  DirectUI::Button *Descendent; // rax

  if ( *((_DWORD *)this + 2)
    && DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Button::PressedProp) )
  {
    v8 = (CSplitButton *)((char *)this - 216);
    v9 = StrToID(L"ActionButton");
    if ( a2 == DirectUI::Element::FindDescendent((CSplitButton *)((char *)this - 216), v9) )
    {
      Bool = DirectUI::Value::GetBool(a6);
      v11 = StrToID(L"SplitMenuButton");
      Descendent = DirectUI::Element::FindDescendent(v8, v11);
      DirectUI::Button::SetPressed(Descendent, Bool);
    }
  }
}
