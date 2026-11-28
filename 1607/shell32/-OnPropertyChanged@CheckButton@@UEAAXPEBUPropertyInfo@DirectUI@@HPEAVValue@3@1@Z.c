/*
 * XREFs of ?OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180187A80
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementWalkChildren@V_lambda_a58e935761604b6ca3cb3098a7cc8f00_@@@@YAXPEAVElement@DirectUI@@AEBV_lambda_a58e935761604b6ca3cb3098a7cc8f00_@@@Z @ 0x180187D54 (--$ElementWalkChildren@V_lambda_a58e935761604b6ca3cb3098a7cc8f00_@@@@YAXPEAVElement@DirectUI@@AE.c)
 *     ??$ElementWalkChildren@V_lambda_31eaae7ede599d1780eee3cf9d208017_@@@@YAXPEAVElement@DirectUI@@AEBV_lambda_31eaae7ede599d1780eee3cf9d208017_@@@Z @ 0x180187DE4 (--$ElementWalkChildren@V_lambda_31eaae7ede599d1780eee3cf9d208017_@@@@YAXPEAVElement@DirectUI@@AE.c)
 */

void __fastcall CheckButton::OnPropertyChanged(
        CheckButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( a2 == DirectUI::Element::KeyFocusedProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    if ( DirectUI::Value::GetBool(a4) || !DirectUI::Value::GetBool(a5) )
    {
      if ( DirectUI::Value::GetBool(a4) && !DirectUI::Value::GetBool(a5) )
        ElementWalkChildren<_lambda_a58e935761604b6ca3cb3098a7cc8f00_>(this);
    }
    else
    {
      ElementWalkChildren<_lambda_31eaae7ede599d1780eee3cf9d208017_>(this);
    }
  }
  DirectUI::AccessibleButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
