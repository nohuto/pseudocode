/*
 * XREFs of ?Destroy@?$ClassInfo@VCSaveDialogPreviewMetadata@@VCPreviewMetadata@@V?$StandardCreator@VCSaveDialogPreviewMetadata@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x1800838E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCSaveDialogPreviewMetadata@@VCPreviewMetadata@@V?$StandardCreator@VCSaveDialogPreviewMetadata@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCSaveDialogPreviewMetadata@@VCPreviewMetadata@@V?$StandardCreator@VCSaveDialogPreviewMetadata@@@DirectUI@@@0@@Z @ 0x18008370C (--$HDelete@V-$ClassInfo@VCSaveDialogPreviewMetadata@@VCPreviewMetadata@@V-$StandardCreator@VCSav.c)
 */

void __fastcall DirectUI::ClassInfo<CSaveDialogPreviewMetadata,CPreviewMetadata,DirectUI::StandardCreator<CSaveDialogPreviewMetadata>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CSaveDialogPreviewMetadata,CPreviewMetadata,DirectUI::StandardCreator<CSaveDialogPreviewMetadata>>>(a1);
  CSaveDialogPreviewMetadata::Class = 0LL;
}
