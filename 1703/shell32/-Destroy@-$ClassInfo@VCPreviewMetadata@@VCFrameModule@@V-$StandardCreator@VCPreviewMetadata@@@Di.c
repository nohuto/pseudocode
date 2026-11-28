/*
 * XREFs of ?Destroy@?$ClassInfo@VCPreviewMetadata@@VCFrameModule@@V?$StandardCreator@VCPreviewMetadata@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x1800FBA70
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x1800F8C98 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CPreviewMetadata,CFrameModule,DirectUI::StandardCreator<CPreviewMetadata>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CPreviewMetadata::Class = 0LL;
}
