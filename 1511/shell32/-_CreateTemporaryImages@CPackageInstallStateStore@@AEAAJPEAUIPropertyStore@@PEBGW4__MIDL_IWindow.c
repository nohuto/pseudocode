/*
 * XREFs of ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x1803F1F68
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x1803F04E0 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z @ 0x1803F1D10 (-UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_GetImageExtension@CPackageInstallStateStore@@AEAAJPEAG0_K@Z @ 0x1803F2538 (-_GetImageExtension@CPackageInstallStateStore@@AEAAJPEAG0_K@Z.c)
 */

__int64 __fastcall CPackageInstallStateStore::_CreateTemporaryImages(__int64 a1, __int64 a2, const WCHAR *a3, int a4)
{
  int v5; // esi
  int v6; // eax
  __int64 v7; // r13
  _QWORD *v8; // r14
  __int64 v9; // r15
  __int128 *v10; // rax
  __int128 v11; // xmm0
  CPackageInstallStateStore *v12; // rcx
  unsigned __int64 v13; // r9
  const WCHAR *v14; // rbx
  signed int ImageExtension; // eax
  BOOL v16; // eax
  __int64 v18; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v19[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v20; // [rsp+68h] [rbp-A0h]
  LPCWSTR v21[3]; // [rsp+78h] [rbp-90h] BYREF
  LPCWSTR lpExistingFileName; // [rsp+90h] [rbp-78h] BYREF
  __int64 v23; // [rsp+98h] [rbp-70h]
  __int64 v24; // [rsp+A0h] [rbp-68h]
  BOOL v25[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v26; // [rsp+B0h] [rbp-58h]
  __int64 v27; // [rsp+B8h] [rbp-50h]
  unsigned __int16 v28[12]; // [rsp+C0h] [rbp-48h] BYREF
  WCHAR NewFileName[264]; // [rsp+D8h] [rbp-30h] BYREF

  LODWORD(v19[0]) = a4;
  v18 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v20 = 22;
  *(_OWORD *)&v19[1] = PKEY_AppUserModel_PackageRelativeApplicationID;
  *(_QWORD *)v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
  v26 = -1LL;
  v27 = -1LL;
  v5 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         &v18,
         (__int128 *)&v19[1],
         (unsigned __int16 **)v25);
  if ( v5 >= 0 )
  {
    v6 = SHCreateDirectoryExW(0LL, a3, 0LL);
    v5 = v6;
    if ( v6 > 0 )
      v5 = (unsigned __int16)v6 | 0x80070000;
    if ( v5 == -2147024816 || v5 == -2147024713 )
      v5 = 0;
    if ( v5 >= 0 )
    {
      v7 = *(_QWORD *)v25;
      v8 = &off_180694AA0;
      v5 = -2147467259;
      v9 = 4LL;
      do
      {
        v10 = (__int128 *)*v8;
        lpExistingFileName = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        v11 = *v10;
        v20 = *((_DWORD *)v10 + 4);
        *(_OWORD *)&v19[1] = v11;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpExistingFileName);
        v23 = -1LL;
        v24 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v18,
                    (__int128 *)&v19[1],
                    (unsigned __int16 **)&lpExistingFileName) >= 0 )
        {
          v14 = lpExistingFileName;
          ImageExtension = CPackageInstallStateStore::_GetImageExtension(
                             v12,
                             (unsigned __int16 *)lpExistingFileName,
                             v28,
                             v13);
          if ( ImageExtension >= 0 )
          {
            ImageExtension = StringCchPrintfW(NewFileName, 260LL, L"%s\\%s-%s.%s", a3, v7, v8[1], v28);
            if ( ImageExtension >= 0 )
            {
              v16 = LODWORD(v19[0]) == 6 ? MoveFileExW(v14, NewFileName, 3u) : CopyFileW(v14, NewFileName, 0);
              ImageExtension = v16 ? 0 : ResultFromKnownLastError();
              if ( ImageExtension >= 0 )
              {
                LOWORD(v21[0]) = 31;
                v21[1] = NewFileName;
                ImageExtension = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v18 + 48LL))(
                                   v18,
                                   *v8,
                                   v21);
              }
            }
          }
          if ( v5 < 0 )
            v5 = ImageExtension;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpExistingFileName);
        v8 += 2;
        --v9;
      }
      while ( v9 );
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v18);
  return (unsigned int)v5;
}
