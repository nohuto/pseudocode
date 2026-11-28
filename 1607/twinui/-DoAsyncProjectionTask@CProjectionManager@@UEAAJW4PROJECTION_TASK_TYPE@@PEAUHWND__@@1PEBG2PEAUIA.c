/*
 * XREFs of ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x1804A93C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIProjectionManager@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIAppSwitcherNotification@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180116F30 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_180116F30.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x180164ADC (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180164B68 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@UIAsyncCallback@@V_lambda_677d3530ae33a13a96cd12e1a78ad683_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_677d3530ae33a13a96cd12e1a78ad683_@@@Z @ 0x1804A7FD8 (--$Callback@UIAsyncCallback@@V_lambda_677d3530ae33a13a96cd12e1a78ad683_@@@WRL@Microsoft@@YA-AV-$.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1804A87C4 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     _lambda_677d3530ae33a13a96cd12e1a78ad683_::_lambda_677d3530ae33a13a96cd12e1a78ad683_ @ 0x1804A8844 (_lambda_677d3530ae33a13a96cd12e1a78ad683_--_lambda_677d3530ae33a13a96cd12e1a78ad683_.c)
 *     _lambda_677d3530ae33a13a96cd12e1a78ad683_::_lambda_677d3530ae33a13a96cd12e1a78ad683__0 @ 0x1804A88E4 (_lambda_677d3530ae33a13a96cd12e1a78ad683_--_lambda_677d3530ae33a13a96cd12e1a78ad683__0.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804A899C (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     _lambda_677d3530ae33a13a96cd12e1a78ad683_::__lambda_677d3530ae33a13a96cd12e1a78ad683_ @ 0x1804A8B48 (_lambda_677d3530ae33a13a96cd12e1a78ad683_--__lambda_677d3530ae33a13a96cd12e1a78ad683_.c)
 *     ??1?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1804A8BA0 (--1-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??4?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAsyncCallback@@@Z @ 0x1804A8DFC (--4-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAsyncCallback@@@Z.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804A91C8 (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z @ 0x1804AAADC (-StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804AB35C (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x1804AF4E0 (-_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z.c)
 */

__int64 __fastcall CProjectionManager::DoAsyncProjectionTask(
        __int64 a1,
        unsigned int a2,
        HWND a3,
        HWND a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        struct IAsyncCallback *a7)
{
  wil::TraceLoggingProvider *v11; // rax
  ProjectionManagerTelemetry *v12; // rax
  int v13; // edi
  __int64 v14; // r9
  __int64 v15; // rax
  void **GITSitePtr; // rax
  wil::TraceLoggingProvider *v17; // rax
  ProjectionManagerTelemetry *v18; // rax
  volatile int *v19; // rdx
  __int64 (__fastcall *v20)(__int64, volatile int *); // rax
  __int64 v21; // rcx
  unsigned int v22; // esi
  __int64 v23; // r8
  RTL_SRWLOCK *v25; // [rsp+40h] [rbp-C0h] BYREF
  HWND v26; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v28[4]; // [rsp+58h] [rbp-A8h] BYREF
  HWND v29; // [rsp+68h] [rbp-98h] BYREF
  __int64 v30[3]; // [rsp+70h] [rbp-90h] BYREF
  char v31; // [rsp+88h] [rbp-78h]
  __int64 v32[3]; // [rsp+90h] [rbp-70h] BYREF
  char v33; // [rsp+A8h] [rbp-58h]
  __int64 v34[12]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v35[96]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v36[40]; // [rsp+170h] [rbp+70h] BYREF

  v26 = a3;
  v28[0] = a2;
  v29 = a4;
  v11 = ProjectionManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v11) )
  {
    v12 = ProjectionManagerTelemetry::Instance();
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v12,
      L"CProjectionManager::DoAsyncProjectionTask - called with taskType: %d, hwndTarget: 0x%p, hwndAnchor: 0x%p, pszDispl"
       "ayInstanceId: %ls, pszAEPDeviceIdToDisconnect=%ls, pCallback: 0x%p",
      a2,
      a3,
      a4,
      a5,
      a6,
      a7);
  }
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v36,
    (__int64)"DoProjectionTaskActivity");
  v36[0] = &ProjectionManagerTelemetry::DoProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::DoProjectionTaskActivity::StartActivity(
    (ProjectionManagerTelemetry::DoProjectionTaskActivity *)v36,
    a2,
    a3,
    a4,
    a5,
    a6);
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v25, (RTL_SRWLOCK *)(a1 + 40));
  v13 = 0;
  if ( *(_BYTE *)(a1 + 56) )
  {
    v13 = -2147024891;
  }
  else
  {
    Microsoft::WRL::ComPtr<IAsyncCallback>::operator=((__int64 *)(a1 + 48), (__int64)a7);
    *(_BYTE *)(a1 + 56) = 1;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v25);
  if ( v13 < 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::DoAsyncProjectionTask - th"
                                                                           "ere is a pending task; the current call will fail");
  }
  else
  {
    v25 = (RTL_SRWLOCK *)(a1 - 104);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v25);
    memset(v32, 0, sizeof(v32));
    v33 = 0;
    if ( a5 )
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v32,
              (__int64)a5,
              0xFFFFFFFFFFFFFFFFuLL,
              v14);
    else
      v13 = 0;
    if ( v13 >= 0 )
    {
      memset(v30, 0, sizeof(v30));
      v31 = 0;
      if ( a6 )
        v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v30,
                (__int64)a6,
                0xFFFFFFFFFFFFFFFFuLL,
                v14);
      else
        v13 = 0;
      if ( v13 >= 0 )
      {
        lambda_677d3530ae33a13a96cd12e1a78ad683_::_lambda_677d3530ae33a13a96cd12e1a78ad683__0(
          (__int64)v34,
          &v25,
          v28,
          &v26,
          &v29,
          v32,
          v30);
        v15 = lambda_677d3530ae33a13a96cd12e1a78ad683_::_lambda_677d3530ae33a13a96cd12e1a78ad683_(
                (__int64)v35,
                (__int64)v34);
        Microsoft::WRL::Callback<IAsyncCallback,_lambda_677d3530ae33a13a96cd12e1a78ad683_>(&v25, v15);
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
        GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)(a1 - 80), (void **)&v26);
        v13 = IUnknown_QueryService(
                (IUnknown *)*GITSitePtr,
                &IID_IImmersiveApplicationManager,
                &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                &ppvOut);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v26);
        if ( v13 < 0
          || (v13 = (*(__int64 (__fastcall **)(void *, RTL_SRWLOCK *))(*(_QWORD *)ppvOut + 120LL))(ppvOut, v25), v13 < 0) )
        {
          v17 = ProjectionManagerTelemetry::Instance();
          if ( wil::TraceLoggingProvider::IsEnabled_(v17) )
          {
            v18 = ProjectionManagerTelemetry::Instance();
            ProjectionManagerTelemetry::TraceDbgMsg_(
              v18,
              L"CProjectionManager::DoAsyncProjectionTask - Failed to add delayed operation: 0x%x",
              (unsigned int)v13);
          }
          CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v26, (RTL_SRWLOCK *)(a1 + 40));
          *(_BYTE *)(a1 + 56) = 0;
          Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)(a1 + 48));
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v26);
          v13 = -2147418113;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
        Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)&v25);
        lambda_677d3530ae33a13a96cd12e1a78ad683_::__lambda_677d3530ae33a13a96cd12e1a78ad683_(v34);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
    if ( a1 != 104 )
    {
      v20 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)(a1 - 104) + 16LL);
      v21 = a1 - 104;
      if ( v20 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IProjectionManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IProjectionManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v21,
          v19);
      else
        ((void (__fastcall *)(__int64))v20)(v21);
    }
  }
  if ( v13 < 0 && a7 )
    CProjectionManager::_s_NotifyCallback(a7, v13);
  if ( !a2 )
  {
    v23 = 1LL;
    goto LABEL_36;
  }
  v22 = a2 - 1;
  if ( !v22 )
  {
    v23 = 2LL;
    goto LABEL_36;
  }
  if ( v22 == 1 )
  {
    v23 = 4LL;
LABEL_36:
    WinSqmSetDWORD(0LL, 11973LL, v23);
  }
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v36,
    (unsigned int)v13);
  v36[0] = &ProjectionManagerTelemetry::DoProjectionTaskActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v36);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v36);
  return (unsigned int)v13;
}
