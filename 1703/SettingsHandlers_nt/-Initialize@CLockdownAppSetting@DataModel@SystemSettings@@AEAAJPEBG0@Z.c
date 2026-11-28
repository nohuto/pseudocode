/*
 * XREFs of ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801CBAFC
 * Callers:
 *     ?InitializeFromWMI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801CBE90 (-InitializeFromWMI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800BED38 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1?$AbiReference@PEAUISettingItem@DataModel@SystemSettings@@V?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@detail@XWinRT@@QEAA@XZ @ 0x1800BFAB8 (--1-$AbiReference@PEAUISettingItem@DataModel@SystemSettings@@V-$GitStorageType@UISettingItem@Dat.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800C1528 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?DoesLockdownSidExist@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801CB498 (-DoesLockdownSidExist@@YAJPEBGAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?GetAppInfoFromRegistry@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@1AEAI@Z @ 0x1801CB770 (-GetAppInfoFromRegistry@@YAJPEBGAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Inter.c)
 *     ?IsAllowedByAssignedAccessPolicy@LockdownPolicyHelper@@QEAA_NXZ @ 0x1801CD050 (-IsAllowedByAssignedAccessPolicy@LockdownPolicyHelper@@QEAA_NXZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1802299C8 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::Initialize(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        const WCHAR *a2,
        char *a3)
{
  __int64 *v3; // r14
  int AppInfoFromRegistry; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  void *v10; // rbx
  void *ppv; // [rsp+30h] [rbp-69h] BYREF
  __int64 v13; // [rsp+38h] [rbp-61h] BYREF
  _DWORD v14[4]; // [rsp+40h] [rbp-59h] BYREF
  GUID fmtid; // [rsp+50h] [rbp-49h] BYREF
  const wchar_t *v16; // [rsp+60h] [rbp-39h]
  int v17; // [rsp+68h] [rbp-31h]
  __int64 v18; // [rsp+70h] [rbp-29h]
  _QWORD v19[3]; // [rsp+78h] [rbp-21h] BYREF
  __int128 v20; // [rsp+90h] [rbp-9h] BYREF
  int v21; // [rsp+A0h] [rbp+7h]
  PROPERTYKEY v22; // [rsp+A4h] [rbp+Bh]

  v3 = (__int64 *)((char *)this + 240);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
  AppInfoFromRegistry = 0;
  *((_BYTE *)this + 328) = 0;
  *((_DWORD *)this + 62) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 256,
    (char *)&pszDefault,
    0xFFFFFFFFFFFFFFFFuLL);
  v18 = (__int64)this + 304;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 304,
    (char *)&pszDefault,
    0xFFFFFFFFFFFFFFFFuLL);
  memset(v19, 0, sizeof(v19));
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v13);
  v21 = 11;
  ppv = 0LL;
  v22 = PKEY_ItemNameDisplay;
  v20 = PKEY_Tile_LongDisplayName;
  if ( a2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a2[v8] );
    if ( v8 )
    {
      AppInfoFromRegistry = DoesLockdownSidExist(a2, (__int64)v19);
      if ( AppInfoFromRegistry >= 0 && v19[0] && *(_WORD *)v19[0] )
      {
        v17 = 0;
        *(_QWORD *)&fmtid.Data1 = &std::_Node_endif::`vftable';
        *(_QWORD *)fmtid.Data4 = L"Settings";
        v16 = L"AllowAssignedAccess";
        if ( LockdownPolicyHelper::IsAllowedByAssignedAccessPolicy((LockdownPolicyHelper *)&fmtid) )
          *((_BYTE *)this + 328) = 1;
        if ( a3 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( *(_WORD *)&a3[2 * v9] );
          if ( v9 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            if ( SHCreateItemInKnownFolder(
                   &FOLDERID_AppsFolder,
                   0x4000u,
                   (PCWSTR)a3,
                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   &ppv) < 0 )
            {
              AppInfoFromRegistry = GetAppInfoFromRegistry(
                                      (__int64)a2,
                                      (__int64)this + 256,
                                      (__int64)this + 280,
                                      (_DWORD *)this + 62);
              if ( AppInfoFromRegistry >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
                AppInfoFromRegistry = SystemSettings::DataModel::PropValueHelper::CreateString(
                                        *((const WCHAR **)this + 35),
                                        (struct IInspectable **)v3);
                if ( AppInfoFromRegistry >= 0 )
                  goto LABEL_25;
              }
            }
            else
            {
              AppInfoFromRegistry = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                                      (__int64)&v13,
                                      (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                                      0,
                                      (__int64)&v20,
                                      2u);
              if ( AppInfoFromRegistry >= 0 )
              {
                LODWORD(v16) = 11;
                fmtid = (GUID)PKEY_Tile_LongDisplayName;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 256);
                *((_QWORD *)this + 33) = -1LL;
                *((_QWORD *)this + 34) = -1LL;
                if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                            (__int64)&v13,
                            (__int128 *)&fmtid,
                            (unsigned __int16 **)this + 32) >= 0
                  || (LODWORD(v16) = PKEY_ItemNameDisplay.pid,
                      fmtid = PKEY_ItemNameDisplay.fmtid,
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 256),
                      *((_QWORD *)this + 33) = -1LL,
                      *((_QWORD *)this + 34) = -1LL,
                      AppInfoFromRegistry = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                              (__int64)&v13,
                                              (__int128 *)&fmtid,
                                              (unsigned __int16 **)this + 32),
                      AppInfoFromRegistry >= 0) )
                {
                  v10 = ppv;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 280);
                  *((_QWORD *)this + 36) = -1LL;
                  *((_QWORD *)this + 37) = -1LL;
                  AppInfoFromRegistry = (*(__int64 (__fastcall **)(void *, __int64, char *))(*(_QWORD *)v10 + 40LL))(
                                          v10,
                                          2147647488LL,
                                          (char *)this + 280);
                  if ( AppInfoFromRegistry >= 0 )
                  {
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
                    AppInfoFromRegistry = SystemSettings::DataModel::PropValueHelper::CreateString(
                                            *((const WCHAR **)this + 35),
                                            (struct IInspectable **)v3);
                    if ( AppInfoFromRegistry >= 0 )
                    {
                      AppInfoFromRegistry = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                                              (__int64)&v13,
                                              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                                              0,
                                              (__int64)&PKEY_Tile_Background,
                                              1u);
                      if ( AppInfoFromRegistry >= 0 )
                      {
                        LODWORD(v16) = 4;
                        fmtid = (GUID)PKEY_Tile_Background;
                        AppInfoFromRegistry = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                                &v13,
                                                &fmtid,
                                                v14);
                        if ( AppInfoFromRegistry >= 0 )
                        {
                          *((_DWORD *)this + 62) = v14[0];
LABEL_25:
                          AppInfoFromRegistry = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                                  v18,
                                                  a3,
                                                  0xFFFFFFFFFFFFFFFFuLL);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  XWinRT::detail::AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::~AbiReference<SystemSettings::DataModel::ISettingItem *,XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>((__int64)&v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  return (unsigned int)AppInfoFromRegistry;
}
