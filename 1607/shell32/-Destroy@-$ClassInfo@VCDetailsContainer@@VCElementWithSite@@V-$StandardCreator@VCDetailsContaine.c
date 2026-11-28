/*
 * XREFs of ?Destroy@?$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V?$StandardCreator@VCDetailsContainer@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x18004DD50
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V?$StandardCreator@VCDetailsContainer@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V?$StandardCreator@VCDetailsContainer@@@DirectUI@@@0@@Z @ 0x18004DB4C (--$HDelete@V-$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V-$StandardCreator@VCDetailsConta.c)
 */

void __fastcall DirectUI::ClassInfo<CDetailsContainer,CElementWithSite,DirectUI::StandardCreator<CDetailsContainer>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CDetailsContainer,CElementWithSite,DirectUI::StandardCreator<CDetailsContainer>>>(a1);
  CDetailsContainer::Class = 0LL;
}
