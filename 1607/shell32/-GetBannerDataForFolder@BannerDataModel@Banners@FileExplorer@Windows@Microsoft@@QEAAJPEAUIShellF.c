/*
 * XREFs of ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x18003DE2C
 * Callers:
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x180121B40 (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z @ 0x18003E078 (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z.c)
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x18003E138 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18003E578 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     SHGetItemFromObject @ 0x18003E710 (SHGetItemFromObject.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18010547C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        IUnknown *a2,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **const a3)
{
  DWORD v6; // edx
  int v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  void *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rax
  int v13; // eax
  void *v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  LPOLESTR *v18; // rax
  HRESULT v19; // eax
  __int64 v20; // rdx
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  LPVOID v22; // [rsp+28h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v24; // [rsp+38h] [rbp-38h] BYREF
  __int64 v25; // [rsp+40h] [rbp-30h]
  __int64 v26; // [rsp+48h] [rbp-28h]
  IID rclsid; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = 0LL;
  if ( *((_BYTE *)this + 104) )
    v6 = -1;
  else
    v6 = *((_DWORD *)this + 22);
  v7 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::EnsureReady(this, v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2DA,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v9 = SHGetItemFromObject(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v8 = v9;
  if ( v9 >= 0 )
  {
    v10 = ppv;
    pv = 0LL;
    v11 = *(_QWORD *)ppv;
    v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
    v13 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(v11 + 40))(v10, 2147844096LL, v12);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E0,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v13);
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    if ( GetKnownFolderId((struct IShellItem *)ppv, &rclsid) < 0 )
    {
      v14 = ppv;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
      v25 = -1LL;
      v26 = -1LL;
      v15 = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)v14 + 40LL))(
              v14,
              2147647488LL,
              &v24);
      v8 = v15;
      if ( v15 < 0 )
      {
        v16 = 748LL;
        goto LABEL_11;
      }
LABEL_9:
      v15 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Find(
              this,
              (const unsigned __int16 *)pv,
              v24,
              a3);
      v8 = v15;
      if ( v15 >= 0 )
      {
        v8 = 0;
LABEL_12:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_14;
      }
      v16 = 751LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_12;
    }
    v22 = 0LL;
    v18 = (LPOLESTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v22);
    v19 = StringFromCLSID(&rclsid, v18);
    v8 = v19;
    if ( v19 < 0 )
    {
      v20 = 743LL;
    }
    else
    {
      v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v24,
              L"::%s",
              v22);
      v8 = v19;
      if ( v19 >= 0 )
      {
        if ( v22 )
          CoTaskMemFree(v22);
        goto LABEL_9;
      }
      v20 = 744LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v19);
    if ( v22 )
      CoTaskMemFree(v22);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2DD,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v9);
LABEL_14:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v8;
}
