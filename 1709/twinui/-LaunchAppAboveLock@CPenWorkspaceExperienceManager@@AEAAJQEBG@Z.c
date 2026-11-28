/*
 * XREFs of ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x180250E9C
 * Callers:
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18025119C (-LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18025141C (-LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000D274 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x18000D2B0 (-GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18007E2CC (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18024E208 (--0-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ @ 0x18024EDB4 (--1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z @ 0x18025017C (-GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x180250A14 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     ?StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ @ 0x18025450C (-StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z @ 0x180254634 (-Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall CPenWorkspaceExperienceManager::LaunchAppAboveLock(
        CPenWorkspaceExperienceManager *this,
        const wchar_t *appName)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  HRESULT LockAppHost; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  HRESULT ActivationManager; // eax
  ILockAppHost *ptr; // rbx
  const char *v10; // rdx
  bool v11; // r8
  HRESULT v12; // eax
  Microsoft::WRL::ComPtr<ILockAppHost> spLockAppHost; // [rsp+38h] [rbp-D0h] BYREF
  ILockAppHost *pid; // [rsp+40h] [rbp-C8h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> > p; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+58h] [rbp-B0h]
  PWSExperienceManagerTelemetry::CustomApplicationLaunch activity; // [rsp+60h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+1A0h] [rbp+98h] BYREF
  void *retaddr; // [rsp+1F0h] [rbp+E8h]

  v18 = -2LL;
  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(
      m_providerHandle,
      (char *)&TlgEvent_25._TlgChannel,
      0LL,
      0LL,
      2u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  pid = 0LL;
  LODWORD(spServiceProvider.ptr_) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pid);
  LockAppHost = GetLockAppHost(&pid);
  v6 = LockAppHost;
  if ( LockAppHost >= 0 )
  {
    p.ptr_ = 0LL;
    v7 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(
           (Microsoft::WRL::ComPtr<IWpnPlatform> *)&pid,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&p);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5B6u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v7);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&p);
      goto LABEL_16;
    }
    spLockAppHost.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLockAppHost);
    ActivationManager = CPenWorkspaceExperienceManager::GetActivationManager((IAboveLockActivationManager **)&spLockAppHost);
    v6 = ActivationManager;
    if ( ActivationManager < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5B9u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        ActivationManager);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLockAppHost);
      goto LABEL_15;
    }
    ptr = spLockAppHost.ptr_;
    if ( ((int (__fastcall *)(ILockAppHost *, const wchar_t *))spLockAppHost.ptr_->__vftable[1].AddRef)(
           spLockAppHost.ptr_,
           appName) < 0 )
    {
      wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        v10,
        v11);
      activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)PWSExperienceManagerTelemetry::CustomApplicationLaunch::`vftable';
      PWSExperienceManagerTelemetry::CustomApplicationLaunch::StartActivity((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)&activity.m_callbackHolder);
      v12 = ((__int64 (__fastcall *)(ILockAppHost *, const wchar_t *const, const unsigned __int16 *, Microsoft::WRL::ComPtr<IServiceProvider> *))ptr->Initialize)(
              ptr,
              appName,
              pszStatus,
              &spServiceProvider);
      v6 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x5BFu,
          "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          v12);
        PWSExperienceManagerTelemetry::CustomApplicationLaunch::~CustomApplicationLaunch((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)&activity.m_callbackHolder);
        goto LABEL_14;
      }
      CPenWorkspaceExperienceManager::Hide(this, 1);
      PWSExperienceManagerTelemetry::CustomApplicationLaunch::Stop(
        (PWSExperienceManagerTelemetry::CustomApplicationLaunch *)&activity.m_callbackHolder,
        1);
      PWSExperienceManagerTelemetry::CustomApplicationLaunch::~CustomApplicationLaunch((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)&activity.m_callbackHolder);
    }
    v6 = 0;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x5B3u,
    "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    LockAppHost);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pid);
  return v6;
}
