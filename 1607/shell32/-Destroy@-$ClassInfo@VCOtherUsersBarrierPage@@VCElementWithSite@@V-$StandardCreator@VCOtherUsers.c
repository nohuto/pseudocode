/*
 * XREFs of ?Destroy@?$ClassInfo@VCOtherUsersBarrierPage@@VCElementWithSite@@V?$StandardCreator@VCOtherUsersBarrierPage@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x18004B910
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCOtherUsersBarrierPage@@VCElementWithSite@@V?$StandardCreator@VCOtherUsersBarrierPage@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCOtherUsersBarrierPage@@VCElementWithSite@@V?$StandardCreator@VCOtherUsersBarrierPage@@@DirectUI@@@0@@Z @ 0x18004B73C (--$HDelete@V-$ClassInfo@VCOtherUsersBarrierPage@@VCElementWithSite@@V-$StandardCreator@VCOtherUs.c)
 */

void __fastcall DirectUI::ClassInfo<COtherUsersBarrierPage,CElementWithSite,DirectUI::StandardCreator<COtherUsersBarrierPage>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<COtherUsersBarrierPage,CElementWithSite,DirectUI::StandardCreator<COtherUsersBarrierPage>>>(a1);
  COtherUsersBarrierPage::Class = 0LL;
}
