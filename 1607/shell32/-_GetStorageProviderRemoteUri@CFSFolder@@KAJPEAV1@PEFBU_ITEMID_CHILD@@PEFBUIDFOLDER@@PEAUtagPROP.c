/*
 * XREFs of ?_GetStorageProviderRemoteUri@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180440E40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18011E378 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PROVIDER_INFO_FLAGS@@PEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@11PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x18019F398 (-_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PRO.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1802AB3E8 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 */

__int64 __fastcall CFSFolder::_GetStorageProviderRemoteUri(
        struct CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int StorageProviderInfoFromChildId; // edi
  struct IStorageProviderHandlerPriv *v7; // rbx
  WCHAR *v8; // rsi
  BSTR v9; // rbx
  _QWORD *v10; // rbx
  __int64 v11; // rdi
  OLECHAR **v12; // rax
  OLECHAR *v13; // rcx
  struct _ITEMID_CHILD *v15; // [rsp+50h] [rbp-B0h] BYREF
  BSTR bstrString; // [rsp+58h] [rbp-A8h] BYREF
  struct IStorageProviderHandlerPriv *v17; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v18; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *Source; // [rsp+70h] [rbp-90h] BYREF
  __int64 v20; // [rsp+78h] [rbp-88h]
  __int64 v21; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v22; // [rsp+88h] [rbp-78h] BYREF
  __int64 v23; // [rsp+90h] [rbp-70h]
  __int64 v24; // [rsp+98h] [rbp-68h]
  LPCWSTR pszFile2; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-58h]
  __int64 v27; // [rsp+B0h] [rbp-50h]
  WCHAR pszFile1[264]; // [rsp+C0h] [rbp-40h] BYREF

  v15 = a2;
  StorageProviderInfoFromChildId = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, WCHAR *, __int64))(*((_QWORD *)this + 39) + 72LL))(
                                     (char *)this + 312,
                                     a2,
                                     pszFile1,
                                     260LL);
  if ( StorageProviderInfoFromChildId >= 0 )
  {
    pszFile2 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile2);
    v26 = -1LL;
    v27 = -1LL;
    StorageProviderInfoFromChildId = CFSFolder::_GetStorageProviderInfoFromChildId(
                                       this,
                                       v15,
                                       0LL,
                                       0LL,
                                       0LL,
                                       0LL,
                                       (unsigned __int16 **)&pszFile2,
                                       &v22,
                                       &v17);
    if ( StorageProviderInfoFromChildId >= 0 && (v7 = v17) != 0LL )
    {
      v8 = &pszFile1[PathCommonPrefixW(pszFile1, pszFile2, 0LL)];
      if ( *v8 == 92 )
        ++v8;
      bstrString = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&bstrString);
      StorageProviderInfoFromChildId = (*(__int64 (__fastcall **)(struct IStorageProviderHandlerPriv *, BSTR *))(*(_QWORD *)v7 + 24LL))(
                                         v7,
                                         &bstrString);
      if ( StorageProviderInfoFromChildId >= 0 )
      {
        v9 = bstrString;
        Source = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Source);
        v20 = -1LL;
        v21 = -1LL;
        StorageProviderInfoFromChildId = (*(__int64 (__fastcall **)(BSTR, WCHAR *, unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)v9 + 32LL))(
                                           v9,
                                           v8,
                                           v22,
                                           &Source);
        if ( StorageProviderInfoFromChildId >= 0 )
          StorageProviderInfoFromChildId = InitPropVariantFromString(Source, a4);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Source);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&bstrString);
    }
    else if ( (*((_BYTE *)this + 536) & 0x20) != 0 )
    {
      v18 = 0LL;
      StorageProviderInfoFromChildId = (*(__int64 (__fastcall **)(char *, _QWORD, __int64, struct _ITEMID_CHILD **, GUID *, _QWORD, _QWORD **))(*((_QWORD *)this + 6) + 80LL))(
                                         (char *)this + 48,
                                         0LL,
                                         1LL,
                                         &v15,
                                         &IID_IUri,
                                         0LL,
                                         &v18);
      if ( StorageProviderInfoFromChildId >= 0 )
      {
        v10 = v18;
        bstrString = 0LL;
        v11 = *v18;
        v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&bstrString);
        StorageProviderInfoFromChildId = (*(__int64 (__fastcall **)(_QWORD *, OLECHAR **))(v11 + 56))(v10, v12);
        if ( StorageProviderInfoFromChildId < 0 )
        {
          v13 = bstrString;
        }
        else
        {
          v13 = 0LL;
          a4->vt = 8;
          a4->hVal.QuadPart = (LONGLONG)bstrString;
          bstrString = 0LL;
        }
        if ( v13 )
          SysFreeString(v13);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile2);
  }
  return (unsigned int)StorageProviderInfoFromChildId;
}
