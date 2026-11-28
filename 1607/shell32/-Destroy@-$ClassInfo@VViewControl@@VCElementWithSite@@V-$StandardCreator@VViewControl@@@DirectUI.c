/*
 * XREFs of ?Destroy@?$ClassInfo@VViewControl@@VCElementWithSite@@V?$StandardCreator@VViewControl@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x180082F00
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VViewControl@@VCElementWithSite@@V?$StandardCreator@VViewControl@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VViewControl@@VCElementWithSite@@V?$StandardCreator@VViewControl@@@DirectUI@@@0@@Z @ 0x180082D10 (--$HDelete@V-$ClassInfo@VViewControl@@VCElementWithSite@@V-$StandardCreator@VViewControl@@@Direc.c)
 */

void __fastcall DirectUI::ClassInfo<ViewControl,CElementWithSite,DirectUI::StandardCreator<ViewControl>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<ViewControl,CElementWithSite,DirectUI::StandardCreator<ViewControl>>>(a1);
  ViewControl::Class = 0LL;
}
