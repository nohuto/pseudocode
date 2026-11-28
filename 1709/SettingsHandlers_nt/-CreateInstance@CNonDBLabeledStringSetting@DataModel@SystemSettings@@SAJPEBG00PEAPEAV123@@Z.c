/*
 * XREFs of ?CreateInstance@CNonDBLabeledStringSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x1800A5808
 * Callers:
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800A5A24 (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0CNonDBLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A5758 (--0CNonDBLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNonDBLabeledStringSetting::CreateInstance(
        char *a1,
        char *a2,
        char *a3,
        struct SystemSettings::DataModel::CNonDBLabeledStringSetting **a4)
{
  int v8; // ebx
  SystemSettings::DataModel::CNonDBLabeledStringSetting *v9; // rax
  SystemSettings::DataModel::CNonDBLabeledStringSetting *v10; // rax
  struct SystemSettings::DataModel::CNonDBLabeledStringSetting *v11; // rdi
  SystemSettings::DataModel::CNonDBLabeledStringSetting *v13; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v13 = 0LL;
  v8 = -2147024882;
  v9 = (SystemSettings::DataModel::CNonDBLabeledStringSetting *)operator new(
                                                                  0x130uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = SystemSettings::DataModel::CNonDBLabeledStringSetting::CNonDBLabeledStringSetting(v9);
    v13 = v10;
    v11 = v10;
    if ( v10 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v10 + 216,
             a1,
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v8 >= 0 )
      {
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v11 + 240,
               a2,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v8 >= 0 )
        {
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v11 + 264,
                 a3,
                 0xFFFFFFFFFFFFFFFFuLL);
          if ( v8 >= 0 )
          {
            v13 = 0LL;
            *a4 = v11;
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v8;
}
