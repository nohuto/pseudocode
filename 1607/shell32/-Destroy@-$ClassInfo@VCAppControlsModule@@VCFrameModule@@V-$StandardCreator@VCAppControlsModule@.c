/*
 * XREFs of ?Destroy@?$ClassInfo@VCAppControlsModule@@VCFrameModule@@V?$StandardCreator@VCAppControlsModule@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x18004E350
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCAppControlsModule@@VCFrameModule@@V?$StandardCreator@VCAppControlsModule@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCAppControlsModule@@VCFrameModule@@V?$StandardCreator@VCAppControlsModule@@@DirectUI@@@0@@Z @ 0x18004E17C (--$HDelete@V-$ClassInfo@VCAppControlsModule@@VCFrameModule@@V-$StandardCreator@VCAppControlsModu.c)
 */

void __fastcall DirectUI::ClassInfo<CAppControlsModule,CFrameModule,DirectUI::StandardCreator<CAppControlsModule>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CAppControlsModule,CFrameModule,DirectUI::StandardCreator<CAppControlsModule>>>(a1);
  CAppControlsModule::Class = 0LL;
}
