/*
 * XREFs of ?Destroy@?$ClassInfo@VCPreviewThumbnailInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewThumbnailInner@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x180083AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCPreviewThumbnailInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewThumbnailInner@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCPreviewThumbnailInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewThumbnailInner@@@DirectUI@@@0@@Z @ 0x1800838FC (--$HDelete@V-$ClassInfo@VCPreviewThumbnailInner@@VCElementWithSite@@V-$StandardCreator@VCPreview.c)
 */

void __fastcall DirectUI::ClassInfo<CPreviewThumbnailInner,CElementWithSite,DirectUI::StandardCreator<CPreviewThumbnailInner>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CPreviewThumbnailInner,CElementWithSite,DirectUI::StandardCreator<CPreviewThumbnailInner>>>(a1);
  CPreviewThumbnailInner::Class = 0LL;
}
