/*
 * XREFs of ?Evaluate@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUIAppInfo@DataModel@3@PEAE@Z @ 0x18021F530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x180050E7C (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006281C (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800AAEF0 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800AD648 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18019AF3C (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180221C64 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::Evaluate(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        struct SystemSettings::DataModel::IAppInfo *a2,
        bool *a3)
{
  const WCHAR *StringRawBuffer; // rax
  LONG v7; // [rsp+38h] [rbp-79h] BYREF
  __int64 v8; // [rsp+40h] [rbp-71h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-69h] BYREF
  HSTRING string; // [rsp+50h] [rbp-61h] BYREF
  __int128 v11; // [rsp+58h] [rbp-59h] BYREF
  int v12; // [rsp+68h] [rbp-49h]
  unsigned __int16 *v13; // [rsp+78h] [rbp-39h] BYREF
  __int64 v14; // [rsp+80h] [rbp-31h]
  __int64 v15; // [rsp+88h] [rbp-29h]
  __int64 v16; // [rsp+90h] [rbp-21h]
  __int128 v17; // [rsp+98h] [rbp-19h] BYREF
  int v18; // [rsp+A8h] [rbp-9h]
  __int128 v19; // [rsp+ACh] [rbp-5h]
  int v20; // [rsp+BCh] [rbp+Bh]
  __int128 v21; // [rsp+C0h] [rbp+Fh]
  int v22; // [rsp+D0h] [rbp+1Fh]

  v16 = -2LL;
  *a3 = 0;
  *a3 = (*((_BYTE *)this + 40) & 2) != 0;
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
  {
    *a3 = 0;
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(a2, &string) >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"Inbox", -1, 0) != 2 )
      {
        v9 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        if ( (int)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
                    (__int64)a2 + 32,
                    (__int64)&GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                    &v9) >= 0 )
        {
          v17 = PKEY_AppUserModel_HostEnvironment;
          v18 = 14;
          v19 = PKEY_AppUserModel_InstalledBy;
          v20 = 18;
          v21 = PKEY_AppUserModel_ParentID;
          v22 = 19;
          v8 = 0LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v8, v9, 0, (__int64)&v17, 3u) >= 0 )
          {
            v7 = 0;
            v11 = PKEY_AppUserModel_HostEnvironment;
            v12 = 14;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v8, &v11, &v7) >= 0
              && (unsigned int)(v7 - 1) <= 1 )
            {
              v7 = 0;
              v11 = PKEY_AppUserModel_InstalledBy;
              v12 = 18;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v8, &v11, &v7) < 0 || !v7 )
              {
                v13 = 0LL;
                v14 = 0LL;
                v15 = 0LL;
                v11 = PKEY_AppUserModel_ParentID;
                v12 = 19;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
                v14 = -1LL;
                v15 = -1LL;
                if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v8, &v11, &v13) < 0
                  || !v13
                  || !*v13 )
                {
                  *a3 = 1;
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
              }
            }
          }
          XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(&v8);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      }
    }
    WindowsDeleteString(string);
  }
  return 0LL;
}
