/*
 * XREFs of ??1?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1?CLSID_CImeSettingsKor@@3U_GUID@@B@@UEAA@XZ @ 0x180016108
 * Callers:
 *     _dynamic_atexit_destructor_for__g_KoreanIMELogicSingleton__ @ 0x180047640 (_dynamic_atexit_destructor_for__g_KoreanIMELogicSingleton__.c)
 *     ??_E?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1?CLSID_CImeSettingsKor@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x180112130 (--_E-$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1-CLSID_CImeSettingsKor@@3U_GUID@@B@@UEAAPEAX.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCIMECommonLogic@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180115534 (-Release@-$CTSmartObj@PEAVCIMECommonLogic@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMe.c)
 *     ?Release@?$CTSmartObj@PEAVCKoreanIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180115588 (-Release@-$CTSmartObj@PEAVCKoreanIMEData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>::~CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>(
        _QWORD *a1)
{
  *a1 = &CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>::`vftable';
  CTSmartObj<CKoreanIMEData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 22);
  CTSmartObj<CIMECommonLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 21);
  return SystemSettings::DataModel::CSingletonHelper<IMENotification>::~CSingletonHelper<IMENotification>(a1);
}
