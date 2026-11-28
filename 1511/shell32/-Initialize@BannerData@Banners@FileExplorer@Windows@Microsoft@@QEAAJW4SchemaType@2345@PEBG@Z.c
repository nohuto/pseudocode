/*
 * XREFs of ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4SchemaType@2345@PEBG@Z @ 0x1805D0AA4
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@2345@@Z @ 0x1805D0EE0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXW4SchemaType@2345@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002FC80 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x1803B2518 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x180562550 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 *     ?IsFileMicrosoftSigned@@YAHPEBG@Z @ 0x1805D1248 (-IsFileMicrosoftSigned@@YAHPEBG@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Initialize(__int64 a1, int a2, __int64 a3)
{
  HKEY v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  const WCHAR *v8; // r8
  __int64 v9; // r15
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // r9
  unsigned int v19; // edi
  int v20; // eax
  __int64 v21; // r9
  HRESULT Instance; // eax
  __int64 v23; // rdx
  __int64 v24; // rsi
  __int64 v25; // r9
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v28[3]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v29[3]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v5 = (HKEY)(-(__int64)(a2 != 0) - 2147483646);
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         a1,
         (__int64)L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
         a3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = *(const WCHAR **)a1;
    v9 = 0LL;
    memset(v29, 0, sizeof(v29));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                a1 + 24,
                v5,
                v8,
                (__int64)L"Module") < 0 )
    {
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)v29,
              v5,
              *(const WCHAR **)a1,
              (__int64)L"Provider");
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = (unsigned int)v10;
        v12 = 90LL;
        goto LABEL_21;
      }
      v9 = v29[0];
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              a1 + 24,
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerModules",
              v29[0]);
      v7 = v13;
      if ( v13 < 0 )
      {
        v11 = (unsigned int)v13;
        v12 = 91LL;
        goto LABEL_21;
      }
    }
    if ( (unsigned int)IsFileMicrosoftSigned(*(const unsigned __int16 **)(a1 + 24)) )
    {
      SHRegGetDWORDWithDefault(v5, *(const unsigned __int16 **)a1, L"Text", v14, (unsigned int *)(a1 + 168));
      SHRegGetDWORDWithDefault(v5, *(const unsigned __int16 **)a1, L"Bitmap", v15, (unsigned int *)(a1 + 172));
      SHRegGetDWORDWithDefault(v5, *(const unsigned __int16 **)a1, L"MaxImpressions", v16, (unsigned int *)(a1 + 184));
      SHRegGetDWORDWithDefault(v5, *(const unsigned __int16 **)a1, L"MaxInteractions", v17, (unsigned int *)(a1 + 188));
      SHRegGetDWORDWithDefault(v5, *(const unsigned __int16 **)a1, L"Priority", v18, (unsigned int *)(a1 + 192));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        a1 + 48,
        v5,
        *(const WCHAR **)a1,
        (__int64)L"URL");
      if ( !a2 )
      {
        v19 = 0;
        while ( 1 )
        {
          memset(v28, 0, sizeof(v28));
          v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (__int64)v28,
                  (__int64)L"Location%d",
                  v19);
          v7 = v20;
          if ( v20 < 0 )
            break;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                      a1 + 24 * ((int)v19 + 3LL),
                      v5,
                      *(const WCHAR **)a1,
                      v28[0]) < 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
            goto LABEL_28;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
          if ( (unsigned __int64)(int)++v19 >= 4 )
            goto LABEL_28;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x6C,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v20);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
        goto LABEL_29;
      }
      if ( v9 )
      {
        *(_QWORD *)SecuritySet = 0LL;
        *(_BYTE *)(a1 + 196) = 1;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
        Instance = CoCreateInstance(
                     &CLSID_SyncRootManager,
                     0LL,
                     1u,
                     &GUID_1263ae13_1a76_444f_9203_3bc9ba482e3f,
                     (LPVOID *)SecuritySet);
        v7 = Instance;
        if ( Instance >= 0 )
        {
          v24 = *(_QWORD *)SecuritySet;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 72);
          *(_QWORD *)(a1 + 80) = -1LL;
          *(_QWORD *)(a1 + 88) = -1LL;
          Instance = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v24 + 72LL))(
                       v24,
                       v9,
                       0LL,
                       a1 + 72);
          v7 = Instance;
          if ( Instance >= 0 )
          {
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
LABEL_28:
            SHRegGetDWORDWithDefault(
              HKEY_CURRENT_USER,
              *(const unsigned __int16 **)a1,
              L"Impressions",
              v21,
              (unsigned int *)(a1 + 176));
            SHRegGetDWORDWithDefault(
              HKEY_CURRENT_USER,
              *(const unsigned __int16 **)a1,
              L"Interactions",
              v25,
              (unsigned int *)(a1 + 180));
            v7 = 0;
            goto LABEL_29;
          }
          v23 = 123LL;
        }
        else
        {
          v23 = 122LL;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v23,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)Instance);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
LABEL_29:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
        return v7;
      }
      v7 = -2147418113;
      v12 = 118LL;
    }
    else
    {
      v7 = -805351416;
      v12 = 94LL;
    }
    v11 = v7;
LABEL_21:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)v11);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x56,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
