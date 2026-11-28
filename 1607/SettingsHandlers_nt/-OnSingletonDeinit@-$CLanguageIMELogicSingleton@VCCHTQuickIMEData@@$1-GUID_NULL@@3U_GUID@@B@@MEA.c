/*
 * XREFs of ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@MEAAXXZ @ 0x180114F60
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCIMECommonLogic@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180115534 (-Release@-$CTSmartObj@PEAVCIMECommonLogic@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMe.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::OnSingletonDeinit(__int64 a1)
{
  CTSmartObj<CIMECommonLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 168);
  return CTSmartObj<CCHTChangjieIMEData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 176);
}
