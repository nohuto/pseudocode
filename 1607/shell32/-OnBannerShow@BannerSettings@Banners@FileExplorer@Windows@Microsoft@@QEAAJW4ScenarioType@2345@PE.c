/*
 * XREFs of ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG@Z @ 0x18057D6EC
 * Callers:
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x18057E624 (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EV.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4ScenarioType@2345@@Z @ 0x18057B90C (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4Scen.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N@Z @ 0x18057D8E4 (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N.c)
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG@Z @ 0x18057DD34 (-ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4Scenari.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18057E808 (-_EnsureCapacity@-$CTSimpleArray@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Mic.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerShow(
        _QWORD *a1,
        int a2,
        __int64 a3)
{
  int v6; // eax
  LPVOID *v7; // rax
  LPVOID *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  LPVOID v22; // rax
  int v23; // [rsp+20h] [rbp-40h] BYREF
  time_t v24; // [rsp+28h] [rbp-38h]
  int v25; // [rsp+30h] [rbp-30h]
  LPVOID v26; // [rsp+38h] [rbp-28h] BYREF
  __int64 v27; // [rsp+40h] [rbp-20h]
  __int64 v28; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v6 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::ResetPreviousBannerUpTime();
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3DF,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v6);
  v7 = (LPVOID *)Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find((__int64)a1, a2);
  v8 = v7;
  if ( !v7 )
  {
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v23 = a2;
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v26,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v14 = v15;
    if ( v15 >= 0 )
    {
      v25 = 0;
      v24 = time(0LL);
      v19 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
              v18,
              (struct Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData *)&v23,
              0);
      v14 = v19;
      if ( v19 >= 0 )
      {
        v20 = a1[3];
        if ( v20 != a1[5]
          || (v14 = CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData>>::_EnsureCapacity(
                      a1 + 2,
                      v20 + 1),
              (v14 & 0x80000000) == 0) )
        {
          ++a1[3];
          v21 = 48LL * a1[3] + a1[2] - 48LL;
          if ( v21 )
          {
            *(_DWORD *)v21 = v23;
            *(_QWORD *)(v21 + 8) = v24;
            *(_DWORD *)(v21 + 16) = v25;
            *(_QWORD *)(v21 + 32) = v27;
            *(_QWORD *)(v21 + 40) = v28;
            v22 = v26;
            v26 = 0LL;
            v28 = 0LL;
            v27 = 0LL;
            *(_QWORD *)(v21 + 24) = v22;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          return 0LL;
        }
        v16 = v14;
        v17 = 1008LL;
      }
      else
      {
        v16 = (unsigned int)v19;
        v17 = 1007LL;
      }
    }
    else
    {
      v16 = (unsigned int)v15;
      v17 = 1004LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)v16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    return v14;
  }
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v7 + 3,
         a3,
         0xFFFFFFFFFFFFFFFFuLL);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E4,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  v8[1] = (LPVOID)time(0LL);
  v13 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
          v12,
          (struct Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData *)v8,
          0);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E6,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v13);
    return v14;
  }
  return 0LL;
}
