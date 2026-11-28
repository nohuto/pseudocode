/*
 * XREFs of ?Destroy@?$ClassInfo@VCControlPanelCategoryModule@@VCFrameModule@@V?$StandardCreator@VCControlPanelCategoryModule@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x180083500
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCControlPanelCategoryModule@@VCFrameModule@@V?$StandardCreator@VCControlPanelCategoryModule@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCControlPanelCategoryModule@@VCFrameModule@@V?$StandardCreator@VCControlPanelCategoryModule@@@DirectUI@@@0@@Z @ 0x180083328 (--$HDelete@V-$ClassInfo@VCControlPanelCategoryModule@@VCFrameModule@@V-$StandardCreator@VCContro.c)
 */

void __fastcall DirectUI::ClassInfo<CControlPanelCategoryModule,CFrameModule,DirectUI::StandardCreator<CControlPanelCategoryModule>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CControlPanelCategoryModule,CFrameModule,DirectUI::StandardCreator<CControlPanelCategoryModule>>>(a1);
  CControlPanelCategoryModule::Class = 0LL;
}
