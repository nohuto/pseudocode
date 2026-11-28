/*
 * XREFs of ?GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z @ 0x1800F9CC0
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800E07CC (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 *     ?GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800EFCC0 (-GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800F16E0 (-GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18002CF1C (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeMemoryMappedCache@CAppResolverCacheManager@@AEAAJXZ @ 0x1800F9274 (-_InitializeMemoryMappedCache@CAppResolverCacheManager@@AEAAJXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800FA04C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800FA098 (-Release@CCacheInstance@@QEAAJXZ.c)
 *     ?LoadCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@@Z @ 0x1800FA948 (-LoadCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@@Z.c)
 *     ?GetLatestCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@PEAPEAV1@@Z @ 0x1800FA9E0 (-GetLatestCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@PEAPEAV1@@Z.c)
 *     ?ValidateCache@CCacheInstance@@QEAAJ_N@Z @ 0x1800FAA6C (-ValidateCache@CCacheInstance@@QEAAJ_N@Z.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800FAC20 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverDataLayer@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800FAE90 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverDataLayer@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ??_GCCacheInstance@@AEAAPEAXI@Z @ 0x180185C38 (--_GCCacheInstance@@AEAAPEAXI@Z.c)
 *     ??$ARCManager_CommittingNewAppResolverCache@AEAJ@AppResolverTelemetry@@SAXAEAJ@Z @ 0x180195B94 (--$ARCManager_CommittingNewAppResolverCache@AEAJ@AppResolverTelemetry@@SAXAEAJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolverCacheManager::GetDataLayerInstance(
        CAppResolverCacheManager *this,
        struct IAppResolverDataLayer **a2)
{
  volatile signed __int32 *v4; // rsi
  CCacheInstance *v5; // rcx
  struct IMemoryMappedCacheMgr *v6; // rdx
  int LatestCache; // eax
  int v8; // edi
  CCacheInstance *v9; // rcx
  volatile signed __int32 *v10; // rax
  struct IAppResolverDataLayer *v11; // rax
  struct IAppResolverDataLayer *v12; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v13; // rcx
  void (*v14)(void); // rax
  __int64 (__fastcall *v15)(); // rax
  unsigned int v16; // edi
  void (__fastcall *v17)(struct IAppResolverDataLayer *); // rax
  _QWORD *v19; // rax
  int v20; // eax
  struct CCacheInstance *v21; // rax
  int v22; // [rsp+20h] [rbp-49h] BYREF
  struct CCacheInstance *v23; // [rsp+28h] [rbp-41h] BYREF
  __int64 v24; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v25[16]; // [rsp+40h] [rbp-29h] BYREF
  void *Block; // [rsp+50h] [rbp-19h]
  char v27; // [rsp+58h] [rbp-11h]
  _BYTE v28[24]; // [rsp+60h] [rbp-9h] BYREF
  int v29; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  AppResolverTelemetry::WatchCurrentThread(v25, "ARCM_GetCacheInstance");
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  v4 = 0LL;
  if ( !*((_QWORD *)this + 41) )
  {
    v19 = operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v19 )
    {
      *(_DWORD *)v19 = 1;
      v19[1] = 0LL;
      v19[2] = 0LL;
      *((_DWORD *)v19 + 6) = 0;
      *((_BYTE *)v19 + 28) = 0;
    }
    else
    {
      v19 = 0LL;
    }
    *((_QWORD *)this + 41) = v19;
  }
  v5 = (CCacheInstance *)*((_QWORD *)this + 41);
  if ( v5 )
  {
    if ( *((_QWORD *)v5 + 1) )
    {
      v6 = (struct IMemoryMappedCacheMgr *)*((_QWORD *)this + 40);
      v23 = 0LL;
      LatestCache = CCacheInstance::GetLatestCache(v5, v6, &v23);
      v8 = LatestCache;
      if ( LatestCache < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4E9,
          (__int64)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)LatestCache);
      v9 = (CCacheInstance *)*((_QWORD *)this + 41);
      if ( v8 )
      {
        if ( (int)CCacheInstance::ValidateCache(v9, 0) >= 0 )
          goto LABEL_8;
        CCacheInstance::Release(*((CCacheInstance **)this + 41));
        v21 = (struct CCacheInstance *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        if ( v21 )
        {
          *(_DWORD *)v21 = 1;
          *((_QWORD *)v21 + 1) = 0LL;
          *((_QWORD *)v21 + 2) = 0LL;
          *((_DWORD *)v21 + 6) = 0;
          *((_BYTE *)v21 + 28) = 0;
        }
        else
        {
          v21 = 0LL;
        }
      }
      else
      {
        v22 = CCacheInstance::Release(v9);
        AppResolverTelemetry::ARCManager_CommittingNewAppResolverCache<long &>(&v22);
        v21 = v23;
        v23 = 0LL;
      }
      *((_QWORD *)this + 41) = v21;
    }
    else
    {
      v20 = CAppResolverCacheManager::_InitializeMemoryMappedCache(this);
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4DF,
          (__int64)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v20);
      else
        CCacheInstance::LoadCache(*((CCacheInstance **)this + 41), *((struct IMemoryMappedCacheMgr **)this + 40));
    }
  }
LABEL_8:
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 41);
  if ( v10 )
  {
    v4 = (volatile signed __int32 *)*((_QWORD *)this + 41);
    _InterlockedIncrement(v10);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  if ( v29 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v28);
  if ( v27 )
  {
    free(Block);
    v27 = 0;
  }
  Block = 0LL;
  if ( !v4 )
  {
    v16 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6D,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)0x8007000ELL);
    return v16;
  }
  *a2 = 0LL;
  v24 = 0LL;
  v11 = (struct IAppResolverDataLayer *)operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v12 = v11;
  if ( v11 )
  {
    v13 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v11 + 3) = 1;
    *(_QWORD *)v11 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppResolverDataLayer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v13 )
    {
      v14 = *(void (**)(void))(*(_QWORD *)v13 + 8LL);
      if ( (char *)v14 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
        _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
      else
        v14();
    }
    *(_QWORD *)v12 = &CAppResolverDataLayer::`vftable';
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 2) = v4;
    _InterlockedIncrement(v4);
    v15 = **(__int64 (__fastcall ***)())v12;
    if ( v15 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayer,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      *a2 = v12;
      (*(void (__fastcall **)(struct IAppResolverDataLayer *))(*(_QWORD *)v12 + 8LL))(v12);
      v16 = 0;
    }
    else
    {
      v16 = ((__int64 (__fastcall *)(struct IAppResolverDataLayer *, GUID *, struct IAppResolverDataLayer **))v15)(
              v12,
              &GUID_31805342_4401_4f82_a414_f0147e6197ab,
              a2);
    }
    v17 = *(void (__fastcall **)(struct IAppResolverDataLayer *))(*(_QWORD *)v12 + 16LL);
    if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayer,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayer,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v12);
    else
      v17(v12);
    if ( (v16 & 0x80000000) == 0 )
      goto LABEL_24;
  }
  else
  {
    ATL::CComPtr<ITipAutoCompleteClient>::Release(&v24);
    v16 = -2147024882;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x70,
    (__int64)"shell\\shell32\\appresolvercache.cpp",
    (const char *)v16);
LABEL_24:
  if ( _InterlockedExchangeAdd(v4, 0xFFFFFFFF) == 1 )
    CCacheInstance::`scalar deleting destructor'((CCacheInstance *)v4, 1u);
  return v16;
}
