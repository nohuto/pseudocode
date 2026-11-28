/*
 * XREFs of ??1?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$E?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x18000AF14
 * Callers:
 *     _dynamic_atexit_destructor_for__g_CHSPinyinIMELogicSingleton__ @ 0x180018600 (_dynamic_atexit_destructor_for__g_CHSPinyinIMELogicSingleton__.c)
 *     ??_G?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$E?GUID_NULL@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x180109F10 (--_G-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$E-GUID_NULL@@3U_GUID@@B@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCIMECommonLogic@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010C964 (-Release@-$CTSmartObj@PEAVCIMECommonLogic@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMe.c)
 *     ?Release@?$CTSmartObj@PEAVCKoreanIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010C9B8 (-Release@-$CTSmartObj@PEAVCKoreanIMEData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageIMELogicSingleton<CCHSPinyinIMEData,_GUID const GUID_NULL>::~CLanguageIMELogicSingleton<CCHSPinyinIMEData,_GUID const GUID_NULL>(
        _QWORD *a1)
{
  *a1 = &CLanguageIMELogicSingleton<CCHSPinyinIMEData,_GUID const GUID_NULL>::`vftable';
  CTSmartObj<CKoreanIMEData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 22);
  CTSmartObj<CIMECommonLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 21);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(a1);
}
