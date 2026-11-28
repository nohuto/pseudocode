/*
 * XREFs of ?_Mtx_delete@threads@stdext@@YAXPEAX@Z @ 0x180473120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall stdext::threads::_Mtx_delete(stdext::threads *this, struct DirectUI::ThemeChangedEvent *a2)
{
  DirectUI::HWNDElement::OnThemeChanged(this, a2);
  sub_1804732E4(this);
}
