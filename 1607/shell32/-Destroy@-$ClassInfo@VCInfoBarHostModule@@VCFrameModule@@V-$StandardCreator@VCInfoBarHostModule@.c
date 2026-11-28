/*
 * XREFs of ?Destroy@?$ClassInfo@VCInfoBarHostModule@@VCFrameModule@@V?$StandardCreator@VCInfoBarHostModule@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x1800823E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCInfoBarHostModule@@VCFrameModule@@V?$StandardCreator@VCInfoBarHostModule@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCInfoBarHostModule@@VCFrameModule@@V?$StandardCreator@VCInfoBarHostModule@@@DirectUI@@@0@@Z @ 0x1800821F0 (--$HDelete@V-$ClassInfo@VCInfoBarHostModule@@VCFrameModule@@V-$StandardCreator@VCInfoBarHostModu.c)
 */

void __fastcall DirectUI::ClassInfo<CInfoBarHostModule,CFrameModule,DirectUI::StandardCreator<CInfoBarHostModule>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CInfoBarHostModule,CFrameModule,DirectUI::StandardCreator<CInfoBarHostModule>>>(a1);
  CInfoBarHostModule::Class = 0LL;
}
