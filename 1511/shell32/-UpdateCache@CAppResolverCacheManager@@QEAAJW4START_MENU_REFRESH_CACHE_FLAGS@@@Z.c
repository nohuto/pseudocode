/*
 * XREFs of ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800A4D78
 * Callers:
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800A4060 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_be307b5a9b4edca672deeea37ca3aef7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18059EE90 (-Run@-$CTaskWrapper@V_lambda_be307b5a9b4edca672deeea37ca3aef7_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXXZ @ 0x1800146EC (-RemoveAll@-$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V-$.c)
 *     ?PerformRegistrationsOnMainThread@CAppResolverNotifyWnd@@QEAAXXZ @ 0x18006B5B4 (-PerformRegistrationsOnMainThread@CAppResolverNotifyWnd@@QEAAXXZ.c)
 *     ?_MarkCacheNeedsUpdate@CAppResolverCacheManager@@AEAAXXZ @ 0x1800A542C (-_MarkCacheNeedsUpdate@CAppResolverCacheManager@@AEAAXXZ.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x1800A5D98 (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ?ScanFoldersAndCreateNewCache@@YAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800D8E4C (-ScanFoldersAndCreateNewCache@@YAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ @ 0x180113F14 (-InternalRelease@-$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Add@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAGPEA_K@Z @ 0x18059D6F0 (--$_Add@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStand.c)
 *     ?PromoteAppsToTopOfFrequentList@CAppResolverCacheManager@@QEAAJPEAPEBGI@Z @ 0x18059EC50 (-PromoteAppsToTopOfFrequentList@CAppResolverCacheManager@@QEAAJPEAPEBGI@Z.c)
 */

__int64 __fastcall CAppResolverCacheManager::UpdateCache(__int64 a1, unsigned int a2)
{
  unsigned __int64 v3; // rsi
  int v4; // r13d
  unsigned int v5; // r15d
  _RTL_CRITICAL_SECTION *v6; // r12
  __int64 v7; // rbx
  char v8; // al
  _DWORD *v9; // rdx
  __int64 v10; // rcx
  int NewCache; // eax
  _DWORD *v12; // rax
  HRESULT Instance; // eax
  __int64 v14; // rdi
  int v15; // eax
  const unsigned __int16 **v16; // r12
  unsigned __int64 v17; // r15
  __int64 v18; // rax
  __int64 v19; // rdi
  int v20; // eax
  __int64 v21; // rdx
  void *v22; // rcx
  int v23; // eax
  void *v24; // rcx
  int ppv; // [rsp+20h] [rbp-59h]
  int ppva; // [rsp+20h] [rbp-59h]
  char v28; // [rsp+30h] [rbp-49h]
  __int64 v29; // [rsp+38h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-39h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-31h] BYREF
  __int64 *v32; // [rsp+50h] [rbp-29h] BYREF
  __int64 v33; // [rsp+58h] [rbp-21h] BYREF
  __int64 v34; // [rsp+60h] [rbp-19h]
  __int64 v35; // [rsp+68h] [rbp-11h]
  const unsigned __int16 **v36; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v37; // [rsp+78h] [rbp-1h]
  __int64 v38; // [rsp+80h] [rbp+7h]
  __int64 v39; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v28 = a2;
  v3 = 0LL;
  v4 = 0;
  v5 = a2;
  AppResolverTraceInfo((wchar_t *)L"-ARC: UpdateCache: smrcf=0x%x");
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 136);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 136));
  v7 = 10LL;
  if ( (v5 & 8) != 0 )
  {
    CAppResolverCacheManager::_MarkCacheNeedsUpdate((CAppResolverCacheManager *)a1);
  }
  else
  {
    v8 = 0;
    v9 = (_DWORD *)(a1 + 296);
    v10 = 0LL;
    do
    {
      if ( v10 >= 10 )
        break;
      if ( !*v9 )
        v8 = 1;
      ++v10;
      ++v9;
    }
    while ( !v8 );
    if ( !v8 )
    {
      AppResolverTraceInfo((wchar_t *)L"-ARC: cache is up to date, folder scan is not performed", v9, 1LL);
      goto LABEL_38;
    }
  }
  NewCache = ScanFoldersAndCreateNewCache(a1, v9, a1 + 392, v5);
  v4 = NewCache;
  if ( NewCache < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x47A,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)NewCache,
      ppv);
  if ( v4 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    v12 = (_DWORD *)(a1 + 296);
    do
    {
      if ( *v12 == 1 )
        *v12 = 2;
      ++v12;
      --v7;
    }
    while ( v7 );
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    if ( (v5 & 0x20) != 0 )
    {
      *(_QWORD *)SecuritySet = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuPin,
                   0LL,
                   1u,
                   &GUID_446bc432_57e9_4b72_8ef1_af27113dcf9c,
                   (LPVOID *)SecuritySet);
      if ( Instance < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x48E,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)Instance,
          ppva);
        goto LABEL_37;
      }
      v14 = *(_QWORD *)SecuritySet;
      v32 = 0LL;
      Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease(&v32);
      v15 = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v14 + 24LL))(v14, &v32);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x491,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v15,
          ppva);
        goto LABEL_36;
      }
      v16 = 0LL;
      pv = 0LL;
      v17 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      v18 = *v32;
      v38 = 0LL;
      v39 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, __int64, LPVOID *))(v18 + 24))(v32, 1LL, &pv) < 0 )
        goto LABEL_31;
      while ( 1 )
      {
        if ( !pv )
        {
LABEL_30:
          v17 = v37;
          v16 = v36;
LABEL_31:
          v23 = CAppResolverCacheManager::PromoteAppsToTopOfFrequentList((CAppResolverCacheManager *)a1, v16, v17);
          if ( v23 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x4A1,
              (unsigned int)"shell\\shell32\\appresolvercache.cpp",
              (const char *)(unsigned int)v23,
              ppva);
          v24 = pv;
          pv = 0LL;
          CoTaskMemFree(v24);
          if ( v17 )
          {
            do
              CoTaskMemFree((LPVOID)v16[v3++]);
            while ( v3 < v17 );
          }
          CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)&v36);
          CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)&v36);
          LOBYTE(v5) = v28;
          v6 = (_RTL_CRITICAL_SECTION *)(a1 + 136);
LABEL_36:
          Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease(&v32);
LABEL_37:
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
          goto LABEL_38;
        }
        v19 = *(_QWORD *)SecuritySet;
        v33 = 0LL;
        v34 = 0LL;
        v35 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
        v34 = -1LL;
        v35 = -1LL;
        v20 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)v19 + 88LL))(v19, pv, &v33);
        if ( v20 < 0 )
          break;
        v29 = v33;
        v33 = 0LL;
        v35 = 0LL;
        v34 = 0LL;
        v20 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_Add<unsigned short * &&>(
                &v36,
                &v29);
        if ( v20 < 0 )
        {
          v21 = 1178LL;
          goto LABEL_28;
        }
LABEL_29:
        v22 = pv;
        pv = 0LL;
        CoTaskMemFree(v22);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
        if ( (*(int (__fastcall **)(__int64 *, __int64, LPVOID *))(*v32 + 24))(v32, 1LL, &pv) < 0 )
          goto LABEL_30;
      }
      v21 = 1176LL;
LABEL_28:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v21,
        (unsigned int)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v20,
        ppva);
      goto LABEL_29;
    }
  }
LABEL_38:
  LeaveCriticalSection(v6);
  if ( (v5 & 4) != 0 )
    CAppResolverNotifyWnd::PerformRegistrationsOnMainThread((HWND *)(a1 + 632));
  return (unsigned int)v4;
}
