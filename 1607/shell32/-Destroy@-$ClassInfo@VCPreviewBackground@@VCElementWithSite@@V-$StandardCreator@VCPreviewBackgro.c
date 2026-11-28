/*
 * XREFs of ?Destroy@?$ClassInfo@VCPreviewBackground@@VCElementWithSite@@V?$StandardCreator@VCPreviewBackground@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x18004EE20
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCPreviewBackground@@VCElementWithSite@@V?$StandardCreator@VCPreviewBackground@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCPreviewBackground@@VCElementWithSite@@V?$StandardCreator@VCPreviewBackground@@@DirectUI@@@0@@Z @ 0x18004EC18 (--$HDelete@V-$ClassInfo@VCPreviewBackground@@VCElementWithSite@@V-$StandardCreator@VCPreviewBack.c)
 */

void __fastcall DirectUI::ClassInfo<CPreviewBackground,CElementWithSite,DirectUI::StandardCreator<CPreviewBackground>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CPreviewBackground,CElementWithSite,DirectUI::StandardCreator<CPreviewBackground>>>(a1);
  CPreviewBackground::Class = 0LL;
}
