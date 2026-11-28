/*
 * XREFs of ?Destroy@?$ClassInfo@VCheckboxButtonElement@@VButton@DirectUI@@V?$StandardCreator@VCheckboxButtonElement@@@3@@DirectUI@@UEAAXXZ @ 0x1803DEB50
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x1800F8C98 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CheckboxButtonElement,DirectUI::Button,DirectUI::StandardCreator<CheckboxButtonElement>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CheckboxButtonElement::s_pClassInfo = 0LL;
}
