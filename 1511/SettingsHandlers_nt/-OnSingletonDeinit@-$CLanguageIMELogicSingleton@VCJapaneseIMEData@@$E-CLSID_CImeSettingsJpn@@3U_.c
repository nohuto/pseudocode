/*
 * XREFs of ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$E?CLSID_CImeSettingsJpn@@3U_GUID@@B@@MEAAXXZ @ 0x18010C630
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCIMECommonLogic@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010C964 (-Release@-$CTSmartObj@PEAVCIMECommonLogic@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMe.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CJapaneseIMEData,_GUID const CLSID_CImeSettingsJpn>::OnSingletonDeinit(
        __int64 a1)
{
  CTSmartObj<CIMECommonLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 168);
  return CTSmartObj<CJapaneseIMEData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 176);
}
