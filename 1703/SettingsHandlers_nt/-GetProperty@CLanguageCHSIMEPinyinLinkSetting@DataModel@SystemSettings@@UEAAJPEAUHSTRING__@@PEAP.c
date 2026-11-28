/*
 * XREFs of ?GetProperty@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F9030
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CHSIMENewSettingPage@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800FB8E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CHSIMENewSettingPage@@@wil@@CAX_NW4R.c)
 *     ?CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x18013BB74 (-CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting::GetProperty(
        SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int Instance_LanguageIMESettingsDB; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  __int64 v9; // rdx
  _OWORD *v10; // rcx
  _OWORD *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  int v20; // eax
  _BYTE v22[1952]; // [rsp+20h] [rbp-F68h] BYREF
  _BYTE v23[888]; // [rsp+7C0h] [rbp-7C8h] BYREF
  unsigned __int16 v24[532]; // [rsp+B38h] [rbp-450h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  Instance_LanguageIMESettingsDB = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v7) )
  {
    memset_0(v23, 0, 0x794uLL);
    Instance_LanguageIMESettingsDB = StringCchCopyW(
                                       v24,
                                       0x100uLL,
                                       (size_t *)L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}");
    if ( Instance_LanguageIMESettingsDB >= 0 )
    {
      v9 = 15LL;
      v10 = v22;
      v11 = v23;
      do
      {
        v12 = v11[1];
        *v10 = *v11;
        v13 = v11[2];
        v10[1] = v12;
        v14 = v11[3];
        v10[2] = v13;
        v15 = v11[4];
        v10[3] = v14;
        v16 = v11[5];
        v10[4] = v15;
        v17 = v11[6];
        v10[5] = v16;
        v18 = v11[7];
        v11 += 8;
        v10[6] = v17;
        v10 += 8;
        *(v10 - 1) = v18;
        --v9;
      }
      while ( v9 );
      v19 = *v11;
      v20 = *((_DWORD *)v11 + 4);
      *v10 = v19;
      *((_DWORD *)v10 + 4) = v20;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
      Instance_LanguageIMESettingsDB = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDB(
                                         v22,
                                         (char *)this + 208);
      if ( Instance_LanguageIMESettingsDB >= 0 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((char *)this + 208);
        *a3 = (struct IInspectable *)*((_QWORD *)this + 26);
      }
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803456B8, v8) )
  {
    wil::Feature<__WilFeatureTraits_Feature_CHSIMENewSettingPage>::ReportUsageToService();
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(
                           (const WCHAR *)L"VMInstance/TimeRegionLanguagePageNewCHSPinyinIMEViewmodel.xaml",
                           a3);
  }
  return (unsigned int)Instance_LanguageIMESettingsDB;
}
