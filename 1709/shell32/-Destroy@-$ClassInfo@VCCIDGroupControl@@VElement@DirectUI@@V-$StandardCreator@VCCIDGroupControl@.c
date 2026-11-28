/*
 * XREFs of ?Destroy@?$ClassInfo@VCCIDGroupControl@@VElement@DirectUI@@V?$StandardCreator@VCCIDGroupControl@@@3@@DirectUI@@UEAAXXZ @ 0x18006A300
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x18001AF00 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CCIDGroupControl,DirectUI::Element,DirectUI::StandardCreator<CCIDGroupControl>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CCIDGroupControl::Class = 0LL;
}
