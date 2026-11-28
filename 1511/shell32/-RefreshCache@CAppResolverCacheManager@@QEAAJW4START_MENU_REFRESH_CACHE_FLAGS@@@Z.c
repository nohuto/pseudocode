/*
 * XREFs of ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800A4060
 * Callers:
 *     ?_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z @ 0x18006B4D0 (-_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z.c)
 *     ?OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800A3400 (-OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F7DF0 (-RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 * Callees:
 *     ?ScheduleDelayedRefreshCache@CAppResolverNotifyWnd@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@K@Z @ 0x18006B660 (-ScheduleDelayedRefreshCache@CAppResolverNotifyWnd@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@K@Z.c)
 *     ?CancelDelayedRefreshCache@CAppResolverNotifyWnd@@QEAAXW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x18006B6AC (-CancelDelayedRefreshCache@CAppResolverNotifyWnd@@QEAAXW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800A4D78 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ @ 0x1800A511C (-_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ.c)
 *     ?RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ @ 0x1800A5338 (-RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x1800A5D98 (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800ABDA4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?StartActivity@ARCM_RefreshCache@AppResolverTelemetry@@QEAAXW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180113E20 (-StartActivity@ARCM_RefreshCache@AppResolverTelemetry@@QEAAXW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTask@V_lambda_be307b5a9b4edca672deeea37ca3aef7_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_be307b5a9b4edca672deeea37ca3aef7_@@@Z @ 0x18059D518 (--$QueueTask@V_lambda_be307b5a9b4edca672deeea37ca3aef7_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall CAppResolverCacheManager::RefreshCache(__int64 a1, unsigned int a2)
{
  struct AppResolverTelemetry *v4; // rax
  unsigned int v5; // ebx
  int v6; // eax
  int updated; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  bool v11; // di
  int v13[4]; // [rsp+20h] [rbp-188h] BYREF
  _QWORD v14[40]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  AppResolverTraceInfo((wchar_t *)L"-ARC: RefreshCache: smrcf=0x%x");
  v4 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(v14, *((_QWORD *)v4 + 1), "ARCM_RefreshCache");
  v14[0] = &AppResolverTelemetry::ARCM_RefreshCache::`vftable';
  AppResolverTelemetry::ARCM_RefreshCache::StartActivity(v14, a2);
  v5 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  if ( !*(_BYTE *)(a1 + 48) )
    v5 = (a2 & 4) == 0 ? 0x80070005 : 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  if ( (v5 & 0x80000000) == 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      v6 = CAppResolverCacheManager::_EnsureRegisteredForDiskNotifications((CAppResolverCacheManager *)a1);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x416,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v6,
          v13[0]);
      CAppResolverNotifyWnd::CancelDelayedRefreshCache((HWND *)(a1 + 632), a2);
      updated = CAppResolverCacheManager::UpdateCache(a1, a2);
      v5 = updated;
      if ( updated >= 0 )
        goto LABEL_25;
      v8 = 1051LL;
      goto LABEL_24;
    }
    if ( (a2 & 0x100) != 0 )
    {
      updated = CAppResolverNotifyWnd::ScheduleDelayedRefreshCache(a1 + 632, a2 & 0xFFFFFEFF, 0x2710u);
      v5 = updated;
      if ( updated < 0 )
      {
        v8 = 1058LL;
LABEL_24:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v8,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)updated,
          v13[0]);
      }
    }
    else if ( (a2 & 0x80u) == 0 )
    {
      if ( (a2 & 0x10) == 0 )
      {
        if ( (a2 & 0x800) != 0 )
          *(_BYTE *)(a1 + 50) = 1;
        v9 = CAppResolverCacheManager::_EnsureRegisteredForDiskNotifications((CAppResolverCacheManager *)a1);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x436,
            (unsigned int)"shell\\shell32\\appresolvercache.cpp",
            (const char *)(unsigned int)v9,
            v13[0]);
        CAppResolverNotifyWnd::CancelDelayedRefreshCache((HWND *)(a1 + 632), a2);
        v13[0] = a2;
        updated = Windows::Internal::ComTaskPool::QueueTask<_lambda_be307b5a9b4edca672deeea37ca3aef7_>(v10, v13);
        v5 = updated;
        if ( updated >= 0 )
          goto LABEL_25;
        v8 = 1095LL;
        goto LABEL_24;
      }
      updated = CAppResolverNotifyWnd::ScheduleDelayedRefreshCache(a1 + 632, a2 & 0xFFFFFFEF, 0x7D0u);
      v5 = updated;
      if ( updated < 0 )
      {
        v8 = 1068LL;
        goto LABEL_24;
      }
    }
    else
    {
      updated = CAppResolverNotifyWnd::ScheduleDelayedRefreshCache(a1 + 632, a2 & 0xFFFFFF7F, 0x1F4u);
      v5 = updated;
      if ( updated < 0 )
      {
        v8 = 1063LL;
        goto LABEL_24;
      }
    }
LABEL_25:
    v11 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    if ( !*(_BYTE *)(a1 + 48) )
    {
      v11 = *(_QWORD *)(a1 + 32) != 0LL;
      *(_BYTE *)(a1 + 48) = 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    if ( v11 )
      CAppResolverCacheManager::RegisterShortcutHotKeys((CAppResolverCacheManager *)a1);
  }
  wil::ActivityBase<1,35184372088832,5>::Stop(v14, v5);
  v14[0] = &AppResolverTelemetry::ARCM_RefreshCache::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v14);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>(v14);
  return v5;
}
