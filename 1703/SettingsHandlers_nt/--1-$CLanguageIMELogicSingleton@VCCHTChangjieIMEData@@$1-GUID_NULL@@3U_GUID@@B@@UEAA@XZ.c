/*
 * XREFs of ??1?$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$1?GUID_NULL@@3U_GUID@@B@@UEAA@XZ @ 0x1800198F0
 * Callers:
 *     _dynamic_atexit_destructor_for__g_CHTChangjieIMELogicSingleton__ @ 0x18004ABA0 (_dynamic_atexit_destructor_for__g_CHTChangjieIMELogicSingleton__.c)
 *     ??_E?$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$1?GUID_NULL@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x180100D10 (--_E-$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$1-GUID_NULL@@3U_GUID@@B@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

int __fastcall CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>::~CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>(
        _QWORD *a1)
{
  _QWORD *v2; // rcx
  __int64 *v3; // rdi

  *a1 = &CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>::`vftable';
  v2 = (_QWORD *)a1[22];
  a1[22] = 0LL;
  if ( v2 )
  {
    *v2 = &CCHTIMEDataBase::`vftable';
    operator delete(v2);
  }
  v3 = (__int64 *)a1[21];
  a1[21] = 0LL;
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3 + 3);
    operator delete(v3);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)a1);
}
