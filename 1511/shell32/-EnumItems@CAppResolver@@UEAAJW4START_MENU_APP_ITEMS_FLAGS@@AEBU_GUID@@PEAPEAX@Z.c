/*
 * XREFs of ?EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180593E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3200 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800A3A80 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800ACB7C (-Release@CCacheInstance@@QEAAJXZ.c)
 *     ?GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x1800ACBD8 (-GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 *     ?GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800ACC28 (-GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverDataLayer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB554 (-InternalRelease@-$ComPtr@UIAppResolverDataLayer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F6128 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180112070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180112BF4 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180503840 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@@012@$$QEAPEBXAEAPEBVCCacheShortcut@@@Z @ 0x1805935D0 (--$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@De_ea_1805935D0.c)
 */

__int64 __fastcall CAppResolver::EnumItems(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // esi
  CCacheInstance *CacheInstance; // rax
  CCacheInstance *v8; // r14
  int LauncherShortcutCount; // r15d
  const struct _GUID *v10; // rdx
  int v11; // eax
  int i; // esi
  __int64 v13; // rdi
  __int64 v14; // rax
  int v15; // eax
  __int64 v18; // [rsp+38h] [rbp-71h] BYREF
  const struct CCacheShortcut *LauncherShortcutByIndex; // [rsp+40h] [rbp-69h] BYREF
  void *v20; // [rsp+48h] [rbp-61h] BYREF
  BOOL v21[2]; // [rsp+50h] [rbp-59h] BYREF
  struct IAppResolverDataLayer *v22; // [rsp+58h] [rbp-51h] BYREF
  struct IShortcutInfo *v23[2]; // [rsp+60h] [rbp-49h] BYREF
  void *v24[10]; // [rsp+70h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  AppResolverTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v24, "AppResolver_EnumItems");
  *a4 = 0LL;
  v6 = -2147467259;
  CacheInstance = CAppResolverCacheManager::GetCacheInstance(*(CAppResolverCacheManager **)(a1 + 80));
  v8 = CacheInstance;
  if ( CacheInstance )
  {
    LauncherShortcutCount = CCacheInstance::GetLauncherShortcutCount(CacheInstance);
    v11 = CEnumerableObjectCollection::CreateInstance(LauncherShortcutCount, v10, &v20);
    v6 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        734LL,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v11);
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 80) + 16LL) + 40LL))(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL));
      for ( i = 0; i < LauncherShortcutCount; ++i )
      {
        LauncherShortcutByIndex = CCacheInstance::GetLauncherShortcutByIndex(v8, i);
        if ( (*((_DWORD *)LauncherShortcutByIndex + 19) & 0x20000) == 0 )
        {
          v22 = 0LL;
          v13 = *(_QWORD *)(a1 + 88);
          Microsoft::WRL::ComPtr<IAppResolverDataLayer>::InternalRelease((volatile signed __int32 **)&v22);
          if ( (*(int (__fastcall **)(__int64, struct IAppResolverDataLayer **))(*(_QWORD *)v13 + 24LL))(v13, &v22) >= 0 )
          {
            v14 = *((_QWORD *)v8 + 2);
            v23[0] = 0LL;
            v18 = v14;
            if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfo,IShortcutInfo,void const *,CCacheShortcut const * &>(
                        (__int64 *)v23,
                        &v18,
                        (__int64 *)&LauncherShortcutByIndex) >= 0
              && (int)CAppResolver::_CreatePropStoreForLauncherItem(
                        (CAppResolver *)(a1 - 24),
                        v22,
                        v23[0],
                        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        (void **)v21) >= 0 )
            {
              (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v20 + 40LL))(v20, *(_QWORD *)v21);
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v21 + 16LL))(*(_QWORD *)v21);
            }
            Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)v23);
          }
          Microsoft::WRL::ComPtr<IAppResolverDataLayer>::InternalRelease((volatile signed __int32 **)&v22);
        }
      }
      v15 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v20)(v20, a3, a4);
      v6 = v15;
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          762LL,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v15);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
    }
    CCacheInstance::Release(v8);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v24);
  return (unsigned int)v6;
}
