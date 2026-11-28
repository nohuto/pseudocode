/*
 * XREFs of ?Evaluate@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUIAppInfo@DataModel@3@PEAE@Z @ 0x1802BF920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005A010 (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800E201C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ @ 0x1800E30CC (--1-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800E5160 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1802855D0 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C33CC (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::Evaluate(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        struct SystemSettings::DataModel::IAppInfo *a2,
        bool *a3)
{
  const WCHAR *StringRawBuffer; // rax
  LONG v7; // [rsp+30h] [rbp-69h] BYREF
  __int64 v8; // [rsp+38h] [rbp-61h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-59h] BYREF
  HSTRING string; // [rsp+48h] [rbp-51h] BYREF
  __int128 v11; // [rsp+50h] [rbp-49h] BYREF
  int v12; // [rsp+60h] [rbp-39h]
  unsigned __int16 *v13; // [rsp+70h] [rbp-29h] BYREF
  __int64 v14; // [rsp+78h] [rbp-21h]
  __int64 v15; // [rsp+80h] [rbp-19h]
  __int128 v16; // [rsp+88h] [rbp-11h] BYREF
  int v17; // [rsp+98h] [rbp-1h]
  __int128 v18; // [rsp+9Ch] [rbp+3h]
  int v19; // [rsp+ACh] [rbp+13h]
  __int128 v20; // [rsp+B0h] [rbp+17h]
  int v21; // [rsp+C0h] [rbp+27h]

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
      if ( CompareStringOrdinal(StringRawBuffer, -1, (LPCWCH)L"Inbox", -1, 0) != 2 )
      {
        v9 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        if ( (int)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
                    (__int64)a2 + 32,
                    (__int64)&GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                    &v9) >= 0 )
        {
          v17 = 14;
          v16 = PKEY_AppUserModel_HostEnvironment;
          v19 = 18;
          v21 = 19;
          v18 = PKEY_AppUserModel_InstalledBy;
          v20 = PKEY_AppUserModel_ParentID;
          ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v8);
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v8, v9, 0, (__int64)&v16, 3u) >= 0 )
          {
            v7 = 0;
            v11 = PKEY_AppUserModel_HostEnvironment;
            v12 = 14;
            if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v8, &v11, &v7) >= 0
              && (unsigned int)(v7 - 1) <= 1 )
            {
              v7 = 0;
              v11 = PKEY_AppUserModel_InstalledBy;
              v12 = 18;
              if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v8, &v11, &v7) < 0
                || !v7 )
              {
                v13 = 0LL;
                v11 = PKEY_AppUserModel_ParentID;
                v14 = 0LL;
                v15 = 0LL;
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
          CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>((__int64)&v8);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      }
    }
    WindowsDeleteString(string);
  }
  return 0LL;
}
