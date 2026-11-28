/*
 * XREFs of ?Destroy@?$ClassInfo@VCCommandModule@@VCFrameModule@@V?$StandardCreator@VCCommandModule@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x180082050
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCCommandModule@@VCFrameModule@@V?$StandardCreator@VCCommandModule@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCCommandModule@@VCFrameModule@@V?$StandardCreator@VCCommandModule@@@DirectUI@@@0@@Z @ 0x180081E48 (--$HDelete@V-$ClassInfo@VCCommandModule@@VCFrameModule@@V-$StandardCreator@VCCommandModule@@@Dir.c)
 */

void __fastcall DirectUI::ClassInfo<CCommandModule,CFrameModule,DirectUI::StandardCreator<CCommandModule>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CCommandModule,CFrameModule,DirectUI::StandardCreator<CCommandModule>>>(a1);
  CCommandModule::Class = 0LL;
}
