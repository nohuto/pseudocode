/*
 * XREFs of ?_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z @ 0x1803F7FE4
 * Callers:
 *     ?RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x1803F6B60 (-RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 *     ?SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803F7924 (-SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18006EDD4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180154B08 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?CreateExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E4FA8 (-CreateExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z @ 0x1803F4E14 (-ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z.c)
 */

void __fastcall CStorageProviderRootsCache::_UpdateStorageProviderIdInExtrinsicPropertyStore(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        Windows::Internal::SyncRootHelpers *a3)
{
  HANDLE FirstFileW; // rbx
  signed int LastError; // eax
  bool v7; // sf
  signed int v8; // eax
  void **v9; // r8
  char **v10; // rax
  unsigned __int16 **v11; // r8
  PROPERTYKEY *p_SecuritySet; // rsi
  PROPERTYKEY SecuritySet; // [rsp+20h] [rbp-E0h] BYREF
  __int16 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v16; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v17; // [rsp+70h] [rbp-90h] BYREF
  __int64 v18; // [rsp+78h] [rbp-88h]
  __int64 v19; // [rsp+80h] [rbp-80h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+90h] [rbp-70h] BYREF

  if ( !a2 )
    return;
  *(_QWORD *)&v16.Data1 = 0LL;
  FirstFileW = FindFirstFileW(a2, &FindFileData);
  if ( FirstFileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v7 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_7;
    v8 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v8 = 0;
  }
  v7 = v8 < 0;
LABEL_7:
  if ( !v7 )
  {
    FindClose(FirstFileW);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
    if ( (int)Windows::Internal::FilePlaceholderHelper::CreateExtrinsicPropertyStore(
                (Windows::Internal::FilePlaceholderHelper *)&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1,
                &v16,
                v9) >= 0
      && (*(int (__fastcall **)(_QWORD, const unsigned __int16 *, _WIN32_FIND_DATAW *, __int64))(**(_QWORD **)&v16.Data1
                                                                                               + 24LL))(
           *(_QWORD *)&v16.Data1,
           a2,
           &FindFileData,
           2LL) >= 0 )
    {
      v15 = 0LL;
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v15);
      if ( (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v16.Data1)(
             *(_QWORD *)&v16.Data1,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v15) >= 0 )
      {
        *(_QWORD *)v16.Data4 = 0LL;
        v10 = (char **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)v16.Data4);
        if ( (int)Windows::Internal::SyncRootHelpers::ConvertFullIdentifierToProviderIdentifier(a3, v10, v11) >= 0 )
        {
          v17 = 0LL;
          SecuritySet = PKEY_StorageProviderId;
          v18 = 0LL;
          v19 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
          v18 = -1LL;
          v19 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v15,
                      (__int128 *)&SecuritySet,
                      &v17) < 0
            || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 (const WCHAR **)&v17,
                 *(const WCHAR **)v16.Data4,
                 -1) != 2 )
          {
            if ( *(_QWORD *)v16.Data4 )
            {
              *(_QWORD *)SecuritySet.fmtid.Data4 = *(_QWORD *)v16.Data4;
              LOWORD(SecuritySet.fmtid.Data1) = 31;
              p_SecuritySet = &SecuritySet;
            }
            else
            {
              v14 = 0;
              p_SecuritySet = (PROPERTYKEY *)&v14;
            }
            if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPERTYKEY *))(*(_QWORD *)v15 + 48LL))(
                   v15,
                   &PKEY_StorageProviderId,
                   p_SecuritySet) >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 56LL))(v15);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        }
        if ( *(_QWORD *)v16.Data4 )
          CoTaskMemFree(*(LPVOID *)v16.Data4);
      }
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v15);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
}
