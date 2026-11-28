/*
 * XREFs of ?OnListenedPropertyChanging@ViewControl@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1803C7360
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800C7A9C (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

char __fastcall ViewControl::OnListenedPropertyChanging(
        ViewControl *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  char v10; // bl
  unsigned __int16 v11; // ax

  v10 = 0;
  if ( a3 != DirectUI::Element::MouseWithinProp()
    && a3 != DirectUI::Element::KeyFocusedProp()
    && a3 != DirectUI::Element::MouseFocusedProp()
    && !DirectUI::PropNotify::IsEqual(
          a3,
          a4,
          (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Button::PressedProp)
    && a3 != DirectUI::Element::SelectedProp() )
  {
    return 1;
  }
  if ( !*((_DWORD *)this + 8) )
    return 1;
  v11 = StrToID(L"SplitMenuButton");
  if ( a2 == DirectUI::Element::FindDescendent((ViewControl *)((char *)this - 224), v11)
    && *((_DWORD *)this + 9)
    && a3 == DirectUI::Element::SelectedProp()
    && DirectUI::Value::GetBool(a6) )
  {
    return 1;
  }
  return v10;
}
