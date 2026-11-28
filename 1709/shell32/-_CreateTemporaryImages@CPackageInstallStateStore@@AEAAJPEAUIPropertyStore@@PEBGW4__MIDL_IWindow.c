/*
 * XREFs of ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x1803852FC
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x180383A70 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z @ 0x1803850E0 (-UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001980C (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BD8E8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_GetImageExtension@CPackageInstallStateStore@@AEAAJPEAG0_K@Z @ 0x18038589C (-_GetImageExtension@CPackageInstallStateStore@@AEAAJPEAG0_K@Z.c)
 */

__int64 __fastcall CPackageInstallStateStore::_CreateTemporaryImages(__int64 a1, __int64 a2, const WCHAR *a3, int a4)
{
  int v6; // ebx
  int v7; // eax
  unsigned __int16 *v8; // r12
  __int128 **v9; // rdi
  __int64 v10; // r14
  __int128 *v11; // rax
  __int128 v12; // xmm0
  CPackageInstallStateStore *v13; // rcx
  unsigned __int64 v14; // r9
  const WCHAR *v15; // rsi
  signed int ImageExtension; // eax
  BOOL v17; // eax
  __int128 *v18; // rdx
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v21[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v22; // [rsp+68h] [rbp-A0h]
  LPCWSTR v23[3]; // [rsp+78h] [rbp-90h] BYREF
  LPCWSTR lpExistingFileName; // [rsp+90h] [rbp-78h] BYREF
  __int64 v25; // [rsp+98h] [rbp-70h]
  __int64 v26; // [rsp+A0h] [rbp-68h]
  unsigned __int16 *v27; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-58h]
  __int64 v29; // [rsp+B8h] [rbp-50h]
  unsigned __int16 v30[12]; // [rsp+C0h] [rbp-48h] BYREF
  WCHAR NewFileName[264]; // [rsp+D8h] [rbp-30h] BYREF

  v20 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  *(_OWORD *)&v21[1] = PKEY_AppUserModel_PackageRelativeApplicationID;
  v22 = 22;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  v28 = -1LL;
  v29 = -1LL;
  v6 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v20, (__int128 *)&v21[1], &v27);
  if ( v6 >= 0 )
  {
    v7 = SHCreateDirectoryExW(0LL, a3, 0LL);
    v6 = v7;
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    if ( v6 == -2147024816 || v6 == -2147024713 )
      v6 = 0;
    if ( v6 >= 0 )
    {
      v8 = v27;
      v9 = (__int128 **)&off_18052BFC0;
      v6 = -2147467259;
      v10 = 4LL;
      do
      {
        v11 = *v9;
        lpExistingFileName = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        v12 = *v11;
        v22 = *((_DWORD *)v11 + 4);
        *(_OWORD *)&v21[1] = v12;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpExistingFileName);
        v25 = -1LL;
        v26 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v20,
                    (__int128 *)&v21[1],
                    (unsigned __int16 **)&lpExistingFileName) >= 0 )
        {
          v15 = lpExistingFileName;
          ImageExtension = CPackageInstallStateStore::_GetImageExtension(
                             v13,
                             (unsigned __int16 *)lpExistingFileName,
                             v30,
                             v14);
          if ( ImageExtension >= 0 )
          {
            ImageExtension = StringCchPrintfW(NewFileName, 260LL, L"%s\\%s-%s.%s", a3, v8, v9[1], v30);
            if ( ImageExtension >= 0 )
            {
              v17 = a4 == 6 ? MoveFileExW(v15, NewFileName, 3u) : CopyFileW(v15, NewFileName, 0);
              ImageExtension = v17 ? 0 : ResultFromKnownLastError();
              if ( ImageExtension >= 0 )
              {
                v18 = *v9;
                LOWORD(v23[0]) = 31;
                v23[1] = NewFileName;
                ImageExtension = (*(__int64 (__fastcall **)(__int64, __int128 *, LPCWSTR *))(*(_QWORD *)v20 + 48LL))(
                                   v20,
                                   v18,
                                   v23);
              }
            }
          }
          if ( v6 < 0 )
            v6 = ImageExtension;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpExistingFileName);
        v9 += 2;
        --v10;
      }
      while ( v10 );
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v20);
  return (unsigned int)v6;
}
