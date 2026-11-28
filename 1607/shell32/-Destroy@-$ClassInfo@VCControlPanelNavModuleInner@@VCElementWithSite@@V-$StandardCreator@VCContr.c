/*
 * XREFs of ?Destroy@?$ClassInfo@VCControlPanelNavModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelNavModuleInner@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x180084860
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCControlPanelNavModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelNavModuleInner@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCControlPanelNavModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelNavModuleInner@@@DirectUI@@@0@@Z @ 0x18008468C (--$HDelete@V-$ClassInfo@VCControlPanelNavModuleInner@@VCElementWithSite@@V-$StandardCreator@VCCo.c)
 */

void __fastcall DirectUI::ClassInfo<CControlPanelNavModuleInner,CElementWithSite,DirectUI::StandardCreator<CControlPanelNavModuleInner>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CControlPanelNavModuleInner,CElementWithSite,DirectUI::StandardCreator<CControlPanelNavModuleInner>>>(a1);
  CControlPanelNavModuleInner::Class = 0LL;
}
