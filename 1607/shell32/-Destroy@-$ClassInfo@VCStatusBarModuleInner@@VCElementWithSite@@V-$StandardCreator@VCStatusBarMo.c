/*
 * XREFs of ?Destroy@?$ClassInfo@VCStatusBarModuleInner@@VCElementWithSite@@V?$StandardCreator@VCStatusBarModuleInner@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x18004E160
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCStatusBarModuleInner@@VCElementWithSite@@V?$StandardCreator@VCStatusBarModuleInner@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCStatusBarModuleInner@@VCElementWithSite@@V?$StandardCreator@VCStatusBarModuleInner@@@DirectUI@@@0@@Z @ 0x18004DF7C (--$HDelete@V-$ClassInfo@VCStatusBarModuleInner@@VCElementWithSite@@V-$StandardCreator@VCStatusBa.c)
 */

void __fastcall DirectUI::ClassInfo<CStatusBarModuleInner,CElementWithSite,DirectUI::StandardCreator<CStatusBarModuleInner>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CStatusBarModuleInner,CElementWithSite,DirectUI::StandardCreator<CStatusBarModuleInner>>>(a1);
  CStatusBarModuleInner::Class = 0LL;
}
