/*
 * XREFs of ??1?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x180019A78
 * Callers:
 *     _dynamic_atexit_destructor_for__g_CHSPinyinIMELogicSingleton__ @ 0x18004AB70 (_dynamic_atexit_destructor_for__g_CHSPinyinIMELogicSingleton__.c)
 *     ??_E?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x180100C80 (--_E-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::~CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>(
        _QWORD *a1)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx
  __int64 *v3; // rdi
  _QWORD *v5; // [rsp+48h] [rbp+10h]

  *a1 = &CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::`vftable';
  v5 = a1 + 22;
  v2 = (void (__fastcall ***)(_QWORD, __int64))a1[22];
  *v5 = 0LL;
  if ( v2 )
    (**v2)(v2, 1LL);
  v3 = (__int64 *)a1[21];
  a1[21] = 0LL;
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3 + 3);
    operator delete(v3);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)a1);
}
