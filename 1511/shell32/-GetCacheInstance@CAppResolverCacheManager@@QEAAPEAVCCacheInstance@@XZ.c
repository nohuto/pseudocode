/*
 * XREFs of ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800A3A80
 * Callers:
 *     ?GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z @ 0x180007800 (-GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z.c)
 *     ?_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x1800079C0 (-_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z.c)
 *     ?RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ @ 0x1800A5338 (-RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ.c)
 *     ?GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z @ 0x1800A5610 (-GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z.c)
 *     ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800F57A0 (-_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z.c)
 *     ?GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800F5AA0 (-GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800F5C80 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z @ 0x1800F7F40 (-IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z.c)
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x18010DCE4 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 *     ?EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805939A0 (-EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180593E00 (-EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFullListOfAppIDs@CAppResolver@@UEAAJPEAIPEAPEAPEAG@Z @ 0x180594440 (-GetFullListOfAppIDs@CAppResolver@@UEAAJPEAIPEAPEAPEAG@Z.c)
 *     ?GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180594660 (-GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z @ 0x180594C30 (-SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z.c)
 *     ?_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x180594DD4 (-_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 *     ?GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FILETIME@@@Z @ 0x1805A1400 (-GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FI.c)
 * Callees:
 *     ?_InitializeMemoryMappedCache@CAppResolverCacheManager@@AEAAJXZ @ 0x1800A4D0C (-_InitializeMemoryMappedCache@CAppResolverCacheManager@@AEAAJXZ.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x1800A5D98 (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800ACB7C (-Release@CCacheInstance@@QEAAJXZ.c)
 *     ?LoadCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@@Z @ 0x1800AD018 (-LoadCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@@Z.c)
 *     SHRegSetDWORDW @ 0x1800CE470 (SHRegSetDWORDW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Create@AppResolverTelemetry@@IEAAXXZ @ 0x180113194 (-Create@AppResolverTelemetry@@IEAAXXZ.c)
 *     ??$ARCManager_CommittingNewAppResolverCache@AEAJ@AppResolverTelemetry@@SAXAEAJ@Z @ 0x18015CADC (--$ARCManager_CommittingNewAppResolverCache@AEAJ@AppResolverTelemetry@@SAXAEAJ@Z.c)
 *     ?InitHeap@CCacheInstance@@QEAAJPEAUIMemoryMappedCache@@@Z @ 0x18015CB70 (-InitHeap@CCacheInstance@@QEAAJPEAUIMemoryMappedCache@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     atexit @ 0x18016635C (atexit.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCCacheInstance@@AEAAPEAXI@Z @ 0x1802216D8 (--_GCCacheInstance@@AEAAPEAXI@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022940C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ARCManager_InvalidCacheDetected@AEAKAEBK_N_N@AppResolverTelemetry@@SAXAEAKAEBK$$QEA_N2@Z @ 0x18059D0A4 (--$ARCManager_InvalidCacheDetected@AEAKAEBK_N_N@AppResolverTelemetry@@SAXAEAKAEBK$$QEA_N2@Z.c)
 */

struct CCacheInstance *__fastcall CAppResolverCacheManager::GetCacheInstance(CAppResolverCacheManager *this)
{
  __int64 v2; // rbx
  DWORD CurrentThreadId; // esi
  unsigned __int64 v4; // r8
  _DWORD *v5; // rcx
  signed __int64 *v6; // rbx
  signed __int64 v7; // rax
  _RTL_CRITICAL_SECTION *v8; // rbx
  __int64 v9; // r15
  _QWORD *v10; // rax
  __int64 v11; // rax
  int v12; // eax
  CCacheInstance *v13; // rsi
  __int64 v14; // r12
  int v15; // r14d
  int v16; // eax
  CCacheInstance *v17; // rax
  int inited; // eax
  unsigned int v19; // edx
  struct IMemoryMappedCache *v20; // r12
  __int64 v21; // rsi
  __int64 v22; // r14
  unsigned int v23; // eax
  _DWORD *v24; // rcx
  _DWORD *v25; // rdx
  _QWORD *v26; // rax
  volatile signed __int32 *v27; // rax
  _QWORD *v28; // rdx
  _QWORD *v29; // rax
  int v31; // [rsp+28h] [rbp-49h] BYREF
  int v32; // [rsp+2Ch] [rbp-45h] BYREF
  struct IMemoryMappedCache *v33; // [rsp+30h] [rbp-41h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v35; // [rsp+40h] [rbp-31h] BYREF
  BOOL fPending; // [rsp+44h] [rbp-2Dh] BYREF
  int v37; // [rsp+48h] [rbp-29h] BYREF
  const char *v38; // [rsp+50h] [rbp-21h]
  void *Block; // [rsp+58h] [rbp-19h]
  char v40; // [rsp+60h] [rbp-11h]
  _QWORD v41[2]; // [rsp+68h] [rbp-9h] BYREF
  __int64 v42; // [rsp+78h] [rbp+7h]
  DWORD v43; // [rsp+80h] [rbp+Fh]
  int *v44; // [rsp+88h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_18070CCC8;
    qword_18070CCC8 = &Shell32Logging::`vftable';
    AppResolverTelemetry::Create((AppResolverTelemetry *)&qword_18070CCC8);
    InitOnceComplete(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &qword_18070CCC8);
  }
  v2 = wil::details::g_pThreadFailureCallbacks;
  v38 = "ARCM_GetCacheInstance";
  v41[1] = Context;
  v44 = &v37;
  v40 = 0;
  v37 = 0;
  Block = 0LL;
  v41[0] = 0LL;
  v42 = 0LL;
  v43 = 0;
  if ( !wil::details::g_pThreadFailureCallbacks )
    goto LABEL_13;
  CurrentThreadId = GetCurrentThreadId();
  v4 = CurrentThreadId % 0x14uLL;
  v5 = *(_DWORD **)(v2 + 8 * v4);
  v6 = (signed __int64 *)(v2 + 8 * v4);
  if ( !v5 )
  {
LABEL_9:
    v5 = malloc(0x18uLL);
    if ( v5 )
    {
      *(_QWORD *)v5 = 0LL;
      v5[2] = CurrentThreadId;
      *((_QWORD *)v5 + 2) = 0LL;
      _m_prefetchw(v6);
      do
      {
        v7 = *v6;
        *((_QWORD *)v5 + 2) = *v6;
      }
      while ( v7 != _InterlockedCompareExchange64(v6, (signed __int64)v5, v7) );
      goto LABEL_14;
    }
LABEL_13:
    v5 = 0LL;
    goto LABEL_14;
  }
  while ( v5[2] != CurrentThreadId )
  {
    v5 = (_DWORD *)*((_QWORD *)v5 + 2);
    if ( !v5 )
      goto LABEL_9;
  }
LABEL_14:
  v41[0] = v5;
  if ( v5 )
  {
    v42 = *(_QWORD *)v5;
    *(_QWORD *)v5 = v41;
    v43 = GetCurrentThreadId();
  }
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v9 = 0LL;
  if ( !*((_QWORD *)this + 48) )
  {
    v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v10 )
    {
      *(_DWORD *)v10 = 1;
      v10[1] = 0LL;
      v10[2] = 0LL;
      *((_DWORD *)v10 + 6) = 0;
      *((_BYTE *)v10 + 28) = 0;
    }
    else
    {
      v10 = 0LL;
    }
    *((_QWORD *)this + 48) = v10;
  }
  v11 = *((_QWORD *)this + 48);
  if ( v11 )
  {
    if ( !*(_QWORD *)(v11 + 8) )
    {
      v12 = CAppResolverCacheManager::_InitializeMemoryMappedCache(this);
      if ( v12 >= 0 )
        CCacheInstance::LoadCache(*((CCacheInstance **)this + 48), *((struct IMemoryMappedCacheMgr **)this + 47));
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x56F,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v12,
          v31);
      goto LABEL_54;
    }
    v13 = 0LL;
    v14 = *(_QWORD *)(v11 + 8);
    v15 = -2147467259;
    if ( !v14 )
      goto LABEL_39;
    v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IMemoryMappedCache **))(**((_QWORD **)this + 47) + 32LL))(
            *((_QWORD *)this + 47),
            v14,
            &v33);
    v15 = v16;
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5E3,
        (unsigned int)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v16,
        v31);
    if ( !v15 )
    {
      v15 = -2147024882;
      v17 = (CCacheInstance *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v13 = v17;
      if ( !v17 )
      {
LABEL_35:
        v13 = 0LL;
        goto LABEL_36;
      }
      *(_DWORD *)v17 = 1;
      *((_QWORD *)v17 + 1) = 0LL;
      *((_QWORD *)v17 + 2) = 0LL;
      *((_DWORD *)v17 + 6) = 0;
      *((_BYTE *)v17 + 28) = 0;
      inited = CCacheInstance::InitHeap(v17, v33);
      v15 = inited;
      if ( inited < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5EB,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)inited,
          v31);
      if ( v15 < 0 )
      {
        CCacheInstance::`scalar deleting destructor'(v13, v19);
        goto LABEL_35;
      }
    }
LABEL_36:
    v20 = v33;
    v33 = 0LL;
    if ( v20 )
      (*(void (__fastcall **)(struct IMemoryMappedCache *))(*(_QWORD *)v20 + 16LL))(v20);
    if ( v15 >= 0 )
    {
LABEL_40:
      if ( !v15 )
      {
        v32 = CCacheInstance::Release(*((CCacheInstance **)this + 48));
        AppResolverTelemetry::ARCManager_CommittingNewAppResolverCache<long &>(&v32);
        *((_QWORD *)this + 48) = v13;
LABEL_53:
        v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
        goto LABEL_54;
      }
      v21 = *((_QWORD *)this + 48);
      v22 = *(_QWORD *)(v21 + 8);
      if ( v22 )
      {
        v23 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v22 + 56LL))(*(_QWORD *)(v21 + 8));
        v35 = v23;
        if ( !v23 || v23 >= *(_DWORD *)(*(_QWORD *)(v21 + 32) + 12LL) )
        {
          v24 = *(_DWORD **)(v21 + 32);
          v35 = v24[3];
          if ( *v24 == 11316224 && v24[2] == 27 )
            goto LABEL_53;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x63F,
            (unsigned int)"shell\\shell32\\appresolvercache.cpp",
            (const char *)0x80004005LL,
            v31);
        }
        SHRegSetDWORDW(
          -2147483647LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
          L"ResetCache",
          1LL);
        v25 = *(_DWORD **)(v21 + 32);
        BYTE1(v31) = v25[2] == 27;
        LOBYTE(v31) = *v25 == 11316224;
        AppResolverTelemetry::ARCManager_InvalidCacheDetected<unsigned long &,unsigned long const &,bool,bool>(
          &v35,
          v25 + 3,
          &v31,
          (char *)&v31 + 1);
        AppResolverTraceInfo((wchar_t *)L"-ARC: Detected invalid cache. Will force rebuilding cache.");
      }
      CCacheInstance::Release(*((CCacheInstance **)this + 48));
      v26 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v26 )
      {
        *(_DWORD *)v26 = 1;
        v26[1] = 0LL;
        v26[2] = 0LL;
        *((_DWORD *)v26 + 6) = 0;
        *((_BYTE *)v26 + 28) = 0;
      }
      else
      {
        v26 = 0LL;
      }
      *((_QWORD *)this + 48) = v26;
      goto LABEL_53;
    }
LABEL_39:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x579,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v15,
      v31);
    goto LABEL_40;
  }
LABEL_54:
  v27 = (volatile signed __int32 *)*((_QWORD *)this + 48);
  if ( v27 )
  {
    v9 = *((_QWORD *)this + 48);
    _InterlockedIncrement(v27);
  }
  LeaveCriticalSection(v8);
  if ( v43 )
  {
    if ( v43 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x779,
        (unsigned int)"internal\\sdk\\inc\\wil\\result.h",
        (const char *)0x8007029CLL,
        v31);
    v28 = (_QWORD *)v41[0];
    v43 = 0;
    v29 = *(_QWORD **)v41[0];
    if ( *(_QWORD *)v41[0] )
    {
      while ( v29 != v41 )
      {
        v28 = v29 + 2;
        v41[0] = v29 + 2;
        v29 = (_QWORD *)v29[2];
        if ( !v29 )
          goto LABEL_64;
      }
      *v28 = v42;
    }
LABEL_64:
    v41[0] = 0LL;
  }
  if ( v40 )
    free(Block);
  return (struct CCacheInstance *)v9;
}
