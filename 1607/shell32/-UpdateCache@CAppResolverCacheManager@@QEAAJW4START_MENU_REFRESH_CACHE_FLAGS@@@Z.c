/*
 * XREFs of ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F8FF0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_57acb4715b839da6339d2e39213ffd30_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180058AF0 (-Run@-$CTaskWrapper@V_lambda_57acb4715b839da6339d2e39213ffd30_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F81F8 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180036D00 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PerformRegistrationsOnMainThread@CAppResolverNotifyWnd@@QEAAXXZ @ 0x180058790 (-PerformRegistrationsOnMainThread@CAppResolverNotifyWnd@@QEAAXXZ.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x18007C9A0 (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ @ 0x18008FD84 (-InternalRelease@-$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ScanFoldersAndCreateNewCache@@YAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800905C0 (-ScanFoldersAndCreateNewCache@@YAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_.c)
 *     ?_MarkCacheNeedsUpdate@CAppResolverCacheManager@@AEAAXXZ @ 0x1800F9220 (-_MarkCacheNeedsUpdate@CAppResolverCacheManager@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?PromoteAppsToTopOfFrequentList@CAppResolverCacheManager@@QEAAJPEAPEBGI@Z @ 0x18056C984 (-PromoteAppsToTopOfFrequentList@CAppResolverCacheManager@@QEAAJPEAPEBGI@Z.c)
 */

__int64 __fastcall CAppResolverCacheManager::UpdateCache(__int64 a1, int a2)
{
  unsigned __int64 v3; // rdi
  int v4; // r12d
  _RTL_CRITICAL_SECTION *v6; // r15
  __int64 v7; // rbx
  _DWORD *v8; // rdx
  int NewCache; // eax
  _DWORD *v10; // rax
  char v12; // al
  __int64 v13; // rcx
  HRESULT v14; // eax
  LPVOID v15; // rbx
  int v16; // eax
  const unsigned __int16 **v17; // r15
  unsigned __int64 v18; // rsi
  LPVOID v19; // rbx
  int v20; // eax
  const unsigned __int16 *v21; // rbx
  int v22; // eax
  const unsigned __int16 **v23; // rax
  void *v24; // rcx
  int v25; // eax
  void *v26; // rcx
  LPVOID pv; // [rsp+30h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-31h] BYREF
  CPinnedListEnum *v29; // [rsp+40h] [rbp-29h] BYREF
  const unsigned __int16 *v30; // [rsp+48h] [rbp-21h] BYREF
  __int64 v31; // [rsp+50h] [rbp-19h]
  __int64 v32; // [rsp+58h] [rbp-11h]
  const unsigned __int16 **v33; // [rsp+60h] [rbp-9h] BYREF
  __int64 v34; // [rsp+68h] [rbp-1h]
  __int64 v35; // [rsp+70h] [rbp+7h]
  __int64 v36; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v3 = 0LL;
  v4 = 0;
  AppResolverTraceInfo((wchar_t *)L"-ARC: UpdateCache: smrcf=0x%x");
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 88);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 88));
  v7 = 9LL;
  if ( (a2 & 8) != 0 )
  {
    CAppResolverCacheManager::_MarkCacheNeedsUpdate((CAppResolverCacheManager *)a1);
  }
  else
  {
    v12 = 0;
    v8 = (_DWORD *)(a1 + 248);
    v13 = 0LL;
    do
    {
      if ( v13 >= 9 )
        break;
      if ( !*v8 )
        v12 = 1;
      ++v13;
      ++v8;
    }
    while ( !v12 );
    if ( !v12 )
    {
      AppResolverTraceInfo((wchar_t *)L"-ARC: cache is up to date, folder scan is not performed", v8, 1LL);
      goto LABEL_11;
    }
  }
  NewCache = ScanFoldersAndCreateNewCache(a1, (__int64)v8, a1 + 336, a2);
  v4 = NewCache;
  if ( NewCache < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3F0,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)NewCache);
  if ( v4 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
    v10 = (_DWORD *)(a1 + 248);
    do
    {
      if ( *v10 == 1 )
        *v10 = 2;
      ++v10;
      --v7;
    }
    while ( v7 );
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
    if ( (a2 & 0x20) != 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      v14 = CoCreateInstance(&CLSID_StartMenuPin, 0LL, 1u, &GUID_446bc432_57e9_4b72_8ef1_af27113dcf9c, &ppv);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x404,
          (__int64)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v14);
        goto LABEL_43;
      }
      v15 = ppv;
      v29 = 0LL;
      Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease(&v29);
      v16 = (*(__int64 (__fastcall **)(LPVOID, CPinnedListEnum **))(*(_QWORD *)v15 + 24LL))(v15, &v29);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x407,
          (__int64)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v16);
        goto LABEL_42;
      }
      v17 = 0LL;
      v33 = 0LL;
      v18 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      v36 = 0LL;
      pv = 0LL;
      while ( 1 )
      {
        if ( (*(int (__fastcall **)(CPinnedListEnum *, __int64, LPVOID *))(*(_QWORD *)v29 + 24LL))(v29, 1LL, &pv) < 0
          || !pv )
        {
          v25 = CAppResolverCacheManager::PromoteAppsToTopOfFrequentList((CAppResolverCacheManager *)a1, v17, v18);
          if ( v25 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x417,
              (__int64)"shell\\shell32\\appresolvercache.cpp",
              (const char *)(unsigned int)v25);
          v26 = pv;
          pv = 0LL;
          CoTaskMemFree(v26);
          if ( v18 )
          {
            do
              CoTaskMemFree((LPVOID)v17[v3++]);
            while ( v3 < v18 );
          }
          CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v33);
          CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v33);
          v6 = (_RTL_CRITICAL_SECTION *)(a1 + 88);
LABEL_42:
          Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease(&v29);
LABEL_43:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          break;
        }
        v19 = ppv;
        v30 = 0LL;
        v31 = 0LL;
        v32 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v30);
        v31 = -1LL;
        v32 = -1LL;
        v20 = (*(__int64 (__fastcall **)(LPVOID, LPVOID, const unsigned __int16 **))(*(_QWORD *)v19 + 88LL))(
                v19,
                pv,
                &v30);
        if ( v20 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x40E,
            (__int64)"shell\\shell32\\appresolvercache.cpp",
            (const char *)(unsigned int)v20);
          goto LABEL_36;
        }
        v21 = v30;
        v30 = 0LL;
        v32 = 0LL;
        v31 = 0LL;
        if ( v18 == v36 )
        {
          v22 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                  (__int64)&v33,
                  v18 + 1);
          if ( v22 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x410,
              (__int64)"shell\\shell32\\appresolvercache.cpp",
              (const char *)(unsigned int)v22);
            v18 = v34;
            v17 = v33;
            goto LABEL_36;
          }
          v18 = v34;
          v17 = v33;
        }
        v34 = ++v18;
        v23 = &v17[v18 - 1];
        if ( v23 )
          *v23 = v21;
LABEL_36:
        v24 = pv;
        pv = 0LL;
        CoTaskMemFree(v24);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v30);
      }
    }
  }
LABEL_11:
  LeaveCriticalSection(v6);
  if ( (a2 & 4) != 0 )
    CAppResolverNotifyWnd::PerformRegistrationsOnMainThread((HWND *)(a1 + 552));
  return (unsigned int)v4;
}
