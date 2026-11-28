/*
 * XREFs of ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x18001FD8C
 * Callers:
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x180009FD4 (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x18001FCD8 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180020AF4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180021118 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetItemFromObject @ 0x1800A1DC0 (SHGetItemFromObject.c)
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z @ 0x1800AA874 (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        IUnknown *punk,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **const a3)
{
  DWORD v6; // edx
  int v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  void *v10; // rbx
  int v11; // eax
  HRESULT v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v16; // rdx
  void *v17; // rbx
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  LPOLESTR lpsz; // [rsp+28h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h]
  __int64 v23; // [rsp+48h] [rbp-28h]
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
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x394,
      (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v7,
      (int)ppv);
    return v8;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v9 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v8 = v9;
  if ( v9 >= 0 )
  {
    pv = 0LL;
    v10 = ppv;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v11 = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v10 + 40LL))(v10, 2147844096LL, &pv);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x39A,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v11,
        (int)ppv);
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    if ( GetKnownFolderId((struct IShellItem *)ppv, &rclsid) >= 0 )
    {
      lpsz = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &lpsz,
        0LL);
      v12 = StringFromCLSID(&rclsid, &lpsz);
      v8 = v12;
      if ( v12 < 0 )
      {
        v16 = 929LL;
      }
      else
      {
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &v21,
                L"::%s",
                lpsz);
        v8 = v12;
        if ( v12 >= 0 )
        {
          if ( lpsz )
            CoTaskMemFree(lpsz);
          goto LABEL_12;
        }
        v16 = 930LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v16,
        (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v12,
        (int)ppv);
      if ( lpsz )
        CoTaskMemFree(lpsz);
      goto LABEL_15;
    }
    v17 = ppv;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
    v22 = -1LL;
    v23 = -1LL;
    v13 = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)v17 + 40LL))(
            v17,
            2147647488LL,
            &v21);
    v8 = v13;
    if ( v13 < 0 )
    {
      v14 = 934LL;
      goto LABEL_14;
    }
LABEL_12:
    v13 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Find(this, (const unsigned __int16 *)pv, v21, a3);
    v8 = v13;
    if ( v13 >= 0 )
    {
      v8 = 0;
LABEL_15:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_17;
    }
    v14 = 937LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v13,
      (int)ppv);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x397,
    (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v9,
    (int)ppv);
LABEL_17:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v8;
}
