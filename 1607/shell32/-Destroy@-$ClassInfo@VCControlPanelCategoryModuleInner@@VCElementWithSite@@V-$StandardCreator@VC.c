/*
 * XREFs of ?Destroy@?$ClassInfo@VCControlPanelCategoryModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelCategoryModuleInner@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x180084670
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCControlPanelCategoryModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelCategoryModuleInner@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCControlPanelCategoryModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelCategoryModuleInner@@@DirectUI@@@0@@Z @ 0x18008449C (--$HDelete@V-$ClassInfo@VCControlPanelCategoryModuleInner@@VCElementWithSite@@V-$StandardCreator.c)
 */

void __fastcall DirectUI::ClassInfo<CControlPanelCategoryModuleInner,CElementWithSite,DirectUI::StandardCreator<CControlPanelCategoryModuleInner>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CControlPanelCategoryModuleInner,CElementWithSite,DirectUI::StandardCreator<CControlPanelCategoryModuleInner>>>(a1);
  CControlPanelCategoryModuleInner::Class = 0LL;
}
