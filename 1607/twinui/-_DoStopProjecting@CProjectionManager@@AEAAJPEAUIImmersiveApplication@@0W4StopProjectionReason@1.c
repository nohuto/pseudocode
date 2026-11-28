/*
 * XREFs of ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1804AD70C
 * Callers:
 *     ?ApplicationChanged@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1801645D0 (-ApplicationChanged@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUH.c)
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x1804A9F90 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 *     ?OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1804AA640 (-OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVA.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1804AC7A4 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x180164ADC (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180164B68 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$RevertScreenMode@AEA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z @ 0x1804A8680 (--$RevertScreenMode@AEA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804A899C (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x1804A8DA4 (--1_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?GetProjectionContext@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAUIProjectionContext@@@Z @ 0x1804A9B14 (-GetProjectionContext@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAUIProjectionCont.c)
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z @ 0x1804AA7B8 (-Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0K@Z @ 0x1804AAF94 (-StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplicat.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804AB35C (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z @ 0x1804AC6C8 (-_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z.c)
 *     ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x1804AE848 (-_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1804AEAE0 (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x18058FD0C (-CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_DoStopProjecting(
        __int64 a1,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        int a4)
{
  int ProjectionContext; // eax
  unsigned int v9; // ebx
  char v10; // bl
  wil::TraceLoggingProvider *v11; // rax
  ProjectionManagerTelemetry *v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  CProjectionManager *v15; // rcx
  unsigned int v16; // ebx
  wil::TraceLoggingProvider *v17; // rax
  ProjectionManagerTelemetry *v18; // rax
  __int64 v20; // rdi
  __int64 v21; // rbx
  int v22; // [rsp+20h] [rbp-E0h] BYREF
  struct IImmersiveMonitor *v23; // [rsp+28h] [rbp-D8h] BYREF
  struct IProjectionContext *v24[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"_DoStopProjectingActivity");
  v25[0] = (__int64)&ProjectionManagerTelemetry::_DoStopProjectingActivity::`vftable';
  ProjectionManagerTelemetry::_DoStopProjectingActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoStopProjectingActivity *)v25,
    a2,
    a3,
    a4);
  v24[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
  ProjectionContext = CProjectingAppList::GetProjectionContext((RTL_SRWLOCK *)(a1 + 168), a2, v24);
  v9 = ProjectionContext;
  if ( ProjectionContext < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4EA,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)ProjectionContext);
    goto LABEL_18;
  }
  CProjectingAppList::Remove((RTL_SRWLOCK *)(a1 + 168), a2);
  v10 = 0;
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v23, (RTL_SRWLOCK *)(a1 + 200));
  if ( !*(_QWORD *)(a1 + 176) )
  {
    v10 = *(_BYTE *)(a1 + 208);
    *(_BYTE *)(a1 + 208) = 0;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v23);
  LOBYTE(v22) = v10;
  v11 = ProjectionManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v11) )
  {
    v12 = ProjectionManagerTelemetry::Instance();
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v12,
      L"CProjectionManager::_DoStopProjecting - tracking revert screen mode: %d",
      (unsigned __int8)v22);
  }
  ProjectionManagerTelemetry::_DoStopProjectingActivity::RevertScreenMode<bool &>((__int64)v25, (__int64)&v22);
  if ( a3 )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    v13 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL))(
            a2,
            &v23);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 1273LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      goto LABEL_18;
    }
    v13 = CProjectionManager::_RestoreViewPosition((CProjectionManager *)a1, a3, v24[0]);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 1276LL;
      goto LABEL_24;
    }
    (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *, struct IImmersiveApplication *))(**(_QWORD **)(a1 + 248) + 56LL))(
      *(_QWORD *)(a1 + 248),
      a2,
      a3);
    goto LABEL_13;
  }
  v20 = (*(__int64 (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)v24[0] + 32LL))(v24[0]);
  if ( v20 )
  {
    v23 = 0LL;
    v21 = *(_QWORD *)(a1 + 240);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, struct IImmersiveMonitor **))(*(_QWORD *)v21 + 48LL))(
            v21,
            v20,
            &v23);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 1291LL;
      goto LABEL_24;
    }
    v13 = CProjectionManager::_SwitchAppToThisMonitor((CProjectionManager *)a1, a2, v23, 1);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 1292LL;
      goto LABEL_24;
    }
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  }
  if ( (_BYTE)v22 )
  {
    v16 = CcdSetDisplayProjectionMode((enum DISPLAYCONFIG_TOPOLOGY_ID)0x80000000);
    v17 = ProjectionManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v17) )
    {
      v18 = ProjectionManagerTelemetry::Instance();
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v18,
        L"CProjectionManager::_DoStopProjecting - CcdSetDisplayProjectionMode(EXIT) returns 0x%x",
        v16);
    }
  }
  CProjectionManager::_DisconnectDisplayIfNeeded(v15, v24[0]);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v25, 0);
  v9 = 0;
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
  ProjectionManagerTelemetry::_DoStopProjectingActivity::~_DoStopProjectingActivity((ProjectionManagerTelemetry::_DoStopProjectingActivity *)v25);
  return v9;
}
