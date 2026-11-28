/*
 * XREFs of ??1?$CAutoMemPtr@VCIMECommonLogic@@@@QEAA@XZ @ 0x1800FFE40
 * Callers:
 *     _CLanguageIMELogicSingleton_CCHSWubiIMEData_&GUID_NULL_::_CLanguageIMELogicSingleton_CCHSWubiIMEData_&GUID_NULL__::_1_::dtor$1 @ 0x180019A64 (_CLanguageIMELogicSingleton_CCHSWubiIMEData_-GUID_NULL_--_CLanguageIMELogicSingleto_ea_180019A64.c)
 *     _CLanguageIMELogicSingleton_CCHSPinyinIMEData_&GUID_NULL_::_CLanguageIMELogicSingleton_CCHSPinyinIMEData_&GUID_NULL__::_1_::dtor$1 @ 0x180019B0C (_CLanguageIMELogicSingleton_CCHSPinyinIMEData_-GUID_NULL_--_CLanguageIMELogicSingle_ea_180019B0C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CAutoMemPtr<CIMECommonLogic>::~CAutoMemPtr<CIMECommonLogic>(__int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1 + 3);
    operator delete(v1);
  }
}
