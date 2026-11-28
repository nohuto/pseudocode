/*
 * XREFs of ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F81F8
 * Callers:
 *     ?_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z @ 0x1800585E8 (-_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z.c)
 *     ?RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F1E80 (-RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800F7C4C (-OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CancelDelayedRefreshCache@CAppResolverNotifyWnd@@QEAAXW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180058714 (-CancelDelayedRefreshCache@CAppResolverNotifyWnd@@QEAAXW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?ScheduleDelayedRefreshCache@CAppResolverNotifyWnd@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@K@Z @ 0x180058744 (-ScheduleDelayedRefreshCache@CAppResolverNotifyWnd@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@K@Z.c)
 *     ??$QueueTask@V_lambda_57acb4715b839da6339d2e39213ffd30_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_57acb4715b839da6339d2e39213ffd30_@@@Z @ 0x180058A60 (--$QueueTask@V_lambda_57acb4715b839da6339d2e39213ffd30_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x18007C9A0 (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ?StartActivity@ARCM_RefreshCache@AppResolverTelemetry@@QEAAXW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180082518 (-StartActivity@ARCM_RefreshCache@AppResolverTelemetry@@QEAAXW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A807C (--0-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A8144 (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A81E4 (-Destroy@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800A82A4 (--1-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F8FF0 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ @ 0x1800F9134 (-RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ.c)
 *     ?_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ @ 0x1800F92CC (-_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolverCacheManager::RefreshCache(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  int v5; // eax
  __int64 v6; // rcx
  int updated; // eax
  bool v8; // di
  int v10; // eax
  __int64 v11; // rdx
  int v12[4]; // [rsp+20h] [rbp-188h] BYREF
  volatile signed __int32 *v13[40]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  AppResolverTraceInfo((wchar_t *)L"-ARC: RefreshCache: smrcf=0x%x");
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"ARCM_RefreshCache");
  v13[0] = (volatile signed __int32 *)&AppResolverTelemetry::ARCM_RefreshCache::`vftable';
  AppResolverTelemetry::ARCM_RefreshCache::StartActivity((__int64)v13, a2);
  v4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  if ( !*(_BYTE *)(a1 + 40) )
    v4 = (a2 & 4) == 0 ? 0x80070005 : 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  if ( v4 >= 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      v10 = CAppResolverCacheManager::_EnsureRegisteredForDiskNotifications((CAppResolverCacheManager *)a1);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x391,
          (__int64)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v10);
      CAppResolverNotifyWnd::CancelDelayedRefreshCache((HWND *)(a1 + 552), a2);
      updated = CAppResolverCacheManager::UpdateCache(a1, a2);
      v4 = updated;
      if ( updated >= 0 )
        goto LABEL_14;
      v11 = 918LL;
      goto LABEL_27;
    }
    if ( (a2 & 0x100) != 0 )
    {
      updated = CAppResolverNotifyWnd::ScheduleDelayedRefreshCache(a1 + 552, a2 & 0xFFFFFEFF, 0x2710u);
      v4 = updated;
      if ( updated < 0 )
      {
        v11 = 925LL;
        goto LABEL_27;
      }
    }
    else
    {
      if ( (a2 & 0x10) == 0 )
      {
        if ( (a2 & 0x800) != 0 )
          *(_BYTE *)(a1 + 42) = 1;
        v5 = CAppResolverCacheManager::_EnsureRegisteredForDiskNotifications((CAppResolverCacheManager *)a1);
        if ( v5 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3AC,
            (__int64)"shell\\shell32\\appresolvercache.cpp",
            (const char *)(unsigned int)v5);
        CAppResolverNotifyWnd::CancelDelayedRefreshCache((HWND *)(a1 + 552), a2);
        v12[0] = a2;
        updated = Windows::Internal::ComTaskPool::QueueTask<_lambda_57acb4715b839da6339d2e39213ffd30_>(v6, v12);
        v4 = updated;
        if ( updated >= 0 )
          goto LABEL_14;
        v11 = 957LL;
        goto LABEL_27;
      }
      updated = CAppResolverNotifyWnd::ScheduleDelayedRefreshCache(a1 + 552, a2 & 0xFFFFFFEF, 0x7D0u);
      v4 = updated;
      if ( updated < 0 )
      {
        v11 = 930LL;
LABEL_27:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v11,
          (__int64)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)updated);
      }
    }
LABEL_14:
    v8 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
    if ( !*(_BYTE *)(a1 + 40) )
    {
      v8 = *(_QWORD *)(a1 + 32) != 0LL;
      *(_BYTE *)(a1 + 40) = 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
    if ( v8 )
      CAppResolverCacheManager::RegisterShortcutHotKeys((CAppResolverCacheManager *)a1);
  }
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v13,
    v4);
  v13[0] = (volatile signed __int32 *)&AppResolverTelemetry::ARCM_RefreshCache::`vftable';
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v13);
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v13);
  return (unsigned int)v4;
}
