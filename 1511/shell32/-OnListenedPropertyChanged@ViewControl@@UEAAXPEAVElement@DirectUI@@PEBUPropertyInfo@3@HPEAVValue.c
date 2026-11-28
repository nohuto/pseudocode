/*
 * XREFs of ?OnListenedPropertyChanged@ViewControl@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18012F810
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800C7A9C (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall ViewControl::OnListenedPropertyChanged(
        ViewControl *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  unsigned __int16 v8; // ax
  bool Bool; // bl
  unsigned __int16 v10; // ax
  DirectUI::Button *Descendent; // rax

  if ( DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Button::PressedProp) )
  {
    v8 = StrToID(L"ActionButton");
    if ( a2 == DirectUI::Element::FindDescendent((ViewControl *)((char *)this - 224), v8) )
    {
      Bool = DirectUI::Value::GetBool(a6);
      v10 = StrToID(L"SplitMenuButton");
      Descendent = DirectUI::Element::FindDescendent((ViewControl *)((char *)this - 224), v10);
      DirectUI::Button::SetPressed(Descendent, Bool);
    }
  }
}
