/*
 * XREFs of ?ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z @ 0x180386AC4
 * Callers:
 *     ?ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x1803878C0 (-ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001980C (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BD8E8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x1804B2078 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1804B22B0 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall ConvertMSUriToFileUri(
        struct IPropertyStore *a1,
        struct IUri *a2,
        unsigned __int16 *a3,
        struct IUri **a4)
{
  int SinglePackageFullNameFromPackageFamilyName; // edi
  unsigned __int16 **v8; // r8
  const unsigned __int16 *v9; // rdx
  int v10; // eax
  HANDLE CurrentProcess; // rax
  char *v12; // rcx
  __int64 v13; // rcx
  struct PACKAGE_INFO **lpString2; // [rsp+20h] [rbp-79h]
  unsigned int v16; // [rsp+50h] [rbp-49h] BYREF
  struct IPropertyStore *v17; // [rsp+58h] [rbp-41h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp-39h] BYREF
  __int64 v19; // [rsp+68h] [rbp-31h] BYREF
  LPVOID pv[2]; // [rsp+70h] [rbp-29h] BYREF
  CallerIdentity *v21[2]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v22; // [rsp+90h] [rbp-9h]
  PCWSTR packageFamilyName; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+Fh]
  __int64 v25; // [rsp+B0h] [rbp+17h]

  v17 = a1;
  *a4 = 0LL;
  if ( a1 )
    ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
  packageFamilyName = 0LL;
  *(_OWORD *)v21 = PKEY_AppUserModel_PackageFamilyName;
  v24 = 0LL;
  v25 = 0LL;
  LODWORD(v22) = 17;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
  v24 = -1LL;
  v25 = -1LL;
  SinglePackageFullNameFromPackageFamilyName = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                                 &v17,
                                                 (__int128 *)v21,
                                                 (unsigned __int16 **)&packageFamilyName);
  if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
  {
    v21[0] = 0LL;
    v21[1] = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    v21[1] = (CallerIdentity *)-1LL;
    v22 = -1LL;
    SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                                                   packageFamilyName,
                                                   (const unsigned __int16 *)v21,
                                                   v8);
    if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
    {
      pv[0] = 0LL;
      SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                                     v21[0],
                                                     v9,
                                                     (unsigned int)&v16,
                                                     (unsigned int *)pv,
                                                     lpString2);
      if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
      {
        v10 = CompareStringEx(&pszStart, 1u, a3, -1, L"ms-appdata", -1, 0LL, 0LL, 0LL);
        TokenHandle = 0LL;
        if ( v10 == 2 )
        {
          CurrentProcess = GetCurrentProcess();
          if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle)
            || (SinglePackageFullNameFromPackageFamilyName = ResultFromKnownLastError(),
                SinglePackageFullNameFromPackageFamilyName >= 0) )
          {
            SinglePackageFullNameFromPackageFamilyName = AppDataIUriToFileIUri(
                                                           a2,
                                                           pv[0],
                                                           v16,
                                                           AppDataUriCallbackViaStateAPIset,
                                                           TokenHandle,
                                                           a4);
          }
          v12 = (char *)TokenHandle;
          TokenHandle = 0LL;
          if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v12);
        }
        else
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&TokenHandle);
          SinglePackageFullNameFromPackageFamilyName = CoCreateInstance(
                                                         &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                                                         0LL,
                                                         1u,
                                                         &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                                                         &TokenHandle);
          if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
          {
            SinglePackageFullNameFromPackageFamilyName = (*(__int64 (__fastcall **)(HANDLE, CallerIdentity *))(*(_QWORD *)TokenHandle + 40LL))(
                                                           TokenHandle,
                                                           v21[0]);
            if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
            {
              v19 = 0LL;
              SinglePackageFullNameFromPackageFamilyName = (*(__int64 (__fastcall **)(HANDLE, GUID *, __int64 *))(*(_QWORD *)TokenHandle + 56LL))(
                                                             TokenHandle,
                                                             &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
                                                             &v19);
              if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
                SinglePackageFullNameFromPackageFamilyName = AppXIUriToFileIUri(a2, v19, pv[0], v16, a4);
              v13 = v19;
              if ( v19 )
              {
                v19 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
              }
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&TokenHandle);
        }
      }
      CoTaskMemFree(pv[0]);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&packageFamilyName);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v17);
  return (unsigned int)SinglePackageFullNameFromPackageFamilyName;
}
