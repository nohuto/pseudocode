/*
 * XREFs of ?CreateInstance@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSettingNotificationItem@@PEAPEAV123@@Z @ 0x1800D5BEC
 * Callers:
 *     ?_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800D9974 (-_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSetting.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180074994 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ??0CLangugeInstalledProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D3A5C (--0CLangugeInstalledProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180194A34 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLangugeInstalledProfileSetting::CreateInstance(
        struct _LanguageSettingNotificationItem *a1,
        struct SystemSettings::DataModel::CLangugeInstalledProfileSetting **a2)
{
  SystemSettings::DataModel::CLangugeInstalledProfileSetting *v4; // rbx
  SystemSettings::DataModel::CLangugeInstalledProfileSetting *v5; // rax
  int v6; // edi
  SystemSettings::DataModel::CLangugeInstalledProfileSetting *v8; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v8 = 0LL;
  v5 = (SystemSettings::DataModel::CLangugeInstalledProfileSetting *)operator new(
                                                                       0x178uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = SystemSettings::DataModel::CLangugeInstalledProfileSetting::CLangugeInstalledProfileSetting(v5);
    v8 = v4;
  }
  if ( v4 )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)v4 + 256,
           *((_QWORD *)a1 + 1));
    if ( v6 >= 0 )
    {
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
             (__int64)v4 + 280,
             *((_QWORD *)a1 + 2));
      if ( v6 >= 0 )
      {
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
               (__int64)v4 + 328,
               *((_QWORD *)a1 + 4));
        if ( v6 >= 0 )
        {
          v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                 (__int64)v4 + 304,
                 *((_QWORD *)a1 + 3));
          if ( v6 >= 0 )
          {
            *((_DWORD *)v4 + 88) = *((_DWORD *)a1 + 14);
            *((_DWORD *)v4 + 92) = *((_DWORD *)a1 + 18);
            *((_BYTE *)v4 + 356) = 1;
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(&g_LanguageLogicSingleton);
            v8 = 0LL;
            *a2 = v4;
          }
        }
      }
    }
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v6;
}
