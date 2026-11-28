/*
 * XREFs of ?EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180567C80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18008106C (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverDataLayer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800922C4 (-InternalRelease@-$ComPtr@UIAppResolverDataLayer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800FA098 (-Release@CCacheInstance@@QEAAJXZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800FAC20 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ @ 0x180185C64 (-GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     ?GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x180185C7C (-GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180259AC0 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18026575C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@@012@$$QEAPEBXAEAPEBVCCacheShortcut@@@Z @ 0x180567178 (--$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@De_ea_180567178.c)
 */

__int64 __fastcall CAppResolver::EnumItems(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  CCacheInstance *CacheInstance; // rax
  CCacheInstance *v9; // rsi
  int LauncherShortcutCount; // r14d
  const struct _GUID *v11; // rdx
  int v12; // eax
  unsigned int v13; // edx
  int i; // edi
  __int64 v15; // rbx
  __int64 v16; // rax
  struct IAppResolverDataLayer *v17; // rdx
  int v18; // eax
  const struct CCacheShortcut *LauncherShortcutByIndex; // [rsp+30h] [rbp-69h] BYREF
  __int64 v21; // [rsp+38h] [rbp-61h] BYREF
  void *v22; // [rsp+40h] [rbp-59h] BYREF
  void *v23; // [rsp+48h] [rbp-51h] BYREF
  struct IShortcutInfo *v24; // [rsp+50h] [rbp-49h] BYREF
  __int64 v25; // [rsp+58h] [rbp-41h] BYREF
  void *v26[10]; // [rsp+60h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  AppResolverTelemetry::WatchCurrentThread((__int64)v26, (__int64)"AppResolver_EnumItems");
  *a4 = 0LL;
  v7 = -2147467259;
  CacheInstance = CAppResolverCacheManager::GetCacheInstance(*(CAppResolverCacheManager **)(a1 + 64));
  v9 = CacheInstance;
  if ( CacheInstance )
  {
    LauncherShortcutCount = CCacheInstance::GetLauncherShortcutCount(CacheInstance);
    v12 = CEnumerableObjectCollection::CreateInstance(LauncherShortcutCount, v11, &v22);
    v7 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x232,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v12);
    if ( v7 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 64) + 16LL) + 40LL))(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL));
      for ( i = 0; i < LauncherShortcutCount; ++i )
      {
        LauncherShortcutByIndex = CCacheInstance::GetLauncherShortcutByIndex(v9, i);
        if ( (*((_DWORD *)LauncherShortcutByIndex + 19) & 0x20000) == 0 )
        {
          v25 = 0LL;
          v15 = *(_QWORD *)(a1 + 72);
          Microsoft::WRL::ComPtr<IAppResolverDataLayer>::InternalRelease(&v25);
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL))(v15, &v25) >= 0 )
          {
            v16 = *((_QWORD *)v9 + 2);
            v24 = 0LL;
            v21 = v16;
            if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfo,IShortcutInfo,void const *,CCacheShortcut const * &>(
                        (__int64 *)&v24,
                        &v21,
                        &LauncherShortcutByIndex) >= 0
              && (int)CAppResolver::_CreatePropStoreForLauncherItem(
                        (CAppResolver *)(a1 - 24),
                        v17,
                        v24,
                        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        &v23) >= 0 )
            {
              (*(void (__fastcall **)(void *, void *))(*(_QWORD *)v22 + 40LL))(v22, v23);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
            }
            Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)&v24);
          }
          Microsoft::WRL::ComPtr<IAppResolverDataLayer>::InternalRelease(&v25);
        }
      }
      v18 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v22)(v22, a3, a4);
      v7 = v18;
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x24E,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v18);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
    }
    CCacheInstance::Release(v9, v13);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v26);
  return (unsigned int)v7;
}
