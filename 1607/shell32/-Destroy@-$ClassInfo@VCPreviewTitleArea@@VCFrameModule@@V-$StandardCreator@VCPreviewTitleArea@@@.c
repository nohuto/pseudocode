/*
 * XREFs of ?Destroy@?$ClassInfo@VCPreviewTitleArea@@VCFrameModule@@V?$StandardCreator@VCPreviewTitleArea@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x180046EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCPreviewTitleArea@@VCFrameModule@@V?$StandardCreator@VCPreviewTitleArea@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCPreviewTitleArea@@VCFrameModule@@V?$StandardCreator@VCPreviewTitleArea@@@DirectUI@@@0@@Z @ 0x180046CD4 (--$HDelete@V-$ClassInfo@VCPreviewTitleArea@@VCFrameModule@@V-$StandardCreator@VCPreviewTitleArea.c)
 */

void __fastcall DirectUI::ClassInfo<CPreviewTitleArea,CFrameModule,DirectUI::StandardCreator<CPreviewTitleArea>>::Destroy(
        void *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CPreviewTitleArea,CFrameModule,DirectUI::StandardCreator<CPreviewTitleArea>>>(a1);
  CPreviewTitleArea::Class = 0LL;
}
