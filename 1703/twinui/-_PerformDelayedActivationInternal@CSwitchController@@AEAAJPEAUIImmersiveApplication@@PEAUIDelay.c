/*
 * XREFs of ?_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@@Z @ 0x180089F9C
 * Callers:
 *     ?_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x180089C44 (-_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?PerformDelayedActivation@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@@Z @ 0x1801B5C20 (-PerformDelayedActivation@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActi.c)
 *     ?RelaunchApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUISplashScreen@@@Z @ 0x1801B5C30 (-RelaunchApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUISplashScreen@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_13c76fda1fdc91edad0341cc6a21f570_::__lambda_13c76fda1fdc91edad0341cc6a21f570_ @ 0x18008AB2C (_lambda_13c76fda1fdc91edad0341cc6a21f570_--__lambda_13c76fda1fdc91edad0341cc6a21f570_.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18008AF10 (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18008AF4C (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     shell::TaskScheduler::AddTask__lambda_13c76fda1fdc91edad0341cc6a21f570__int_ @ 0x180095E34 (shell--TaskScheduler--AddTask__lambda_13c76fda1fdc91edad0341cc6a21f570__int_.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchController::_PerformDelayedActivationInternal(
        CSwitchController *this,
        IImmersiveApplication *pImmApp,
        IDelayedAppActivation *pDelayedActivation,
        ISplashScreen *pSplashScreen)
{
  int v4; // ebx
  IImmersiveMonitor *v9; // rbx
  IDelayedAppActivation *v10; // rax
  IImmersiveMonitor *v11; // rax
  shell::TaskScheduler *obj; // rcx
  int *v13; // rdx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface spMarshaledSplashScreen; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+28h] [rbp-58h] BYREF
  IUnknown *arg2; // [rsp+30h] [rbp-50h] BYREF
  CSmuggledObject<IImmersiveMonitor> spSmuggledMonitor; // [rsp+38h] [rbp-48h] BYREF
  CSmuggledObject<IDelayedAppActivation> spDelayedActivation; // [rsp+48h] [rbp-38h] BYREF
  CMarshaledInterface v21; // [rsp+58h] [rbp-28h] BYREF
  IDelayedAppActivation *wpObject; // [rsp+60h] [rbp-20h]
  CMarshaledInterface v23; // [rsp+68h] [rbp-18h] BYREF
  CMarshaledInterface v24; // [rsp+70h] [rbp-10h] BYREF
  IImmersiveMonitor *v25; // [rsp+78h] [rbp-8h]
  MARSHAL_KIND arg3; // [rsp+A8h] [rbp+28h] BYREF

  v4 = 0;
  spMonitor.ptr_ = 0LL;
  if ( !pImmApp
    || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor),
        v4 = pImmApp->GetMonitor(pImmApp, (IImmersiveMonitor **)&spMonitor),
        v4 >= 0) )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spMarshaledSplashScreen);
    if ( pSplashScreen )
    {
      arg3 = MK_STRONG;
      arg2 = pSplashScreen;
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spMarshaledSplashScreen);
      ptr = spMarshaledSplashScreen._spMarshal.ptr_;
      if ( spMarshaledSplashScreen._spMarshal.ptr_ )
      {
        spMarshaledSplashScreen._spMarshal.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             &spMarshaledSplashScreen._spMarshal.ptr_,
             &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
             &arg2,
             &arg3);
    }
    if ( v4 >= 0 )
    {
      spDelayedActivation._marshal._spMarshal.ptr_ = 0LL;
      arg3 = MK_STRONG;
      arg2 = pDelayedActivation;
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spDelayedActivation);
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spDelayedActivation);
      Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
        &spDelayedActivation._marshal._spMarshal.ptr_,
        &GUID_00000000_0000_0000_c000_000000000046,
        &arg2,
        &arg3);
      v9 = spMonitor.ptr_;
      v10 = 0LL;
      arg3 = MK_STRONG;
      arg2 = spMonitor.ptr_;
      if ( spDelayedActivation._marshal._spMarshal.ptr_ )
        v10 = pDelayedActivation;
      spSmuggledMonitor._marshal._spMarshal.ptr_ = 0LL;
      spDelayedActivation._wpObject = v10;
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spSmuggledMonitor);
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spSmuggledMonitor);
      Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
        &spSmuggledMonitor._marshal._spMarshal.ptr_,
        &GUID_00000000_0000_0000_c000_000000000046,
        &arg2,
        &arg3);
      v11 = 0LL;
      if ( spSmuggledMonitor._marshal._spMarshal.ptr_ )
        v11 = v9;
      arg3 = 0;
      spSmuggledMonitor._wpObject = v11;
      CMarshaledInterface::CMarshaledInterface(&v21, &spDelayedActivation._marshal);
      wpObject = spDelayedActivation._wpObject;
      CMarshaledInterface::CMarshaledInterface(&v23, &spMarshaledSplashScreen);
      CMarshaledInterface::CMarshaledInterface(&v24, &spSmuggledMonitor._marshal);
      obj = this->_spAppLaunchTaskScheduler._obj;
      v25 = spSmuggledMonitor._wpObject;
      v4 = shell::TaskScheduler::AddTask__lambda_13c76fda1fdc91edad0341cc6a21f570__int_(
             (unsigned int)obj,
             v13,
             (const CSwitchController::_PerformDelayedActivationInternal::__l17::<lambda_13c76fda1fdc91edad0341cc6a21f570> *)&arg3);
      lambda_13c76fda1fdc91edad0341cc6a21f570_::__lambda_13c76fda1fdc91edad0341cc6a21f570_(&v21);
      CMarshaledInterface::~CMarshaledInterface(&spSmuggledMonitor._marshal);
      CMarshaledInterface::~CMarshaledInterface(&spDelayedActivation._marshal);
    }
    CMarshaledInterface::~CMarshaledInterface(&spMarshaledSplashScreen);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  return (unsigned int)v4;
}
