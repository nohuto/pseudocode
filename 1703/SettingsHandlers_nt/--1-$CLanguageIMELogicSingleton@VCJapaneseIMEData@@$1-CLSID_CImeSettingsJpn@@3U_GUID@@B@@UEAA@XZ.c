/*
 * XREFs of ??1?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAA@XZ @ 0x180019B20
 * Callers:
 *     _dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__ @ 0x18004ABC0 (_dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__.c)
 *     ??_E?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x180100D70 (--_E-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1-CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_GCJapaneseIMEData@@QEAAPEAXI@Z @ 0x180101110 (--_GCJapaneseIMEData@@QEAAPEAXI@Z.c)
 */

int __fastcall CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::~CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>(
        _QWORD *a1,
        unsigned int a2)
{
  CJapaneseIMEData *v3; // rcx
  __int64 *v4; // rdi

  *a1 = &CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  v3 = (CJapaneseIMEData *)a1[22];
  a1[22] = 0LL;
  if ( v3 )
    CJapaneseIMEData::`scalar deleting destructor'(v3, a2);
  v4 = (__int64 *)a1[21];
  a1[21] = 0LL;
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4 + 3);
    operator delete(v4);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)a1);
}
