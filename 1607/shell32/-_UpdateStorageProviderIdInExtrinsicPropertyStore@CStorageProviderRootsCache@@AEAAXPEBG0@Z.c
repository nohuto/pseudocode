/*
 * XREFs of ?_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z @ 0x18041BA54
 * Callers:
 *     ?RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x18041A5D0 (-RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 *     ?SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x18041B3AC (-SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18007AE24 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800FF564 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180105A34 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z @ 0x1801A0D60 (-ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1802DEED8 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?CreateExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18040A6FC (-CreateExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall CStorageProviderRootsCache::_UpdateStorageProviderIdInExtrinsicPropertyStore(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        Windows::Internal::SyncRootHelpers *a3)
{
  HANDLE FirstFileW; // rax
  void **v6; // r8
  void **v7; // rax
  unsigned __int16 **v8; // r8
  PROPERTYKEY *v9; // r8
  PROPERTYKEY v10; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v11; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+68h] [rbp-98h] BYREF
  HANDLE hFindFile; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID v14; // [rsp+78h] [rbp-88h] BYREF
  __int64 v15; // [rsp+88h] [rbp-78h]
  __int64 v16; // [rsp+90h] [rbp-70h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+A0h] [rbp-60h] BYREF

  if ( a2 )
  {
    *(_QWORD *)&v14.Data1 = 0LL;
    FirstFileW = FindFirstFileW(a2, &FindFileData);
    if ( ResultFromWin32Handle(FirstFileW, &hFindFile) >= 0 )
    {
      FindClose(hFindFile);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      if ( (int)Windows::Internal::FilePlaceholderHelper::CreateExtrinsicPropertyStore(
                  (Windows::Internal::FilePlaceholderHelper *)&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1,
                  &v14,
                  v6) >= 0
        && (*(int (__fastcall **)(_QWORD, const unsigned __int16 *, _WIN32_FIND_DATAW *, __int64))(**(_QWORD **)&v14.Data1
                                                                                                 + 24LL))(
             *(_QWORD *)&v14.Data1,
             a2,
             &FindFileData,
             2LL) >= 0 )
      {
        v12 = 0LL;
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v12);
        if ( (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v14.Data1)(
               *(_QWORD *)&v14.Data1,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v12) >= 0 )
        {
          hFindFile = 0LL;
          v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&hFindFile);
          if ( (int)Windows::Internal::SyncRootHelpers::ConvertFullIdentifierToProviderIdentifier(a3, (char **)v7, v8) >= 0 )
          {
            *(_QWORD *)v14.Data4 = 0LL;
            v10 = PKEY_StorageProviderId;
            v15 = 0LL;
            v16 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14.Data4);
            v15 = -1LL;
            v16 = -1LL;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        &v12,
                        (__int128 *)&v10,
                        (unsigned __int16 **)v14.Data4) < 0
              || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                   (const WCHAR **)v14.Data4,
                   (const WCHAR *)hFindFile,
                   -1) != 2 )
            {
              if ( hFindFile )
              {
                *(_QWORD *)v10.fmtid.Data4 = hFindFile;
                LOWORD(v10.fmtid.Data1) = 31;
                v9 = &v10;
              }
              else
              {
                v11 = 0;
                v9 = (PROPERTYKEY *)&v11;
              }
              if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPERTYKEY *))(*(_QWORD *)v12 + 48LL))(
                     v12,
                     &PKEY_StorageProviderId,
                     v9) >= 0 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 56LL))(v12);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14.Data4);
          }
          if ( hFindFile )
            CoTaskMemFree(hFindFile);
        }
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v12);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  }
}
