/*
 * XREFs of ??1?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x180016228
 * Callers:
 *     _dynamic_atexit_destructor_for__g_CHSWubiIMELogicSingleton__ @ 0x1800475F0 (_dynamic_atexit_destructor_for__g_CHSWubiIMELogicSingleton__.c)
 *     ??_E?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x180111FF0 (--_E-$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1-GUID_NULL@@3U_GUID@@B@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCDataDeployment@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801154BC (-Release@-$CTSmartObj@PEAVCDataDeployment@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMe.c)
 *     ?Release@?$CTSmartObj@PEAVCIMECommonLogic@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180115534 (-Release@-$CTSmartObj@PEAVCIMECommonLogic@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMe.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::~CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>(
        _QWORD *a1)
{
  *a1 = &CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::`vftable';
  CTSmartObj<CDataDeployment *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 22);
  CTSmartObj<CIMECommonLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 21);
  return SystemSettings::DataModel::CSingletonHelper<IMENotification>::~CSingletonHelper<IMENotification>(a1);
}
