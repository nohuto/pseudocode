/*
 * XREFs of ?Destroy@?$ClassInfo@VCSearchOnlyLibraryPage@@VCElementWithSite@@V?$StandardCreator@VCSearchOnlyLibraryPage@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x18004B340
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCSearchOnlyLibraryPage@@VCElementWithSite@@V?$StandardCreator@VCSearchOnlyLibraryPage@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCSearchOnlyLibraryPage@@VCElementWithSite@@V?$StandardCreator@VCSearchOnlyLibraryPage@@@DirectUI@@@0@@Z @ 0x18004B16C (--$HDelete@V-$ClassInfo@VCSearchOnlyLibraryPage@@VCElementWithSite@@V-$StandardCreator@VCSearchO.c)
 */

void __fastcall DirectUI::ClassInfo<CSearchOnlyLibraryPage,CElementWithSite,DirectUI::StandardCreator<CSearchOnlyLibraryPage>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CSearchOnlyLibraryPage,CElementWithSite,DirectUI::StandardCreator<CSearchOnlyLibraryPage>>>(a1);
  CSearchOnlyLibraryPage::Class = 0LL;
}
