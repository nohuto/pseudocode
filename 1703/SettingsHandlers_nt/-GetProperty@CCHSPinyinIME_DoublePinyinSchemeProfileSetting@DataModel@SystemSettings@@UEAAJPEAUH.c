/*
 * XREFs of ?GetProperty@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180143CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180135E10 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@SAJPEBG.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeDeleteSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180135EB8 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeDeleteSetting@DataModel@SystemSettings@@SAJPEBGP.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801360B0 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@SAJPEBGPEA.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const WCHAR *v9; // rcx
  struct IInspectable **v10; // rdx
  struct IInspectable **v11; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // rcx
  int v15; // eax
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // rcx
  const unsigned __int16 *v18; // rcx
  struct SystemSettings::DataModel::ISettingItem *v20; // [rsp+50h] [rbp+30h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v6 = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351D00, v7) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 26);
    v10 = a3;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, v10);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351980, v8) )
  {
    v10 = a3;
    if ( *((_BYTE *)this + 268) )
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                             (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeListIte"
                                                           "mDisplayDescriptionDefault",
                             a3,
                             v11);
    v9 = &pszDefault;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, v10);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180352230, (const unsigned __int16 *)v11) )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v15 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeEditSetting::CreateInstance(v14, &v20);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180352300, v13) )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v15 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDeleteSetting::CreateInstance(v17, &v20);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803520C0, v16) )
      return v6;
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v15 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDefaultSetting::CreateInstance(v18, &v20);
  }
  v6 = v15;
  if ( v15 >= 0 )
    v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v20)(
           v20,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return v6;
}
