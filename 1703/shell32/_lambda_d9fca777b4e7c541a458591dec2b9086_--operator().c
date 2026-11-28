/*
 * XREFs of _lambda_d9fca777b4e7c541a458591dec2b9086_::operator() @ 0x1803C1F90
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d9fca777b4e7c541a458591dec2b9086___::Run @ 0x1803C5F40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d9fca777b4e7c541a458591dec2b9086___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B6168 (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C2084 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802CEECC (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall lambda_d9fca777b4e7c541a458591dec2b9086_::operator()(__int64 a1)
{
  void *v2; // rbx
  void *ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v5; // [rsp+38h] [rbp-38h] BYREF
  void *v6; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v7; // [rsp+48h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp-20h]
  __int64 v9; // [rsp+58h] [rbp-18h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    if ( (int)GetFileSystemOrPlaceholderPath((struct IShellItem *)ppv, &v7) >= 0 )
    {
      v6 = 0LL;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((_QWORD **)&v6);
      if ( (int)CSyncRootManager_CreateInstance(&GUID_97c1506b_fad0_4873_8c43_8631f1f71aef, &v6) >= 0 )
      {
        v5 = 0LL;
        v2 = v6;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
        if ( (*(int (__fastcall **)(void *, unsigned __int16 *, GUID *, __int64 *))(*(_QWORD *)v2 + 48LL))(
               v2,
               v7,
               &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84,
               &v5) >= 0 )
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v5 + 72LL))(v5, ppv);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
      }
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((_QWORD **)&v6);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 8LL));
  CoTaskMemFree(*(LPVOID *)a1);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
