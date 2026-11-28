/*
 * XREFs of ?Destroy@?$ClassInfo@VCPreviewThumbnail@@VCFrameModule@@V?$StandardCreator@VCPreviewThumbnail@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x180047F00
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCPreviewThumbnail@@VCFrameModule@@V?$StandardCreator@VCPreviewThumbnail@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCPreviewThumbnail@@VCFrameModule@@V?$StandardCreator@VCPreviewThumbnail@@@DirectUI@@@0@@Z @ 0x180047D24 (--$HDelete@V-$ClassInfo@VCPreviewThumbnail@@VCFrameModule@@V-$StandardCreator@VCPreviewThumbnail.c)
 */

void __fastcall DirectUI::ClassInfo<CPreviewThumbnail,CFrameModule,DirectUI::StandardCreator<CPreviewThumbnail>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CPreviewThumbnail,CFrameModule,DirectUI::StandardCreator<CPreviewThumbnail>>>(a1);
  CPreviewThumbnail::Class = 0LL;
}
