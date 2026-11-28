/*
 * XREFs of ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x1800463B8
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1800BA250 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AF824 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800B9C84 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1802E628C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_1802E628C.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804D7694 (-_EnsureCapacity@-$CTSimpleArray@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Mic.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  LSTATUS v1; // eax
  unsigned int v2; // ebx
  unsigned int v4; // edi
  int v5; // eax
  int DWORD; // eax
  unsigned int v7; // ecx
  bool v8; // sf
  __int64 v9; // rax
  char *v10; // rdx
  __int64 v11; // rax
  int phkResult; // [rsp+28h] [rbp-29h]
  HKEY hkey; // [rsp+48h] [rbp-9h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-1h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+7h] BYREF
  unsigned int v16; // [rsp+60h] [rbp+Fh]
  __int64 pvData; // [rsp+68h] [rbp+17h] BYREF
  unsigned int v18; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v19; // [rsp+78h] [rbp+27h] BYREF
  __int64 v20; // [rsp+80h] [rbp+2Fh]
  __int64 v21; // [rsp+88h] [rbp+37h]
  WCHAR SubKey[8]; // [rsp+90h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( byte_1805F1E00 )
    return 1LL;
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v1 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
         0,
         0x20019u,
         &hKey);
  v2 = v1;
  if ( !v1 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = StringCchPrintfW(SubKey, 5LL, L"%d", v4);
      v2 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x476,
          (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v5,
          phkResult);
        goto LABEL_5;
      }
      hkey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &hkey,
        0LL);
      if ( !RegOpenKeyExW(hKey, SubKey, 0, 0x20019u, &hkey) )
        break;
LABEL_22:
      if ( hkey )
        RegCloseKey(hkey);
      if ( ++v4 >= 0xB )
      {
        byte_1805F1E00 = 1;
        v2 = 0;
        goto LABEL_5;
      }
    }
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v16 = v4;
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                &v19,
                hkey,
                L"BannerId") >= 0 )
    {
      pcbData = 8;
      if ( !RegGetValueW(hkey, 0LL, L"LastShownTime", 8u, 0LL, &pvData, &pcbData) )
      {
        DWORD = SHRegGetDWORD(hkey, 0LL, L"Uptime", &v18);
        v7 = v18;
        v8 = DWORD < 0;
        v9 = (__int64)*(&xmmword_1805F1E08 + 1);
        if ( v8 )
          v7 = 0;
        v18 = v7;
        if ( *(&xmmword_1805F1E08 + 1) != (LPVOID)qword_1805F1E20 )
          goto LABEL_19;
        if ( (int)CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData>>::_EnsureCapacity(
                    &xmmword_1805F1E08,
                    (char *)*(&xmmword_1805F1E08 + 1) + 1) >= 0 )
        {
          v9 = (__int64)*(&xmmword_1805F1E08 + 1);
LABEL_19:
          *(&xmmword_1805F1E08 + 1) = (LPVOID)(v9 + 1);
          v10 = (char *)xmmword_1805F1E08 + 48 * v9;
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
    goto LABEL_22;
  }
  if ( v1 > 0 )
    v2 = (unsigned __int16)v1 | 0x80070000;
LABEL_5:
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
