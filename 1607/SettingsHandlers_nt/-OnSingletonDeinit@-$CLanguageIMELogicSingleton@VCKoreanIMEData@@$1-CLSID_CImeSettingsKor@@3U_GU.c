/*
 * XREFs of ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1?CLSID_CImeSettingsKor@@3U_GUID@@B@@MEAAXXZ @ 0x180114FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCIMECommonLogic@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180115534 (-Release@-$CTSmartObj@PEAVCIMECommonLogic@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMe.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>::OnSingletonDeinit(
        __int64 a1)
{
  CTSmartObj<CIMECommonLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 168);
  return CTSmartObj<CKoreanIMEData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 176);
}
