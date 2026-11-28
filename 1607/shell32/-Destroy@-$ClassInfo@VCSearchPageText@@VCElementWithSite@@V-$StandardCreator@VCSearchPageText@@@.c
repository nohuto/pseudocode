/*
 * XREFs of ?Destroy@?$ClassInfo@VCSearchPageText@@VCElementWithSite@@V?$StandardCreator@VCSearchPageText@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x18004AF50
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCSearchPageText@@VCElementWithSite@@V?$StandardCreator@VCSearchPageText@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCSearchPageText@@VCElementWithSite@@V?$StandardCreator@VCSearchPageText@@@DirectUI@@@0@@Z @ 0x18004AD80 (--$HDelete@V-$ClassInfo@VCSearchPageText@@VCElementWithSite@@V-$StandardCreator@VCSearchPageText.c)
 */

void __fastcall DirectUI::ClassInfo<CSearchPageText,CElementWithSite,DirectUI::StandardCreator<CSearchPageText>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CSearchPageText,CElementWithSite,DirectUI::StandardCreator<CSearchPageText>>>(a1);
  CSearchPageText::Class = 0LL;
}
