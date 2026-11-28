/*
 * XREFs of ?_CommitApplicationViewNodeInstall@CPackageInformation@@AEAAJXZ @ 0x1803FD82C
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180005360 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002FC80 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     SHRegSetDWORDW @ 0x1800CE470 (SHRegSetDWORDW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$As@UIApplicationViewManifestInformation@@@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewManifestInformation@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F9160 (--$As@UIApplicationViewManifestInformation@@@-$ComPtr@UIApplicationTileInformation@@@WRL@Microso.c)
 */

__int64 __fastcall CPackageInformation::_CommitApplicationViewNodeInstall(CPackageInformation *this)
{
  int v1; // esi
  __int64 i; // r14
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  int v9; // [rsp+28h] [rbp-48h] BYREF
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h]
  __int64 v12; // [rsp+40h] [rbp-30h]
  const unsigned __int16 *v13[3]; // [rsp+48h] [rbp-28h] BYREF

  v1 = 0;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 10); i = (unsigned int)(i + 1) )
  {
    if ( v1 < 0 )
      break;
    v4 = *((_QWORD *)this + 4);
    v8 = 0LL;
    v1 = Microsoft::WRL::ComPtr<IApplicationTileInformation>::As<IApplicationViewManifestInformation>(
           (_QWORD *)(v4 + 8 * i),
           &v8);
    if ( v1 >= 0 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 32LL))(v8, &v9) >= 0 )
    {
      v5 = *((_QWORD *)this + 4);
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      v6 = *(_QWORD *)(v5 + 8 * i);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      v1 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 72LL))(v6, &v10);
      if ( v1 >= 0 )
      {
        memset(v13, 0, sizeof(v13));
        v1 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               (__int64)v13,
               (__int64)L"%s\\%s",
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationView",
               v10);
        if ( v1 >= 0 )
          v1 = SHRegSetDWORDW(HKEY_CURRENT_USER, v13[0], L"MinWidth", v9);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  }
  return (unsigned int)v1;
}
