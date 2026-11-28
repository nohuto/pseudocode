/*
 * XREFs of ?Register@CStatusBarModuleInner@@SAJXZ @ 0x18001E500
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCStatusBarModuleInner@@VCElementWithSite@@V?$StandardCreator@VCStatusBarModuleInner@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18009ED70 (-Register@-$ClassInfo@VCStatusBarModuleInner@@VCElementWithSite@@V-$StandardCreator@VCStatusBarM.c)
 */

__int64 CStatusBarModuleInner::Register(void)
{
  return DirectUI::ClassInfo<CStatusBarModuleInner,CElementWithSite,DirectUI::StandardCreator<CStatusBarModuleInner>>::Register();
}
