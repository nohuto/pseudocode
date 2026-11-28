/*
 * XREFs of ?Destroy@?$ClassInfo@VCOfflineMachinePage@@VCElementWithSite@@V?$StandardCreator@VCOfflineMachinePage@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x18004B530
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCOfflineMachinePage@@VCElementWithSite@@V?$StandardCreator@VCOfflineMachinePage@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCOfflineMachinePage@@VCElementWithSite@@V?$StandardCreator@VCOfflineMachinePage@@@DirectUI@@@0@@Z @ 0x18004B35C (--$HDelete@V-$ClassInfo@VCOfflineMachinePage@@VCElementWithSite@@V-$StandardCreator@VCOfflineMac.c)
 */

void __fastcall DirectUI::ClassInfo<COfflineMachinePage,CElementWithSite,DirectUI::StandardCreator<COfflineMachinePage>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<COfflineMachinePage,CElementWithSite,DirectUI::StandardCreator<COfflineMachinePage>>>(a1);
  COfflineMachinePage::Class = 0LL;
}
