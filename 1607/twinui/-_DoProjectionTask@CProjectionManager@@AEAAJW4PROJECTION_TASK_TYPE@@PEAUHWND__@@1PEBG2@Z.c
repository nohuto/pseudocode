/*
 * XREFs of ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1804AC7A4
 * Callers:
 *     ?Invoke@?$InvokeHelper@UIAsyncCallback@@V_lambda_677d3530ae33a13a96cd12e1a78ad683_@@$00@Details@WRL@Microsoft@@UEAAJJ@Z @ 0x1804AA110 (-Invoke@-$InvokeHelper@UIAsyncCallback@@V_lambda_677d3530ae33a13a96cd12e1a78ad683_@@$00@Details@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x180164ADC (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180164B68 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@012@@Z @ 0x1804A85E8 (--$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@@Details@WRL@Microsoft@@YAJV-$Com.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1804A87C4 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804A899C (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1804A8BA0 (--1-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804A91C8 (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1804AACE4 (-StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804AB35C (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1804ACDB0 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1804AD70C (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x1804AD9F0 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 *     ?_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ @ 0x1804AE110 (-_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1804AE188 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_GetMonitorFromWindow@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x1804AE264 (-_GetMonitorFromWindow@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x1804AF06C (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 *     ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x1804AF4E0 (-_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z.c)
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x18058FD0C (-CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_DoProjectionTask(
        __int64 a1,
        unsigned int a2,
        HWND a3,
        HWND a4,
        RTL_SRWLOCK *a5,
        const WCHAR *a6)
{
  int MonitorFromWindow; // esi
  char v11; // r12
  unsigned int CachedScreenMode; // edi
  wil::TraceLoggingProvider *v13; // rax
  ProjectionManagerTelemetry *v14; // rax
  wil::TraceLoggingProvider *v15; // rax
  ProjectionManagerTelemetry *v16; // rax
  wil::TraceLoggingProvider *v17; // rax
  ProjectionManagerTelemetry *v18; // rax
  unsigned int v19; // edi
  wil::TraceLoggingProvider *v20; // rax
  ProjectionManagerTelemetry *v21; // rax
  unsigned int v22; // edi
  wil::TraceLoggingProvider *v23; // rax
  ProjectionManagerTelemetry *v24; // rax
  unsigned int v25; // ebx
  int v26; // eax
  __int64 v27; // rbx
  __int64 v28; // rdi
  HMONITOR v29; // rax
  int v30; // r13d
  __int64 v31; // rax
  __int64 v32; // rbx
  wil::TraceLoggingProvider *v33; // rax
  ProjectionManagerTelemetry *v34; // rax
  __int64 v35; // rdi
  wil::TraceLoggingProvider *v36; // rax
  ProjectionManagerTelemetry *v37; // rax
  struct IAsyncCallback *v38; // rcx
  __int64 v40; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+50h] [rbp-B0h] BYREF
  int v43; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v44; // [rsp+60h] [rbp-A0h] BYREF
  struct IImmersiveMonitor *v45; // [rsp+68h] [rbp-98h] BYREF
  __int64 v46; // [rsp+70h] [rbp-90h] BYREF
  RTL_SRWLOCK *v47; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v48; // [rsp+80h] [rbp-80h]
  __int64 v49[40]; // [rsp+90h] [rbp-70h] BYREF

  v47 = a5;
  v48 = a6;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v49,
    (__int64)"_DoProjectionTaskActivity");
  v49[0] = (__int64)&ProjectionManagerTelemetry::_DoProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::_DoProjectionTaskActivity::StartActivity(
    (__int64)v49,
    a2,
    (__int64)a3,
    (__int64)a4,
    (const WCHAR *)a5,
    a6);
  v44 = 0LL;
  v42 = 0LL;
  v41 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  MonitorFromWindow = CProjectionManager::_ValidateWindowsForProjectionTask(a1, a2, a3, a4, &v42, &v41, &v43, &v40);
  v11 = 1;
  if ( MonitorFromWindow >= 0 && !a2 )
  {
    MonitorFromWindow = Microsoft::WRL::Details::MakeAndInitialize<CProjectionContext,IProjectionContext>((__int64 *)&v44);
    if ( MonitorFromWindow >= 0 )
    {
      CachedScreenMode = CProjectionManager::_GetCachedScreenMode(a1);
      v13 = ProjectionManagerTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v13) )
      {
        v14 = ProjectionManagerTelemetry::Instance();
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v14,
          L"CProjectionManager::_DoProjectionTask() Initial screenMode=%d.",
          CachedScreenMode);
      }
      if ( v47 && v48 && CachedScreenMode <= 1 )
      {
        v15 = ProjectionManagerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v15) )
        {
          v16 = ProjectionManagerTelemetry::Instance();
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v16,
            L"CProjectionManager::_DoProjectionTask() ***New connected display!.");
        }
        CProjectionManager::_ForceReconcileMonitors((CProjectionManager *)a1);
        CachedScreenMode = CProjectionManager::_GetCachedScreenMode(a1);
        v17 = ProjectionManagerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v17) )
        {
          v18 = ProjectionManagerTelemetry::Instance();
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v18,
            L"CProjectionManager::_DoProjectionTask() After reconcileMonitors screenMode=%d.",
            CachedScreenMode);
        }
      }
      if ( CachedScreenMode == 2 )
      {
        v19 = CcdSetDisplayProjectionMode((enum DISPLAYCONFIG_TOPOLOGY_ID)0x40000000);
        v20 = ProjectionManagerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v20) )
        {
          v21 = ProjectionManagerTelemetry::Instance();
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v21,
            L"CProjectionManager::_DoProjectionTask - CcdSetDisplayProjectionMode(ENTER) returns 0x%x",
            v19);
        }
        if ( v19 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask - "
                                                                                 "failed to initiate mode change");
        }
        else
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask - "
                                                                                 "successfully initiated mode change");
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
          MonitorFromWindow = CProjectionManager::_ValidateWindowsForProjectionTask(
                                a1,
                                0LL,
                                a3,
                                a4,
                                &v42,
                                &v41,
                                &v43,
                                &v40);
          if ( MonitorFromWindow < 0 )
          {
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask "
                                                                                   "- Failed UI check after mode switch; "
                                                                                   "reverting screen mode");
            v22 = CcdSetDisplayProjectionMode((enum DISPLAYCONFIG_TOPOLOGY_ID)0x80000000);
            v23 = ProjectionManagerTelemetry::Instance();
            if ( wil::TraceLoggingProvider::IsEnabled_(v23) )
            {
              v24 = ProjectionManagerTelemetry::Instance();
              ProjectionManagerTelemetry::TraceDbgMsg_(
                v24,
                L"CProjectionManager::_DoProjectionTask - CcdSetDisplayProjectionMode(EXIT) returns 0x%x",
                v22);
            }
          }
          else
          {
            CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v45, (RTL_SRWLOCK *)(a1 + 200));
            *(_BYTE *)(a1 + 208) = 1;
            CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v45);
            CProjectionManager::_ForceReconcileMonitors((CProjectionManager *)a1);
          }
        }
      }
    }
  }
  if ( MonitorFromWindow >= 0 )
  {
    v45 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    MonitorFromWindow = CProjectionManager::_GetMonitorFromWindow((CProjectionManager *)a1, a4, &v45);
    if ( MonitorFromWindow >= 0 )
    {
      if ( !a2 )
      {
        v27 = (__int64)v44;
        v28 = *v44;
        v29 = ::MonitorFromWindow(a3, 1u);
        (*(void (__fastcall **)(__int64, HMONITOR))(v28 + 24))(v27, v29);
        (*(void (__fastcall **)(__int64 *, HWND))(*v44 + 56))(v44, a4);
        (*(void (__fastcall **)(__int64 *, HWND))(*v44 + 72))(v44, a3);
        (*(void (__fastcall **)(__int64 *, const WCHAR *))(*v44 + 40))(v44, v48);
        v30 = v43;
        v31 = 0LL;
        v32 = v42;
        v46 = 0LL;
        if ( (v43 & 1) == 0 )
        {
          v33 = ProjectionManagerTelemetry::Instance();
          if ( wil::TraceLoggingProvider::IsEnabled_(v33) )
          {
            v34 = ProjectionManagerTelemetry::Instance();
            ProjectionManagerTelemetry::TraceDbgMsg_(
              v34,
              L"CProjectionManager::_DoProjectionTask - creating new glom for window 0x%p",
              a3);
          }
          v35 = *(_QWORD *)(a1 + 248);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
          MonitorFromWindow = (*(__int64 (__fastcall **)(__int64, HWND, __int64, __int64 *))(*(_QWORD *)v35 + 48LL))(
                                v35,
                                a3,
                                v32,
                                &v46);
          v31 = v46;
        }
        if ( MonitorFromWindow >= 0 )
        {
          if ( v31 )
            v32 = v31;
          MonitorFromWindow = CProjectionManager::_DoStartProjecting(a1, v32, v41, v45, v47, v30, v40, v44);
          if ( MonitorFromWindow >= 0 && v46 )
          {
            v40 = 0LL;
            Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v40);
            v40 = 0LL;
            CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v47, (RTL_SRWLOCK *)(a1 + 144));
            if ( *(_QWORD *)(a1 + 152) )
              (***(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 152))(
                *(_QWORD *)(a1 + 152),
                &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
                &v40);
            CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v47);
            if ( v40
              && (*(int (__fastcall **)(_QWORD, __int64, HWND))(**(_QWORD **)(a1 + 248) + 64LL))(
                   *(_QWORD *)(a1 + 248),
                   v46,
                   a3) >= 0 )
            {
              v36 = ProjectionManagerTelemetry::Instance();
              if ( wil::TraceLoggingProvider::IsEnabled_(v36) )
              {
                v37 = ProjectionManagerTelemetry::Instance();
                ProjectionManagerTelemetry::TraceDbgMsg_(
                  v37,
                  L"CProjectionManager::_DoProjectionTask - created unghost callback trigger to delay notify the caller. t"
                   "arget hwnd: 0x%p",
                  a3);
              }
              v11 = 0;
            }
            Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v40);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
        goto LABEL_48;
      }
      v25 = a2 - 1;
      if ( !v25 )
      {
        v26 = CProjectionManager::_DoSwapDisplays(a1, v42, v41, v45, v43, v40);
        goto LABEL_29;
      }
      if ( v25 == 1 )
      {
        v26 = CProjectionManager::_DoStopProjecting(a1, v42, v41, 0LL);
LABEL_29:
        MonitorFromWindow = v26;
      }
    }
LABEL_48:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  }
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v47, (RTL_SRWLOCK *)(a1 + 144));
  if ( v11 )
  {
    v38 = *(struct IAsyncCallback **)(a1 + 152);
    if ( v38 )
      CProjectionManager::_s_NotifyCallback(v38, MonitorFromWindow);
  }
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)(a1 + 152));
  *(_BYTE *)(a1 + 160) = 0;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v47);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v49,
    MonitorFromWindow);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  v49[0] = (__int64)&ProjectionManagerTelemetry::_DoProjectionTaskActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v49);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v49);
  return 0LL;
}
