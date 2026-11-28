/*
 * XREFs of ??1?$CAutoMemPtr@VCIMECommonLogic@@@@QEAA@XZ @ 0x180110B94
 * Callers:
 *     _CLanguageIMELogicSingleton_CCHSWubiIMEData_&GUID_NULL_::_CLanguageIMELogicSingleton_CCHSWubiIMEData_&GUID_NULL__::_1_::dtor$1 @ 0x180016285 (_CLanguageIMELogicSingleton_CCHSWubiIMEData_-GUID_NULL_--_CLanguageIMELogicSingleto_ea_180016285.c)
 *     _CLanguageIMELogicSingleton_CCHSPinyinIMEData_&GUID_NULL_::_CLanguageIMELogicSingleton_CCHSPinyinIMEData_&GUID_NULL__::_1_::dtor$1 @ 0x1800162FD (_CLanguageIMELogicSingleton_CCHSPinyinIMEData_-GUID_NULL_--_CLanguageIMELogicSingle_ea_1800162FD.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAutoMemPtr<CIMECommonLogic>::~CAutoMemPtr<CIMECommonLogic>(__int64 a1)
{
  return CTSmartObj<CIMECommonLogic *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1);
}
