/*
 * XREFs of ??1?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$E?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x18000B034
 * Callers:
 *     _dynamic_atexit_destructor_for__g_CHTQuickIMELogicSingleton__ @ 0x180018640 (_dynamic_atexit_destructor_for__g_CHTQuickIMELogicSingleton__.c)
 *     ??_E?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$E?GUID_NULL@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x18010A010 (--_E-$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$E-GUID_NULL@@3U_GUID@@B@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCCHTChangjieIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010C940 (-Release@-$CTSmartObj@PEAVCCHTChangjieIMEData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyN.c)
 *     ?Release@?$CTSmartObj@PEAVCIMECommonLogic@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010C964 (-Release@-$CTSmartObj@PEAVCIMECommonLogic@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageIMELogicSingleton<CCHTQuickIMEData,_GUID const GUID_NULL>::~CLanguageIMELogicSingleton<CCHTQuickIMEData,_GUID const GUID_NULL>(
        _QWORD *a1)
{
  *a1 = &CLanguageIMELogicSingleton<CCHTQuickIMEData,_GUID const GUID_NULL>::`vftable';
  CTSmartObj<CCHTChangjieIMEData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 22);
  CTSmartObj<CIMECommonLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 21);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(a1);
}
