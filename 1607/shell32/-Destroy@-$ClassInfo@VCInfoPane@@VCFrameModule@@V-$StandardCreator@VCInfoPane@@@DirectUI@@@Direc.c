/*
 * XREFs of ?Destroy@?$ClassInfo@VCInfoPane@@VCFrameModule@@V?$StandardCreator@VCInfoPane@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x180059A60
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCInfoPane@@VCFrameModule@@V?$StandardCreator@VCInfoPane@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCInfoPane@@VCFrameModule@@V?$StandardCreator@VCInfoPane@@@DirectUI@@@0@@Z @ 0x180059868 (--$HDelete@V-$ClassInfo@VCInfoPane@@VCFrameModule@@V-$StandardCreator@VCInfoPane@@@DirectUI@@@Di.c)
 */

void __fastcall DirectUI::ClassInfo<CInfoPane,CFrameModule,DirectUI::StandardCreator<CInfoPane>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CInfoPane,CFrameModule,DirectUI::StandardCreator<CInfoPane>>>(a1);
  CInfoPane::Class = 0LL;
}
