/*
 * XREFs of ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x18003F23C
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x18003D9A0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180105AAC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x18052E908 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18057E808 (-_EnsureCapacity@-$CTSimpleArray@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Mic.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  HKEY *v1; // rax
  unsigned int v2; // eax
  unsigned int v3; // ebx
  unsigned int v5; // edi
  int v6; // eax
  HKEY v7; // rbx
  HKEY *v8; // rax
  __int64 v9; // rax
  char *v10; // rdx
  __int64 v11; // rax
  unsigned int phkResult; // [rsp+20h] [rbp-29h]
  HKEY hkey; // [rsp+40h] [rbp-9h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-1h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+7h] BYREF
  unsigned int v16; // [rsp+58h] [rbp+Fh]
  __int64 pvData; // [rsp+60h] [rbp+17h] BYREF
  unsigned int v18; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v19; // [rsp+70h] [rbp+27h] BYREF
  __int64 v20; // [rsp+78h] [rbp+2Fh]
  __int64 v21; // [rsp+80h] [rbp+37h]
  WCHAR SubKey[8]; // [rsp+88h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( byte_1806BD680 )
    return 1LL;
  hKey = 0LL;
  v1 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  v2 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
         0,
         0x20019u,
         v1);
  if ( v2 )
  {
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x399,
           (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
           (const char *)v2,
           phkResult);
    goto LABEL_4;
  }
  v5 = 0;
  while ( 1 )
  {
    v6 = StringCchPrintfW(SubKey, 5uLL, L"%d", v5);
    v3 = v6;
    if ( v6 < 0 )
      break;
    hkey = 0LL;
    v7 = hKey;
    v8 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hkey);
    if ( !RegOpenKeyExW(v7, SubKey, 0, 0x20019u, v8) )
    {
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v16 = v5;
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  &v19,
                  hkey,
                  L"BannerId") >= 0 )
      {
        pcbData = 8;
        if ( !RegGetValueW(hkey, 0LL, L"LastShownTime", 8u, 0LL, &pvData, &pcbData) )
        {
          SHRegGetDWORDWithDefault(hkey, 0LL, L"Uptime", 0, &v18);
          v9 = qword_1806BD690;
          if ( qword_1806BD690 == qword_1806BD6A0 )
          {
            if ( (int)CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData>>::_EnsureCapacity(
                        &pv,
                        qword_1806BD690 + 1) >= 0 )
            {
              v9 = qword_1806BD690;
              goto LABEL_16;
            }
          }
          else
          {
LABEL_16:
            qword_1806BD690 = v9 + 1;
            v10 = (char *)pv + 48 * v9;
            if ( v10 )
            {
              *(_DWORD *)v10 = v16;
              *((_QWORD *)v10 + 1) = pvData;
              *((_DWORD *)v10 + 4) = v18;
              *((_QWORD *)v10 + 4) = v20;
              *((_QWORD *)v10 + 5) = v21;
              v11 = v19;
              v19 = 0LL;
              v21 = 0LL;
              v20 = 0LL;
              *((_QWORD *)v10 + 3) = v11;
            }
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v19);
    }
    if ( hkey )
      RegCloseKey(hkey);
    if ( ++v5 >= 0xA )
    {
      byte_1806BD680 = 1;
      v3 = 0;
      goto LABEL_4;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3A0,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v6);
LABEL_4:
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
