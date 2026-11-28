/*
 * XREFs of ?_Mtx_delete@threads@stdext@@YAXPEAX@Z_0 @ 0x180473F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall stdext::threads::_Mtx_delete(stdext::threads *this, struct DirectUI::ThemeChangedEvent *a2)
{
  DirectUI::HWNDElement::OnThemeChanged(this, a2);
  sub_180474114(this);
}
