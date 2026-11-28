/*
 * XREFs of ?Destroy@?$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V?$StandardCreator@VCMetadataElement@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x180062840
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V?$StandardCreator@VCSaveDialogPreviewMetadataInner@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V?$StandardCreator@VCSaveDialogPreviewMetadataInner@@@DirectUI@@@0@@Z @ 0x180062444 (--$HDelete@V-$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V-$StandardCre.c)
 */

void __fastcall DirectUI::ClassInfo<CMetadataElement,CMetadataLabel,DirectUI::StandardCreator<CMetadataElement>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CSaveDialogPreviewMetadataInner,CPreviewMetadataInner,DirectUI::StandardCreator<CSaveDialogPreviewMetadataInner>>>(a1);
  CMetadataElement::Class = 0LL;
}
