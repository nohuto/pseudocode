/*
 * XREFs of ??1?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$E?CLSID_CImeSettingsKor@@3U_GUID@@B@@UEAA@XZ @ 0x18000B094
 * Callers:
 *     _dynamic_atexit_destructor_for__g_KoreanIMELogicSingleton__ @ 0x180018660 (_dynamic_atexit_destructor_for__g_KoreanIMELogicSingleton__.c)
 *     ??_E?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$E?CLSID_CImeSettingsKor@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x18010A090 (--_E-$CLanguageIMELogicSingleton@VCKoreanIMEData@@$E-CLSID_CImeSettingsKor@@3U_GUID@@B@@UEAAPEAX.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCIMECommonLogic@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010C964 (-Release@-$CTSmartObj@PEAVCIMECommonLogic@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMe.c)
 *     ?Release@?$CTSmartObj@PEAVCKoreanIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010C9B8 (-Release@-$CTSmartObj@PEAVCKoreanIMEData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageIMELogicSingleton<CKoreanIMEData,_GUID const CLSID_CImeSettingsKor>::~CLanguageIMELogicSingleton<CKoreanIMEData,_GUID const CLSID_CImeSettingsKor>(
        _QWORD *a1)
{
  *a1 = &CLanguageIMELogicSingleton<CKoreanIMEData,_GUID const CLSID_CImeSettingsKor>::`vftable';
  CTSmartObj<CKoreanIMEData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 22);
  CTSmartObj<CIMECommonLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 21);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(a1);
}
