/*
 * XREFs of ?Destroy@?$ClassInfo@VCInfoPaneInner@@VCElementWithSite@@V?$StandardCreator@VCInfoPaneInner@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x180084C40
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCInfoPaneInner@@VCElementWithSite@@V?$StandardCreator@VCInfoPaneInner@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCInfoPaneInner@@VCElementWithSite@@V?$StandardCreator@VCInfoPaneInner@@@DirectUI@@@0@@Z @ 0x180084A6C (--$HDelete@V-$ClassInfo@VCInfoPaneInner@@VCElementWithSite@@V-$StandardCreator@VCInfoPaneInner@@.c)
 */

void __fastcall DirectUI::ClassInfo<CInfoPaneInner,CElementWithSite,DirectUI::StandardCreator<CInfoPaneInner>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CInfoPaneInner,CElementWithSite,DirectUI::StandardCreator<CInfoPaneInner>>>(a1);
  CInfoPaneInner::Class = 0LL;
}
