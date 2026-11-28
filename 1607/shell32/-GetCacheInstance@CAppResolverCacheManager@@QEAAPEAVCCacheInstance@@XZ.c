/*
 * XREFs of ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800E07CC (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 *     ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800EF320 (-_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z.c)
 *     ?GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800EFB30 (-GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800F0260 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x1800F0714 (-_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z.c)
 *     ?RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F1E80 (-RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z @ 0x1800F1FF0 (-IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z.c)
 *     ?RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ @ 0x1800F9134 (-RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ.c)
 *     ?EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180567860 (-EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180567C80 (-EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFullListOfAppIDs@CAppResolver@@UEAAJPEAIPEAPEAPEAG@Z @ 0x1805682B0 (-GetFullListOfAppIDs@CAppResolver@@UEAAJPEAIPEAPEAPEAG@Z.c)
 *     ?GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1805684D0 (-GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z @ 0x1805688D0 (-GetSqmableNamesForAppID@CAppResolver@@UEAAJPEBGPEAPEAG1@Z.c)
 *     ?SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z @ 0x180568B10 (-SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z.c)
 *     ?_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x180568CB4 (-_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x18007C9A0 (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??1Completer@?$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ @ 0x180087F78 (--1Completer@-$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?_InitializeMemoryMappedCache@CAppResolverCacheManager@@AEAAJXZ @ 0x1800F9274 (-_InitializeMemoryMappedCache@CAppResolverCacheManager@@AEAAJXZ.c)
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800FA098 (-Release@CCacheInstance@@QEAAJXZ.c)
 *     ?LoadCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@@Z @ 0x1800FA948 (-LoadCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@@Z.c)
 *     ??_GCCacheInstance@@AEAAPEAXI@Z @ 0x180185C38 (--_GCCacheInstance@@AEAAPEAXI@Z.c)
 *     ?InitHeap@CCacheInstance@@QEAAJPEAUIMemoryMappedCache@@@Z @ 0x180185CCC (-InitHeap@CCacheInstance@@QEAAJPEAUIMemoryMappedCache@@@Z.c)
 *     ??$ARCManager_CommittingNewAppResolverCache@AEAJ@AppResolverTelemetry@@SAXAEAJ@Z @ 0x180195B94 (--$ARCManager_CommittingNewAppResolverCache@AEAJ@AppResolverTelemetry@@SAXAEAJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180269CE0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$ARCManager_InvalidCacheDetected@AEAKAEBK_N_N@AppResolverTelemetry@@SAXAEAKAEBK$$QEA_N2@Z @ 0x18056C1D4 (--$ARCManager_InvalidCacheDetected@AEAKAEBK_N_N@AppResolverTelemetry@@SAXAEAKAEBK$$QEA_N2@Z.c)
 */

struct CCacheInstance *__fastcall CAppResolverCacheManager::GetCacheInstance(CAppResolverCacheManager *this)
{
  __int64 v2; // rdi
  DWORD CurrentThreadId; // r14d
  unsigned __int64 v4; // rsi
  signed __int64 i; // rcx
  HANDLE ProcessHeap; // rax
  _DWORD *v7; // rax
  signed __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // rdx
  CCacheInstance *v12; // rdi
  int v13; // esi
  int v14; // eax
  struct IMemoryMappedCache *v15; // rcx
  bool v16; // zf
  __int64 v17; // rdi
  __int64 v18; // rcx
  unsigned int v19; // eax
  _DWORD *v20; // rcx
  volatile signed __int32 *v21; // rax
  _QWORD **v22; // rax
  _QWORD *v23; // rcx
  _QWORD *v25; // rax
  int v26; // eax
  CCacheInstance *v27; // rax
  int inited; // eax
  unsigned int v29; // edx
  _DWORD *v30; // rdx
  _QWORD *v31; // rax
  int v32; // [rsp+28h] [rbp-59h] BYREF
  int v33; // [rsp+2Ch] [rbp-55h] BYREF
  _RTL_RUN_ONCE *v34; // [rsp+30h] [rbp-51h] BYREF
  int v35; // [rsp+38h] [rbp-49h]
  struct IMemoryMappedCache *v36; // [rsp+40h] [rbp-41h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-39h] BYREF
  unsigned int v38; // [rsp+50h] [rbp-31h] BYREF
  BOOL fPending; // [rsp+54h] [rbp-2Dh] BYREF
  int v40; // [rsp+58h] [rbp-29h] BYREF
  const char *v41; // [rsp+60h] [rbp-21h]
  void *Block; // [rsp+68h] [rbp-19h]
  char v43; // [rsp+70h] [rbp-11h]
  _QWORD v44[2]; // [rsp+78h] [rbp-9h] BYREF
  _QWORD *v45; // [rsp+88h] [rbp+7h]
  DWORD v46; // [rsp+90h] [rbp+Fh]
  int *v47; // [rsp+98h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v34 = &`AppResolverTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806BE0D0;
    v35 = 0;
    qword_1806BE0D0 = (__int64)&AppResolverTelemetry::`vftable';
    wil::details::static_lazy<AppResolverTelemetry>::Completer::~Completer((__int64)&v34);
  }
  v2 = wil::details::g_pThreadFailureCallbacks;
  v41 = "ARCM_GetCacheInstance";
  v44[1] = Context;
  v47 = &v40;
  v43 = 0;
  v40 = 0;
  Block = 0LL;
  v44[0] = 0LL;
  v45 = 0LL;
  v46 = 0;
  if ( !wil::details::g_pThreadFailureCallbacks )
    goto LABEL_58;
  CurrentThreadId = GetCurrentThreadId();
  v4 = CurrentThreadId % 0xAuLL;
  for ( i = *(_QWORD *)(v2 + 8 * v4); i; i = *(_QWORD *)(i + 16) )
  {
    if ( *(_DWORD *)(i + 8) == CurrentThreadId )
      goto LABEL_13;
  }
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
  i = (signed __int64)v7;
  if ( v7 )
  {
    *(_QWORD *)v7 = 0LL;
    v7[2] = CurrentThreadId;
    *((_QWORD *)v7 + 2) = 0LL;
    _m_prefetchw((const void *)(v2 + 8 * v4));
    do
    {
      v8 = *(_QWORD *)(v2 + 8 * v4);
      *(_QWORD *)(i + 16) = v8;
    }
    while ( v8 != _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 8 * v4), i, v8) );
  }
  else
  {
LABEL_58:
    i = 0LL;
  }
LABEL_13:
  v44[0] = i;
  if ( i )
  {
    v45 = *(_QWORD **)i;
    *(_QWORD *)i = v44;
    v46 = GetCurrentThreadId();
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  v9 = 0LL;
  if ( !*((_QWORD *)this + 41) )
  {
    v25 = operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v25 )
    {
      *(_DWORD *)v25 = 1;
      v25[1] = 0LL;
      v25[2] = 0LL;
      *((_DWORD *)v25 + 6) = 0;
      *((_BYTE *)v25 + 28) = 0;
    }
    else
    {
      v25 = 0LL;
    }
    *((_QWORD *)this + 41) = v25;
  }
  v10 = *((_QWORD *)this + 41);
  if ( v10 )
  {
    if ( !*(_QWORD *)(v10 + 8) )
    {
      v26 = CAppResolverCacheManager::_InitializeMemoryMappedCache(this);
      if ( v26 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4DF,
          (__int64)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v26);
      else
        CCacheInstance::LoadCache(*((CCacheInstance **)this + 41), *((struct IMemoryMappedCacheMgr **)this + 40));
      goto LABEL_31;
    }
    v11 = *(_QWORD *)(v10 + 8);
    v12 = 0LL;
    v13 = -2147467259;
    if ( !v11 )
      goto LABEL_61;
    v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IMemoryMappedCache **))(**((_QWORD **)this + 40) + 32LL))(
            *((_QWORD *)this + 40),
            v11,
            &v36);
    v13 = v14;
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x553,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v14);
    if ( !v13 )
    {
      v13 = -2147024882;
      v27 = (CCacheInstance *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      v12 = v27;
      if ( v27 )
      {
        *(_DWORD *)v27 = 1;
        *((_QWORD *)v27 + 1) = 0LL;
        *((_QWORD *)v27 + 2) = 0LL;
        *((_DWORD *)v27 + 6) = 0;
        *((_BYTE *)v27 + 28) = 0;
      }
      else
      {
        v12 = 0LL;
      }
      if ( v12 )
      {
        inited = CCacheInstance::InitHeap(v12, v36);
        v13 = inited;
        if ( inited < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x55B,
            (__int64)"shell\\shell32\\appresolvercache.cpp",
            (const char *)(unsigned int)inited);
        if ( v13 < 0 )
        {
          CCacheInstance::`scalar deleting destructor'(v12, v29);
          v12 = 0LL;
        }
      }
    }
    v15 = v36;
    v36 = 0LL;
    if ( v15 )
      (*(void (__fastcall **)(struct IMemoryMappedCache *))(*(_QWORD *)v15 + 16LL))(v15);
    v16 = v13 == 0;
    if ( v13 < 0 )
    {
LABEL_61:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4E9,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v13);
      v16 = v13 == 0;
    }
    if ( v16 )
    {
      v33 = CCacheInstance::Release(*((CCacheInstance **)this + 41));
      AppResolverTelemetry::ARCManager_CommittingNewAppResolverCache<long &>(&v33);
      *((_QWORD *)this + 41) = v12;
      goto LABEL_31;
    }
    v17 = *((_QWORD *)this + 41);
    v18 = *(_QWORD *)(v17 + 8);
    if ( v18 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 56LL))(v18);
      v38 = v19;
      if ( !v19 || v19 >= *(_DWORD *)(*(_QWORD *)(v17 + 32) + 12LL) )
      {
        v20 = *(_DWORD **)(v17 + 32);
        v38 = v20[3];
        if ( *v20 == 11316224 && v20[2] == 29 )
          goto LABEL_31;
      }
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
        L"ResetCache",
        1);
      v30 = *(_DWORD **)(v17 + 32);
      LOBYTE(v32) = v30[2] == 29;
      BYTE1(v32) = *v30 == 11316224;
      AppResolverTelemetry::ARCManager_InvalidCacheDetected<unsigned long &,unsigned long const &,bool,bool>(
        &v38,
        v30 + 3,
        (char *)&v32 + 1,
        &v32);
      AppResolverTraceInfo((wchar_t *)L"-ARC: Detected invalid cache. Will force rebuilding cache.");
    }
    CCacheInstance::Release(*((CCacheInstance **)this + 41));
    v31 = operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v31 )
    {
      *(_DWORD *)v31 = 1;
      v31[1] = 0LL;
      v31[2] = 0LL;
      *((_DWORD *)v31 + 6) = 0;
      *((_BYTE *)v31 + 28) = 0;
    }
    else
    {
      v31 = 0LL;
    }
    *((_QWORD *)this + 41) = v31;
  }
LABEL_31:
  v21 = (volatile signed __int32 *)*((_QWORD *)this + 41);
  if ( v21 )
  {
    v9 = *((_QWORD *)this + 41);
    _InterlockedAdd(v21, 1u);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  if ( v46 )
  {
    if ( v46 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3AF,
        (unsigned int)"internal\\sdk\\inc\\wil/result.h",
        (const char *)0x8007029CLL,
        v32);
    v22 = (_QWORD **)v44[0];
    v46 = 0;
    while ( 1 )
    {
      v23 = *v22;
      if ( !*v22 )
        break;
      if ( v23 == v44 )
      {
        *v22 = v45;
        break;
      }
      v22 = (_QWORD **)(v23 + 2);
      v44[0] = v23 + 2;
    }
    v44[0] = 0LL;
  }
  if ( v43 )
    free(Block);
  return (struct CCacheInstance *)v9;
}
