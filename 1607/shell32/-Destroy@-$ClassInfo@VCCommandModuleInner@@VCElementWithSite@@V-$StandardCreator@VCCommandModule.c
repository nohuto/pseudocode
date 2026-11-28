/*
 * XREFs of ?Destroy@?$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V?$StandardCreator@VCCommandModuleInner@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x1800830F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V?$StandardCreator@VCCommandModuleInner@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V?$StandardCreator@VCCommandModuleInner@@@DirectUI@@@0@@Z @ 0x180082F1C (--$HDelete@V-$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V-$StandardCreator@VCCommandMod.c)
 */

void __fastcall DirectUI::ClassInfo<CCommandModuleInner,CElementWithSite,DirectUI::StandardCreator<CCommandModuleInner>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CCommandModuleInner,CElementWithSite,DirectUI::StandardCreator<CCommandModuleInner>>>(a1);
  CCommandModuleInner::Class = 0LL;
}
