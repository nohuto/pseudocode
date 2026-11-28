/*
 * XREFs of ?Destroy@?$ClassInfo@VCReadingPaneModuleInner@@VCElementWithSite@@V?$StandardCreator@VCReadingPaneModuleInner@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x1800840A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCReadingPaneModuleInner@@VCElementWithSite@@V?$StandardCreator@VCReadingPaneModuleInner@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCReadingPaneModuleInner@@VCElementWithSite@@V?$StandardCreator@VCReadingPaneModuleInner@@@DirectUI@@@0@@Z @ 0x180083ECC (--$HDelete@V-$ClassInfo@VCReadingPaneModuleInner@@VCElementWithSite@@V-$StandardCreator@VCReadin.c)
 */

void __fastcall DirectUI::ClassInfo<CReadingPaneModuleInner,CElementWithSite,DirectUI::StandardCreator<CReadingPaneModuleInner>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CReadingPaneModuleInner,CElementWithSite,DirectUI::StandardCreator<CReadingPaneModuleInner>>>(a1);
  CReadingPaneModuleInner::Class = 0LL;
}
