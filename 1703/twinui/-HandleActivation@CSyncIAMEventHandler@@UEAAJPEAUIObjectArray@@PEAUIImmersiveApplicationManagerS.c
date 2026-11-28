/*
 * XREFs of ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180088DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180024B20 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x18005FABC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180060C30 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180066A84 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180071AE0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x18008945C (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180089584 (-_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApp.c)
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x1800896F0 (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV-$CCoSimpleArray@V-$ComPtr@UIGITCook.c)
 *     ?ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@W4MODE_CHANGE_REASON@@PEAPEAU2@@Z @ 0x18008A450 (-ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplic.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x18009F718 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B5C40 (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1800BBA50 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800FEFD2 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800FEFF0 (AcquireSRWLockShared_0.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncIAMEventHandler::HandleActivation(
        CSyncIAMEventHandler *this,
        IObjectArray *pMonitorList,
        IImmersiveApplicationManagerSafeForSyncCallouts *pIAM,
        IImmersiveApplication *pApp,
        ZBID zbid,
        MODE_CHANGE_REASON reason,
        ACTIVATION_CALLOUT_FLAGS calloutFlags)
{
  IImmersiveApplication *v7; // rsi
  IImmersiveApplicationManagerSafeForSyncCallouts *v8; // rdi
  ZBID v11; // r14d
  IImmersiveMonitor *v12; // rbx
  MODE_CHANGE_REASON v13; // r12d
  unsigned int v14; // edi
  IObjectArray_vtbl *v15; // rax
  IUnknown *v16; // rbx
  IUnknown *parray; // rcx
  ACTIVATION_CALLOUT_FLAGS v18; // ebx
  IImmersiveMonitor *v19; // rcx
  _RTL_SRWLOCK *v20; // rcx
  __int64 (__fastcall *v21)(CApplicationTargetingTracker *, IObjectArray *, IImmersiveApplicationManagerSafeForSyncCallouts *, IImmersiveApplication *, unsigned int, MODE_CHANGE_REASON); // rax
  int v22; // eax
  APPLICATION_TARGET_TYPE v23; // ebx
  CApplicationTargetingTracker *v24; // rdi
  int v26; // ebx
  ISyncIAMEventHandler *v27; // rbx
  HRESULT (__fastcall *HandleActivation)(ISyncIAMEventHandler *, IObjectArray *, IImmersiveApplicationManagerSafeForSyncCallouts *, IImmersiveApplication *, unsigned int, MODE_CHANGE_REASON, ACTIVATION_CALLOUT_FLAGS); // rax
  int Count; // eax
  CImmersiveShellComponent::ISC_SERVICE *v30; // rsi
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pTask; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v32; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v33; // rbx
  int v34; // ecx
  IImmersiveMonitor *v35; // rax
  IImmersiveMonitor *v36; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  CImmersiveShellComponent::ISC_SERVICE *v38; // rbx
  IObjectArray_vtbl *v39; // rax
  IImmersiveMonitor *ptr; // rcx
  HRESULT (__fastcall *ComputeMonitorForActivation)(ISwitchController *, IImmersiveMonitor *, IImmersiveApplicationManagerSafeForSyncCallouts *, IImmersiveApplication *, MODE_CHANGE_REASON, IImmersiveMonitor **); // rax
  int v42; // eax
  ISwitchController *v43; // rcx
  IImmersiveMonitor *v44; // rcx
  CSyncIAMEventHandler *v45; // rax
  IImmersiveMonitor *v46; // rcx
  int IdentityIUnknown; // ebx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spActiveMonitor; // [rsp+48h] [rbp-51h] BYREF
  IImmersiveMonitor *ppActivatedMonitor; // [rsp+50h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<ISyncIAMEventHandler> spAppTargetingTracker; // [rsp+58h] [rbp-41h] BYREF
  _RTL_SRWLOCK *cMonitors; // [rsp+60h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+68h] [rbp-31h] BYREF
  IUnknown *punkIn; // [rsp+70h] [rbp-29h] BYREF
  int v54; // [rsp+78h] [rbp-21h]
  int v55; // [rsp+7Ch] [rbp-1Dh]
  unsigned int dwCallingContext; // [rsp+80h] [rbp-19h]
  IImmersiveMonitor *v57; // [rsp+88h] [rbp-11h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spDefaultMonitor; // [rsp+E8h] [rbp+4Fh] BYREF
  Microsoft::WRL::ComPtr<ISwitchController> spSwitchController; // [rsp+F0h] [rbp+57h] BYREF
  IImmersiveApplicationManagerSafeForSyncCallouts *v60; // [rsp+F8h] [rbp+5Fh]
  IImmersiveApplication *v61; // [rsp+100h] [rbp+67h]

  v61 = pApp;
  v60 = pIAM;
  v7 = pApp;
  v8 = pIAM;
  if ( !pMonitorList )
  {
    v18 = calloutFlags;
    v13 = reason;
    v11 = zbid;
    CSyncIAMEventHandler::_HandleActivationForMonitor(
      (CSyncIAMEventHandler *)((char *)this - 64),
      0LL,
      pIAM,
      pApp,
      zbid,
      reason,
      calloutFlags);
    goto LABEL_19;
  }
  pMonitorList->GetCount(pMonitorList, (unsigned int *)&spMonitor);
  v11 = zbid;
  v12 = 0LL;
  v13 = reason;
  ppActivatedMonitor = 0LL;
  if ( !v7 )
    goto LABEL_3;
  v39 = pMonitorList->__vftable;
  spDefaultMonitor.ptr_ = 0LL;
  if ( v39->GetAt(pMonitorList, 0, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&spDefaultMonitor.ptr_) >= 0 )
  {
    ptr = this[-1]._spZbidLastActiveMonitor.ptr_;
    spSwitchController.ptr_ = 0LL;
    if ( IUnknown_QueryService(
           ptr,
           (const GUID *const)&SID_SwitchController,
           &GUID_15328f88_3846_45be_ac4b_e083dca20ec2,
           (void **)&spSwitchController.ptr_) < 0
      || ((ComputeMonitorForActivation = spSwitchController.ptr_->ComputeMonitorForActivation,
           (char *)ComputeMonitorForActivation != (char *)CSwitchController::ComputeMonitorForActivation)
        ? (v42 = ComputeMonitorForActivation(
                   spSwitchController.ptr_,
                   spDefaultMonitor.ptr_,
                   v8,
                   v7,
                   v13,
                   &ppActivatedMonitor))
        : (v42 = CSwitchController::ComputeMonitorForActivation(
                   (CSwitchController *)spSwitchController.ptr_,
                   spDefaultMonitor.ptr_,
                   v8,
                   v7,
                   v13,
                   &ppActivatedMonitor)),
          v42 < 0) )
    {
      Microsoft::WRL::ComPtr<IAppLayout>::operator=(
        (Microsoft::WRL::ComPtr<IAppLayout> *)&ppActivatedMonitor,
        (const Microsoft::WRL::ComPtr<IAppLayout> *)&spDefaultMonitor);
    }
    v8->SetApplicationMonitorSafe(v8, v7, ppActivatedMonitor, MCF_FORCE);
    v43 = spSwitchController.ptr_;
    if ( spSwitchController.ptr_ )
    {
      spSwitchController.ptr_ = 0LL;
      v43->Release(v43);
    }
  }
  v44 = spDefaultMonitor.ptr_;
  if ( spDefaultMonitor.ptr_ )
  {
    spDefaultMonitor.ptr_ = 0LL;
    v44->Release(v44);
  }
  v12 = ppActivatedMonitor;
  if ( !ppActivatedMonitor )
  {
LABEL_3:
    v14 = 0;
    LODWORD(spSwitchController.ptr_) = 0;
    if ( !LODWORD(spMonitor.ptr_) )
      goto LABEL_15;
    while ( 1 )
    {
      v15 = pMonitorList->__vftable;
      punkIn = 0LL;
      if ( v15->GetAt(pMonitorList, v14, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&punkIn) < 0 )
        goto LABEL_61;
      v16 = punkIn;
      v57 = (IImmersiveMonitor *)punkIn;
      if ( v13 != MCR_SIMULATED_ACTIVATION )
      {
        if ( LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISyncIAMEventHandler,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitorService,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISyncIAMEventHandler,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitorService,Microsoft::WRL::Details::Nil> > >,0,1>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>::IServiceProvider::IUnknown::__vftable) != v11 )
          goto LABEL_34;
        if ( !punkIn && !this->_rgPublish._parray )
          goto LABEL_11;
        parray = (IUnknown *)this->_rgPublish._parray;
        if ( !parray || !punkIn )
          goto LABEL_34;
        if ( parray != punkIn )
          break;
      }
LABEL_11:
      if ( v16 )
      {
        punkIn = 0LL;
        v16->Release(v16);
      }
      LODWORD(spSwitchController.ptr_) = ++v14;
      if ( v14 >= LODWORD(spMonitor.ptr_) )
      {
        v12 = ppActivatedMonitor;
        v7 = v61;
LABEL_15:
        v8 = v60;
        goto LABEL_16;
      }
    }
    spAppTargetingTracker.ptr_ = 0LL;
    spActiveMonitor.ptr_ = 0LL;
    if ( _QueryIdentityIUnknown(parray, &spAppTargetingTracker.ptr_) >= 0 )
    {
      IdentityIUnknown = _QueryIdentityIUnknown(v16, &spActiveMonitor.ptr_);
      if ( IdentityIUnknown >= 0 )
        spActiveMonitor.ptr_->Release(spActiveMonitor.ptr_);
      spAppTargetingTracker.ptr_->Release(spAppTargetingTracker.ptr_);
      if ( IdentityIUnknown >= 0 && spAppTargetingTracker.ptr_ == (ISyncIAMEventHandler *)spActiveMonitor.ptr_ )
      {
LABEL_61:
        v16 = punkIn;
        goto LABEL_11;
      }
    }
LABEL_34:
    if ( (calloutFlags & 1) == 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_rgPublish);
LABEL_60:
      LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISyncIAMEventHandler,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitorService,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISyncIAMEventHandler,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitorService,Microsoft::WRL::Details::Nil> > >,0,1>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>::IServiceProvider::IUnknown::__vftable) = v11;
      goto LABEL_61;
    }
    spAppTargetingTracker.ptr_ = 0LL;
    AcquireSRWLockShared_0((PSRWLOCK)&this->_rgPublish._parrayT);
    v26 = Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
            (IObjectArray **)&spAppTargetingTracker,
            (CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&this->_rgPublish._celemCapacity);
    ReleaseSRWLockShared_0((PSRWLOCK)&this->_rgPublish._parrayT);
    if ( v26 >= 0 )
    {
      v27 = spAppTargetingTracker.ptr_;
      spActiveMonitor.ptr_ = (IImmersiveMonitor *)spAppTargetingTracker.ptr_;
      HandleActivation = spAppTargetingTracker.ptr_->HandleActivation;
      if ( (char *)HandleActivation == (char *)CGITCallbackArray::GetCount )
      {
        Count = CGITCallbackArray::GetCount(
                  (CGITCallbackArray *)spAppTargetingTracker.ptr_,
                  (unsigned int *)&spDefaultMonitor);
      }
      else
      {
        Count = ((__int64 (__fastcall *)(ISyncIAMEventHandler *, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))HandleActivation)(
                  spAppTargetingTracker.ptr_,
                  &spDefaultMonitor);
        v27 = spAppTargetingTracker.ptr_;
        spActiveMonitor.ptr_ = (IImmersiveMonitor *)spAppTargetingTracker.ptr_;
      }
      if ( Count < 0 || !LODWORD(spDefaultMonitor.ptr_) )
        goto LABEL_56;
      v30 = this->_rgPublish._parray;
      v54 = (int)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISyncIAMEventHandler,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitorService,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISyncIAMEventHandler,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitorService,Microsoft::WRL::Details::Nil> > >,0,1>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>::IServiceProvider::IUnknown::__vftable;
      if ( v30 )
      {
        (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)&v30->guidService.Data1 + 8LL))(v30);
        v27 = spAppTargetingTracker.ptr_;
        spActiveMonitor.ptr_ = (IImmersiveMonitor *)spAppTargetingTracker.ptr_;
      }
      if ( v27 )
        v27->AddRef(v27);
      v55 = (int)spDefaultMonitor.ptr_;
      pTask = 0LL;
      dwCallingContext = GetCurrentThreadId();
      v32 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x38uLL, &std::nothrow);
      v33 = v32;
      if ( v32 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v32);
        v34 = v54;
        v33->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d______ptr64_::_vftable_;
        v35 = v57;
        LODWORD(v33[1].__vftable) = v34;
        v36 = spActiveMonitor.ptr_;
        HIDWORD(v33[1].__vftable) = v11;
        *(_QWORD *)&v33[1].gap8 = v35;
        LODWORD(v33[2].__vftable) = v13;
        *(_QWORD *)&v33[2].gap8 = v36;
        if ( v36 )
          v36->AddRef(v36);
        pTask = v33;
        LODWORD(v33[3].__vftable) = v55;
      }
      Windows::Internal::ComTaskPool::RunTask(MTA, TraceLogging, dwCallingContext, 0, pTask, 0LL);
      if ( pTask )
      {
        Release = pTask->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(pTask);
        else
          Release(pTask);
      }
      if ( spActiveMonitor.ptr_ )
        spActiveMonitor.ptr_->Release(spActiveMonitor.ptr_);
      if ( v30 )
        (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)&v30->guidService.Data1 + 16LL))(v30);
    }
    v27 = spAppTargetingTracker.ptr_;
LABEL_56:
    if ( v27 )
    {
      spAppTargetingTracker.ptr_ = 0LL;
      v27->Release(v27);
    }
    v38 = (CImmersiveShellComponent::ISC_SERVICE *)v57;
    if ( (IImmersiveMonitor *)this->_rgPublish._parray != v57 )
    {
      spActiveMonitor.ptr_ = v57;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spActiveMonitor);
      spActiveMonitor.ptr_ = (IImmersiveMonitor *)this->_rgPublish._parray;
      this->_rgPublish._parray = v38;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spActiveMonitor);
      v14 = (unsigned int)spSwitchController.ptr_;
      v16 = punkIn;
      LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISyncIAMEventHandler,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitorService,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISyncIAMEventHandler,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitorService,Microsoft::WRL::Details::Nil> > >,0,1>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>::IServiceProvider::IUnknown::__vftable) = v11;
      goto LABEL_11;
    }
    v14 = (unsigned int)spSwitchController.ptr_;
    goto LABEL_60;
  }
  v45 = (CSyncIAMEventHandler *)((char *)this - 64);
  if ( v13 == MCR_SIMULATED_ACTIVATION )
    goto LABEL_16;
  if ( v45->_zbidLastActive == v11 )
  {
    v46 = v45->_spZbidLastActiveMonitor.ptr_;
    if ( v46 )
    {
      if ( v46 == ppActivatedMonitor )
        goto LABEL_16;
      spActiveMonitor.ptr_ = 0LL;
      spSwitchController.ptr_ = 0LL;
      if ( _QueryIdentityIUnknown(v46, &spActiveMonitor.ptr_) >= 0 )
      {
        LODWORD(spDefaultMonitor.ptr_) = _QueryIdentityIUnknown(v12, &spSwitchController.ptr_);
        if ( SLODWORD(spDefaultMonitor.ptr_) >= 0 )
          spSwitchController.ptr_->Release(spSwitchController.ptr_);
        spActiveMonitor.ptr_->Release(spActiveMonitor.ptr_);
        if ( SLODWORD(spDefaultMonitor.ptr_) >= 0
          && spActiveMonitor.ptr_ == (IImmersiveMonitor *)spSwitchController.ptr_ )
        {
          v12 = ppActivatedMonitor;
          goto LABEL_16;
        }
      }
      v45 = (CSyncIAMEventHandler *)((char *)this - 64);
    }
  }
  if ( (calloutFlags & 1) != 0 )
  {
    CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(v45, v11, v12, v13);
    Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(
      (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&this->_rgPublish,
      v12);
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v45->_spZbidLastActiveMonitor);
  }
  v12 = ppActivatedMonitor;
  LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISyncIAMEventHandler,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitorService,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISyncIAMEventHandler,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitorService,Microsoft::WRL::Details::Nil> > >,0,1>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>::IServiceProvider::IUnknown::__vftable) = v11;
LABEL_16:
  if ( v12 )
  {
    ppActivatedMonitor = 0LL;
    v12->Release(v12);
  }
  v18 = calloutFlags;
LABEL_19:
  v19 = this[-1]._spZbidLastActiveMonitor.ptr_;
  cMonitors = 0LL;
  if ( IUnknown_QueryService(
         v19,
         (const GUID *const)&SID_ApplicationTargetingTracker,
         &GUID_9c89efc7_3c2d_4913_897f_dd317f677138,
         (void **)&cMonitors) < 0 )
  {
LABEL_30:
    v20 = cMonitors;
    goto LABEL_31;
  }
  v20 = cMonitors;
  v21 = *(__int64 (__fastcall **)(CApplicationTargetingTracker *, IObjectArray *, IImmersiveApplicationManagerSafeForSyncCallouts *, IImmersiveApplication *, unsigned int, MODE_CHANGE_REASON))(cMonitors->Value + 24);
  if ( v21 != CApplicationTargetingTracker::HandleActivation )
  {
    ((void (__fastcall *)(_RTL_SRWLOCK *, IObjectArray *, IImmersiveApplicationManagerSafeForSyncCallouts *, IImmersiveApplication *, ZBID, MODE_CHANGE_REASON, ACTIVATION_CALLOUT_FLAGS))v21)(
      cMonitors,
      pMonitorList,
      v8,
      v7,
      v11,
      v13,
      v18);
    goto LABEL_30;
  }
  if ( (unsigned int)v11 <= ZBID_ABOVELOCK_UX && v13 != MCR_SIMULATED_ACTIVATION )
  {
    v22 = 393554;
    if ( _bittest(&v22, v11) )
    {
      v23 = ATT_NOTARGET;
      if ( v11 == ZBID_DESKTOP )
      {
        v23 = ATT_DESKTOP;
      }
      else if ( v11 == ZBID_IMMERSIVE_INACTIVEMOBODY )
      {
        v23 = v7 != 0LL;
      }
      v24 = (CApplicationTargetingTracker *)&cMonitors[-14];
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&spDefaultMonitor,
        cMonitors + 9);
      if ( v23 != v24->_att || v23 == ATT_IMMERSIVE && !SHIsSameObject_4(v7, v24->_spTargetedApp.ptr_) )
      {
        v24->_att = v23;
        Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&v24->_spTargetedApp, v7);
        CApplicationTargetingTracker::_QueueNotification(v24, v23, v7);
      }
      if ( spDefaultMonitor.ptr_ )
        ReleaseSRWLockExclusive((PSRWLOCK)spDefaultMonitor.ptr_);
      goto LABEL_30;
    }
  }
LABEL_31:
  if ( v20 )
  {
    cMonitors = 0LL;
    (*(void (__fastcall **)(_RTL_SRWLOCK *))(v20->Value + 16))(v20);
  }
  return 0LL;
}
