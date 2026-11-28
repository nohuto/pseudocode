/*
 * XREFs of ?_CommitApplicationViewNodeInstall@CPackageInformation@@AEAAJXZ @ 0x18041E6FC
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x18000D160 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18010547C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPackageInformation::_CommitApplicationViewNodeInstall(CPackageInformation *this)
{
  int v1; // ebx
  __int64 i; // rdi
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-48h] BYREF
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h]
  __int64 v12; // [rsp+40h] [rbp-30h]
  unsigned __int16 *v13[3]; // [rsp+48h] [rbp-28h] BYREF

  v1 = 0;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 8); i = (unsigned int)(i + 1) )
  {
    if ( v1 < 0 )
      break;
    v8 = 0LL;
    v4 = *((_QWORD *)this + 3);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
    v1 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v4 + 8 * i))(
           *(_QWORD *)(v4 + 8 * i),
           &GUID_fdf0501b_f609_41e9_bb5f_2f4f975c6aea,
           &v8);
    if ( v1 >= 0 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 32LL))(v8, &v9) >= 0 )
    {
      v5 = *((_QWORD *)this + 3);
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
          v1 = SHRegSetDWORD(HKEY_CURRENT_USER, v13[0], L"MinWidth", v9);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  }
  return (unsigned int)v1;
}
