/*
 * XREFs of ?OnPropertyChanged@SelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180014250
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x18006D7EC (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall SelectorButton::OnPropertyChanged(
        SelectorButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  bool Selected; // al

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Button::PressedProp) && !DirectUI::Value::GetBool(a5)
    || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::SelectedProp) )
  {
    Selected = DirectUI::Element::GetSelected(this);
    DirectUI::Button::SetPressed(this, Selected);
  }
  Button3d::OnPropertyChanged(this, a2, a3, a4, a5);
}
