/*
 * XREFs of ??1?$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$E?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x18000AFD4
 * Callers:
 *     _dynamic_atexit_destructor_for__g_CHTChangjieIMELogicSingleton__ @ 0x180018630 (_dynamic_atexit_destructor_for__g_CHTChangjieIMELogicSingleton__.c)
 *     ??_E?$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$E?GUID_NULL@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x180109FD0 (--_E-$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$E-GUID_NULL@@3U_GUID@@B@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCCHTChangjieIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010C940 (-Release@-$CTSmartObj@PEAVCCHTChangjieIMEData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyN.c)
 *     ?Release@?$CTSmartObj@PEAVCIMECommonLogic@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010C964 (-Release@-$CTSmartObj@PEAVCIMECommonLogic@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageIMELogicSingleton<CCHTChangjieIMEData,_GUID const GUID_NULL>::~CLanguageIMELogicSingleton<CCHTChangjieIMEData,_GUID const GUID_NULL>(
        _QWORD *a1)
{
  *a1 = &CLanguageIMELogicSingleton<CCHTChangjieIMEData,_GUID const GUID_NULL>::`vftable';
  CTSmartObj<CCHTChangjieIMEData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 22);
  CTSmartObj<CIMECommonLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 21);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(a1);
}
