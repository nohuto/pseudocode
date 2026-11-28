/*
 * XREFs of ?CreateInstance@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSettingNotificationItem@@PEAPEAV123@@Z @ 0x1800D5164
 * Callers:
 *     ?_AddAvailableLanguageProfile@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800D98B4 (-_AddAvailableLanguageProfile@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettin.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0CLanguageAvailableProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D2BB8 (--0CLanguageAvailableProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfileSetting::CreateInstance(
        char **a1,
        struct SystemSettings::DataModel::CLanguageAvailableProfileSetting **a2)
{
  SystemSettings::DataModel::CLanguageAvailableProfileSetting *v4; // rax
  SystemSettings::DataModel::CLanguageAvailableProfileSetting *v5; // rax
  SystemSettings::DataModel::CLanguageAvailableProfileSetting *v6; // rbx
  int v7; // edi
  int v8; // eax
  SystemSettings::DataModel::CLanguageAvailableProfileSetting *v10; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  v4 = (SystemSettings::DataModel::CLanguageAvailableProfileSetting *)operator new(
                                                                        0x148uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v4
    && (v5 = SystemSettings::DataModel::CLanguageAvailableProfileSetting::CLanguageAvailableProfileSetting(v4),
        v10 = v5,
        (v6 = v5) != 0LL) )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v5 + 224,
           a1[1],
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 >= 0 )
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v6 + 272,
             a1[2],
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v7 >= 0 )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v6 + 296,
               a1[3],
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v7 >= 0 )
        {
          v8 = *((_DWORD *)a1 + 15);
          v10 = 0LL;
          *((_DWORD *)v6 + 80) = v8;
          *((_BYTE *)v6 + 324) = *((_BYTE *)a1 + 64);
          *a2 = v6;
        }
      }
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v7;
}
