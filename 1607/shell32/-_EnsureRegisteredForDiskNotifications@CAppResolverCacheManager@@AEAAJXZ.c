/*
 * XREFs of ?_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ @ 0x1800F92CC
 * Callers:
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F81F8 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterDiskEventNotification@CAppResolverNotifyWnd@@QEAAJAEBU_GUID@@K_NPEAI@Z @ 0x1800587B8 (-RegisterDiskEventNotification@CAppResolverNotifyWnd@@QEAAJAEBU_GUID@@K_NPEAI@Z.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x18007C9A0 (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ?StartActivity@ARCManager_RegisterForDiskNotifications@AppResolverTelemetry@@QEAAXXZ @ 0x18008EDF8 (-StartActivity@ARCManager_RegisterForDiskNotifications@AppResolverTelemetry@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A807C (--0-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A8144 (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A81E4 (-Destroy@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800A82A4 (--1-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?UnregisterForNotifications@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F81BC (-UnregisterForNotifications@CAppResolverCacheManager@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$RootNotificationRegistrationFailed@AEAHAEAJ@ARCManager_RegisterForDiskNotifications@AppResolverTelemetry@@QEAAXAEAHAEAJ@Z @ 0x18056C34C (--$RootNotificationRegistrationFailed@AEAHAEAJ@ARCManager_RegisterForDiskNotifications@AppResolv.c)
 *     ??$RootSkipped@AEAHI@ARCManager_RegisterForDiskNotifications@AppResolverTelemetry@@QEAAXAEAH$$QEAI@Z @ 0x18056C418 (--$RootSkipped@AEAHI@ARCManager_RegisterForDiskNotifications@AppResolverTelemetry@@QEAAXAEAH$$QE.c)
 */

__int64 __fastcall CAppResolverCacheManager::_EnsureRegisteredForDiskNotifications(CAppResolverCacheManager *this)
{
  int v2; // edx
  int v3; // edi
  int v4; // eax
  int v5; // r14d
  int v7; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-CCh] BYREF
  int v9; // [rsp+38h] [rbp-C8h] BYREF
  int v10; // [rsp+3Ch] [rbp-C4h] BYREF
  volatile signed __int32 *v11[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v10 = 0;
  if ( *((_BYTE *)this + 42) )
  {
    CAppResolverCacheManager::UnregisterForNotifications(this);
    *((_BYTE *)this + 42) = 0;
  }
  if ( !*((_BYTE *)this + 41) )
  {
    wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v11,
      (__int64)"ARCManager_RegisterForDiskNotifications");
    v11[0] = (volatile signed __int32 *)&AppResolverTelemetry::ARCManager_RegisterForDiskNotifications::`vftable';
    AppResolverTelemetry::ARCManager_RegisterForDiskNotifications::StartActivity((AppResolverTelemetry::ARCManager_RegisterForDiskNotifications *)v11);
    if ( !*((_DWORD *)this + 155) )
      SendNotifyMessageW(*((HWND *)this + 69), 0x8002u, 0LL, 0LL);
    v2 = v10;
    v3 = 0;
    v7 = 0;
    while ( 1 )
    {
      if ( v2 < 0 )
      {
LABEL_17:
        wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v11,
          v2);
        v11[0] = (volatile signed __int32 *)&AppResolverTelemetry::ARCManager_RegisterForDiskNotifications::`vftable';
        wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v11);
        wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v11);
        break;
      }
      if ( *((_DWORD *)this + v3 + 62) == 3 || !*((_QWORD *)this + 3 * v3 + 42) )
      {
        v9 = *((_DWORD *)this + v3 + 62);
        AppResolverTelemetry::ARCManager_RegisterForDiskNotifications::RootSkipped<int &,unsigned int>(
          v11,
          &v7,
          &v9,
          &CAppResolverCacheManager::c_rgrfi);
      }
      else
      {
        v4 = CAppResolverNotifyWnd::RegisterDiskEventNotification(
               (HWND *)this + 69,
               *((KNOWNFOLDERID **)&CAppResolverCacheManager::c_rgrfi + 2 * v3),
               *((_DWORD *)&CAppResolverCacheManager::c_rgrfi + 4 * v3 + 2),
               (__int64)&CAppResolverCacheManager::c_rgrfi,
               &v8);
        v5 = v4;
        if ( v4 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2D3,
            (__int64)"shell\\shell32\\appresolvercache.cpp",
            (const char *)(unsigned int)v4);
        v10 = v5;
        if ( v5 >= 0 )
        {
          *((_DWORD *)this + v3 + 71) = v8;
          AppResolverTraceInfo((wchar_t *)L"-ARC: Registered root#%d for change notification: id=%d", (unsigned int)v3);
          v2 = v10;
          if ( v10 >= 0 )
            goto LABEL_14;
        }
        AppResolverTelemetry::ARCManager_RegisterForDiskNotifications::RootNotificationRegistrationFailed<int &,long &>(
          v11,
          &v7,
          &v10);
      }
      v2 = v10;
LABEL_14:
      v7 = ++v3;
      if ( v3 >= 9 )
      {
        if ( v2 >= 0 )
          *((_BYTE *)this + 41) = 1;
        goto LABEL_17;
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  return (unsigned int)v10;
}
