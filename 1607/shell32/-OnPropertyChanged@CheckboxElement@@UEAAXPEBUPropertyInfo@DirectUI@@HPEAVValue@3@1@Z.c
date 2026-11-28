/*
 * XREFs of ?OnPropertyChanged@CheckboxElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18046E1E0
 * Callers:
 *     <none>
 * Callees:
 *     ElementSetValue @ 0x18046DADC (ElementSetValue.c)
 *     ?GetShowMouseFocusedOnMouseWithin@CheckboxElement@@QEAA_NXZ @ 0x18046DE40 (-GetShowMouseFocusedOnMouseWithin@CheckboxElement@@QEAA_NXZ.c)
 *     ?SetCheckboxElementMouseWithin@CheckboxButtonElement@@QEAAJ_N@Z @ 0x18046E42C (-SetCheckboxElementMouseWithin@CheckboxButtonElement@@QEAAJ_N@Z.c)
 *     ?SetShowFocusRectOnKeywithin@CheckboxContentElement@@QEAAJ_N@Z @ 0x18046E4E8 (-SetShowFocusRectOnKeywithin@CheckboxContentElement@@QEAAJ_N@Z.c)
 *     ?_SetCheckedState@CheckboxElement@@AEAAJW4CHECKED_STATE@@@Z @ 0x18046E790 (-_SetCheckedState@CheckboxElement@@AEAAJW4CHECKED_STATE@@@Z.c)
 */

void __fastcall CheckboxElement::OnPropertyChanged(
        DirectUI::Element **this,
        wchar_t **a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  bool Bool; // al
  const struct DirectUI::PropertyInfo *v10; // rax
  unsigned int Int; // eax
  bool v12; // al

  if ( a2 == (wchar_t **)DirectUI::Element::ClassProp() && ((_DWORD)a2[1] & 3) == a3 )
  {
    ElementSetValue(this[28], (const struct DirectUI::PropertyInfo *)a2, a5, (DirectUI::Element *)this);
    ElementSetValue(this[29], (const struct DirectUI::PropertyInfo *)a2, a5, (DirectUI::Element *)this);
  }
  else if ( a2 == (wchar_t **)DirectUI::Element::MouseWithinProp() && ((_DWORD)a2[1] & 3) == a3 )
  {
    if ( CheckboxElement::GetShowMouseFocusedOnMouseWithin((CheckboxElement *)this) )
    {
      Bool = DirectUI::Value::GetBool(a5);
      CheckboxButtonElement::SetCheckboxElementMouseWithin(this[28], Bool);
    }
  }
  else if ( a2 == &off_1805A9AE8 && ((_DWORD)a2[1] & 3) == a3 )
  {
    v10 = DirectUI::Element::ContentAlignProp();
    DirectUI::Element::SetValue(this[28], v10, 1, a5);
  }
  else if ( a2 == &off_1805A9AB8 && ((_DWORD)a2[1] & 3) == a3 )
  {
    Int = DirectUI::Value::GetInt(a5);
    CheckboxElement::_SetCheckedState(this, Int);
  }
  else if ( a2 == &off_1805A9A58 && ((_DWORD)a2[1] & 3) == a3 )
  {
    v12 = DirectUI::Value::GetBool(a5);
    CheckboxContentElement::SetShowFocusRectOnKeywithin(this[29], v12);
  }
  else if ( a2 == &off_1805A9A88 && ((_DWORD)a2[1] & 3) == a3 )
  {
    this[31] = (DirectUI::Element *)DirectUI::Value::GetString(a5);
  }
  DirectUI::AccessibleButton::OnPropertyChanged(
    (DirectUI::AccessibleButton *)this,
    (const struct DirectUI::PropertyInfo *)a2,
    a3,
    a4,
    a5);
}
