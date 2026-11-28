/*
 * XREFs of ??1?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$E?CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAA@XZ @ 0x18000AEB4
 * Callers:
 *     _dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__ @ 0x180018650 (_dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__.c)
 *     ??_E?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$E?CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x18010A050 (--_E-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$E-CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAAPE.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCIMECommonLogic@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010C964 (-Release@-$CTSmartObj@PEAVCIMECommonLogic@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMe.c)
 *     ?Release@?$CTSmartObj@PEAVCJapaneseIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010C994 (-Release@-$CTSmartObj@PEAVCJapaneseIMEData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewM.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageIMELogicSingleton<CJapaneseIMEData,_GUID const CLSID_CImeSettingsJpn>::~CLanguageIMELogicSingleton<CJapaneseIMEData,_GUID const CLSID_CImeSettingsJpn>(
        _QWORD *a1)
{
  *a1 = &CLanguageIMELogicSingleton<CJapaneseIMEData,_GUID const CLSID_CImeSettingsJpn>::`vftable';
  CTSmartObj<CJapaneseIMEData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 22);
  CTSmartObj<CIMECommonLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 21);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(a1);
}
