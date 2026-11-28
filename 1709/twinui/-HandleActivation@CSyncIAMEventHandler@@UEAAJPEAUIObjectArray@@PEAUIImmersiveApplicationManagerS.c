/*
 * XREFs of ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800231A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180009D18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180014C58 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x180023AC8 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@W4MODE_CHANGE_REASON@@PEAPEAU2@@Z @ 0x180024780 (-ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplic.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180033FF0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Micros.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180034B08 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800409C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180040EB0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180049560 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180049560.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049610 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObj.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1800D68EC (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ReleaseSRWLockShared_0 @ 0x1800EEF7F (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800EEF9D (AcquireSRWLockShared_0.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180161FB4 (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801C57FC (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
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
  ZBID v10; // r14d
  IImmersiveMonitor *v12; // rbx
  unsigned int v13; // esi
  IObjectArray_vtbl *v14; // rax
  int v15; // eax
  MODE_CHANGE_REASON v16; // edi
  ISwitchController *v17; // rbx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *v18; // rcx
  ACTIVATION_CALLOUT_FLAGS v19; // r12d
  IUnknown *v20; // rcx
  _RTL_SRWLOCK *v21; // rcx
  HRESULT (__fastcall *v22)(CApplicationTargetingTracker *, IObjectArray *, IImmersiveApplicationManagerSafeForSyncCallouts *, IImmersiveApplication *, unsigned int, MODE_CHANGE_REASON, ACTIVATION_CALLOUT_FLAGS); // rax
  int v23; // eax
  APPLICATION_TARGET_TYPE v24; // ebx
  CApplicationTargetingTracker *v25; // rdi
  IImmersiveMonitor *v27; // rax
  IImmersiveMonitor *v28; // r12
  Microsoft::WRL::Details::ModuleBase *v29; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *parrayT; // r8
  int v31; // esi
  unsigned __int64 v32; // r9
  unsigned __int64 v33; // rdi
  unsigned __int64 v34; // rax
  IImmersiveMonitor_vtbl *v35; // rsi
  IAppLayoutItem **celem; // rdi
  IImmersiveMonitor *v37; // rax
  IImmersiveMonitor_vtbl *v38; // rdx
  IAppLayoutItem *v39; // rcx
  HRESULT (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *, const _GUID *, void **); // rax
  HRESULT v41; // eax
  IImmersiveMonitor_vtbl *v42; // rax
  unsigned int (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *); // rax
  __int64 *v44; // r12
  HRESULT (__fastcall *v45)(CGITCallbackArray *, unsigned int *); // rax
  int Count; // eax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *v47; // rsi
  int v48; // ebx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *pTask; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v50; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v51; // rbx
  int v52; // ecx
  unsigned int (__fastcall *v53)(IUnknown *); // rax
  __int64 v54; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *v55; // rbx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *v56; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *v57; // rcx
  IObjectArray_vtbl *v58; // rax
  IUnknown *v59; // rcx
  HRESULT (__fastcall *v60)(CSwitchController *, IImmersiveMonitor *, IImmersiveApplicationManagerSafeForSyncCallouts *, IImmersiveApplication *, MODE_CHANGE_REASON, IImmersiveMonitor **); // r10
  int v61; // eax
  void *v62; // rcx
  ISyncIAMEventHandler *ptr; // rcx
  IImmersiveMonitor *v64; // rcx
  int v65; // r12d
  int v66; // ebx
  IImmersiveMonitor *ppActivatedMonitor; // [rsp+48h] [rbp-C0h] BYREF
  void *ppvObject; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spDefaultMonitor; // [rsp+58h] [rbp-B0h]
  Microsoft::WRL::ComPtr<ISyncIAMEventHandler> spAppTargetingTracker; // [rsp+60h] [rbp-A8h] BYREF
  _RTL_SRWLOCK *cMonitors; // [rsp+68h] [rbp-A0h] OVERLAPPED BYREF
  __int64 v72; // [rsp+70h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+78h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<ISwitchController> spSwitchController; // [rsp+80h] [rbp-88h] BYREF
  void *ppvOut; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 celemCapacityDesired; // [rsp+90h] [rbp-78h]
  IUnknown *v77; // [rsp+98h] [rbp-70h] BYREF
  IUnknown *ppunkOut; // [rsp+A0h] [rbp-68h] BYREF
  IUnknown *v79; // [rsp+A8h] [rbp-60h] BYREF
  IUnknown *v80; // [rsp+B0h] [rbp-58h] BYREF
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *v81; // [rsp+B8h] [rbp-50h]
  LPMALLOC ppMalloc; // [rsp+C0h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<CGITCallbackArray> v83; // [rsp+C8h] [rbp-40h] BYREF
  IImmersiveMonitor_vtbl *v84; // [rsp+D0h] [rbp-38h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+D8h] [rbp-30h] BYREF
  int v86; // [rsp+E0h] [rbp-28h]
  ZBID v87; // [rsp+E4h] [rbp-24h]
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *v88; // [rsp+E8h] [rbp-20h]
  MODE_CHANGE_REASON v89; // [rsp+F0h] [rbp-18h]
  __int64 *v90; // [rsp+F8h] [rbp-10h]
  unsigned int v91; // [rsp+100h] [rbp-8h]
  __int64 v92; // [rsp+108h] [rbp+0h]
  __int64 v93; // [rsp+110h] [rbp+8h]
  __int64 v94; // [rsp+118h] [rbp+10h]
  void *retaddr; // [rsp+170h] [rbp+68h]
  unsigned int v96; // [rsp+178h] [rbp+70h]
  unsigned int pcObjects; // [rsp+180h] [rbp+78h] BYREF
  IImmersiveApplicationManagerSafeForSyncCallouts *v98; // [rsp+188h] [rbp+80h]
  IImmersiveApplication *other; // [rsp+190h] [rbp+88h]

  other = pApp;
  v98 = pIAM;
  v7 = pApp;
  v10 = zbid;
  if ( pMonitorList )
  {
    pMonitorList->GetCount(pMonitorList, (unsigned int *)&v72);
    v12 = 0LL;
    ppActivatedMonitor = 0LL;
    if ( !v7 )
      goto LABEL_3;
    v58 = pMonitorList->__vftable;
    spAppTargetingTracker.ptr_ = 0LL;
    if ( v58->GetAt(pMonitorList, 0, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&spAppTargetingTracker.ptr_) >= 0 )
    {
      v59 = *(IUnknown **)&this[-1].gap68;
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v59,
             (const GUID *const)&SID_SwitchController,
             &GUID_29272895_960a_4854_9ace_1b836680ee80,
             &ppvOut) < 0
        || ((v60 = *(HRESULT (__fastcall **)(CSwitchController *, IImmersiveMonitor *, IImmersiveApplicationManagerSafeForSyncCallouts *, IImmersiveApplication *, MODE_CHANGE_REASON, IImmersiveMonitor **))(*(_QWORD *)ppvOut + 88LL),
             v60 != CSwitchController::ComputeMonitorForActivation)
          ? (v61 = v60(
                     (CSwitchController *)ppvOut,
                     (IImmersiveMonitor *)spAppTargetingTracker.ptr_,
                     pIAM,
                     v7,
                     reason,
                     &ppActivatedMonitor))
          : (v61 = CSwitchController::ComputeMonitorForActivation(
                     (CSwitchController *)ppvOut,
                     (IImmersiveMonitor *)spAppTargetingTracker.ptr_,
                     pIAM,
                     v7,
                     reason,
                     &ppActivatedMonitor)),
            v61 < 0) )
      {
        Microsoft::WRL::ComPtr<IAppLayout>::operator=(
          (Microsoft::WRL::ComPtr<IAppLayout> *)&ppActivatedMonitor,
          (const Microsoft::WRL::ComPtr<IAppLayout> *)&spAppTargetingTracker);
      }
      pIAM->SetApplicationMonitorSafe(pIAM, v7, ppActivatedMonitor, MCF_FORCE);
      v62 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v62 + 16LL))(v62);
      }
    }
    ptr = spAppTargetingTracker.ptr_;
    if ( spAppTargetingTracker.ptr_ )
    {
      spAppTargetingTracker.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v12 = ppActivatedMonitor;
    if ( !ppActivatedMonitor )
    {
LABEL_3:
      v13 = 0;
      v96 = 0;
      if ( !(_DWORD)v72 )
      {
        v16 = reason;
        goto LABEL_15;
      }
LABEL_4:
      v14 = pMonitorList->__vftable;
      spSwitchController.ptr_ = 0LL;
      v15 = v14->GetAt(pMonitorList, v13, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&spSwitchController.ptr_);
      v16 = reason;
      if ( v15 < 0 )
        goto LABEL_97;
      v17 = spSwitchController.ptr_;
      v81 = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *)spSwitchController.ptr_;
      if ( reason == MCR_SIMULATED_ACTIVATION )
        goto LABEL_11;
      if ( LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable) == v10 )
      {
        if ( !spSwitchController.ptr_
          && !this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable )
        {
          goto LABEL_11;
        }
        v18 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable;
        if ( v18 && spSwitchController.ptr_ )
        {
          if ( v18 == (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *)spSwitchController.ptr_ )
            goto LABEL_11;
          v80 = 0LL;
          v79 = 0LL;
          if ( _QueryIdentityIUnknown((IUnknown *)v18, &v80) >= 0 )
          {
            v66 = _QueryIdentityIUnknown(v17, &v79);
            if ( v66 >= 0 )
              v79->Release(v79);
            v80->Release(v80);
            if ( v66 >= 0 && v80 == v79 )
              goto LABEL_97;
          }
        }
      }
      if ( (calloutFlags & 1) == 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>);
        goto LABEL_96;
      }
      ppvObject = 0LL;
      AcquireSRWLockShared_0((PSRWLOCK)&this->_rgPublish);
      ppvObject = 0LL;
      v27 = (IImmersiveMonitor *)operator new(0x58uLL, &std::nothrow);
      spMonitor.ptr_ = v27;
      v28 = v27;
      if ( !v27 )
      {
        Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>((Microsoft::WRL::Details::MakeAllocator<CAppLayout> *)&spMonitor);
        v31 = -2147024882;
        goto LABEL_67;
      }
      Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>((Microsoft::WRL::FtmBase *)v27);
      v29 = Microsoft::WRL::Details::ModuleBase::module_;
      v28->__vftable = (IImmersiveMonitor_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::FtmBase'};
      v28[5].__vftable = (IImmersiveMonitor_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>'};
      HIDWORD(v28[6].__vftable) = 1;
      if ( v29 )
        v29->IncrementObjectCount(v29);
      v83.ptr_ = (CGITCallbackArray *)v28;
      v28->__vftable = (IImmersiveMonitor_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::FtmBase'};
      v28[5].__vftable = (IImmersiveMonitor_vtbl *)CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>'};
      v28[7].__vftable = 0LL;
      v28[8].__vftable = 0LL;
      v28[9].__vftable = 0LL;
      v28[10].__vftable = 0LL;
      parrayT = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)this->_rgPublish._parrayT;
      spMonitor.ptr_ = 0LL;
      if ( !parrayT )
        goto LABEL_63;
      v31 = -2147024774;
      if ( (unsigned __int64)parrayT > 0xFFFFFFFE )
        goto LABEL_150;
      v32 = (unsigned __int64)v28[10].__vftable;
      if ( (unsigned __int64)parrayT > v32 )
      {
        v92 = (v32 * (unsigned __int128)2uLL) >> 64;
        v33 = 2 * v32;
        if ( !is_mul_ok(v32, 2uLL) )
        {
          v31 = -2147024362;
          goto LABEL_149;
        }
        if ( v32 > 0x1000 )
          v33 = v32 + 4096;
        if ( (unsigned __int64)parrayT <= v33 )
          v34 = v33;
        else
          v34 = (unsigned __int64)parrayT;
        if ( v34 > 0xFFFFFFFE )
        {
          v33 = 4294967294LL;
        }
        else if ( (unsigned __int64)parrayT > v33 )
        {
          v33 = (unsigned __int64)parrayT;
        }
        v93 = (v33 * (unsigned __int128)8uLL) >> 64;
        spDefaultMonitor.ptr_ = (IImmersiveMonitor *)(8 * v33);
        if ( is_mul_ok(v33, 8uLL) )
        {
          v84 = (IImmersiveMonitor_vtbl *)CoTaskMemRealloc(v28[7].__vftable, 8 * v33);
          v35 = v84;
          if ( !v84 )
          {
            v31 = -2147024882;
LABEL_149:
            v16 = reason;
LABEL_150:
            wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Fu, "shell\\lib\\gitreglist.cpp", v31);
            goto LABEL_151;
          }
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            celemCapacityDesired = ppMalloc->GetSize(ppMalloc, v35);
            ppMalloc->Release(ppMalloc);
            parrayT = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)celemCapacityDesired;
            if ( celemCapacityDesired > (unsigned __int64)spDefaultMonitor.ptr_ )
              memset_0(
                (char *)spDefaultMonitor.ptr_ + (unsigned __int64)v35,
                0,
                celemCapacityDesired - (unsigned __int64)spDefaultMonitor.ptr_);
          }
          v31 = 0;
          v28[7].__vftable = v84;
          v28[10].__vftable = (IImmersiveMonitor_vtbl *)v33;
        }
        else
        {
          v31 = -2147024362;
        }
        if ( v31 < 0 )
          goto LABEL_149;
      }
      celem = (IAppLayoutItem **)this->_rgPublish._celem;
      v37 = (IImmersiveMonitor *)&celem[(__int64)this->_rgPublish._parrayT];
      spDefaultMonitor.ptr_ = v37;
      if ( celem == (IAppLayoutItem **)v37 )
      {
LABEL_62:
        v16 = reason;
LABEL_63:
        QueryInterface = (HRESULT (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *, const _GUID *, void **))v28->QueryInterface;
        if ( QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
          v41 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
                  (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v28,
                  &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                  &ppvObject);
        else
          v41 = QueryInterface(
                  (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v28,
                  &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                  &ppvObject);
        v31 = v41;
        v42 = v28->__vftable;
        v83.ptr_ = 0LL;
        Release = (unsigned int (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *))v42->Release;
        if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v28);
        else
          Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray> *)v28);
        goto LABEL_67;
      }
      while ( 1 )
      {
        v38 = v28[8].__vftable;
        if ( v38 == v28[10].__vftable )
        {
          v31 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                  (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&v28[7],
                  (unsigned __int64)&v38->QueryInterface + 1,
                  parrayT);
          if ( v31 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x63u, "shell\\lib\\gitreglist.cpp", v31);
            v16 = reason;
LABEL_151:
            Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v83);
            Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>((Microsoft::WRL::Details::MakeAllocator<CAppLayout> *)&spMonitor);
LABEL_67:
            ReleaseSRWLockShared_0((PSRWLOCK)&this->_rgPublish);
            if ( v31 < 0 )
            {
LABEL_87:
              v44 = (__int64 *)ppvObject;
            }
            else
            {
              v44 = (__int64 *)ppvObject;
              v45 = *(HRESULT (__fastcall **)(CGITCallbackArray *, unsigned int *))(*(_QWORD *)ppvObject + 24LL);
              if ( v45 == CGITCallbackArray::GetCount )
              {
                Count = CGITCallbackArray::GetCount((CGITCallbackArray *)ppvObject, &pcObjects);
              }
              else
              {
                Count = v45((CGITCallbackArray *)ppvObject, &pcObjects);
                v44 = (__int64 *)ppvObject;
              }
              if ( Count >= 0 && pcObjects )
              {
                v47 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable;
                v48 = (int)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable;
                LODWORD(celemCapacityDesired) = v48;
                if ( v47 )
                {
                  (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *))v47->QueryInterface
                   + 1))(v47);
                  v44 = (__int64 *)ppvObject;
                }
                v88 = v81;
                v86 = v48;
                v87 = v10;
                v89 = v16;
                v90 = v44;
                if ( v44 )
                  (*(void (__fastcall **)(__int64 *))(*v44 + 8))(v44);
                LODWORD(spDefaultMonitor.ptr_) = pcObjects;
                v91 = pcObjects;
                pTask = 0LL;
                LODWORD(spMonitor.ptr_) = GetCurrentThreadId();
                v50 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x38uLL, &std::nothrow);
                v51 = v50;
                if ( v50 )
                {
                  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v50);
                  v52 = celemCapacityDesired;
                  v51->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d______ptr64_::_vftable_;
                  *(_QWORD *)&v51[1].gap8 = v81;
                  LODWORD(v51[2].__vftable) = reason;
                  LODWORD(v51[1].__vftable) = v52;
                  HIDWORD(v51[1].__vftable) = v10;
                  *(_QWORD *)&v51[2].gap8 = v44;
                  if ( v44 )
                    (*(void (__fastcall **)(__int64 *))(*v44 + 8))(v44);
                  pTask = v51;
                  LODWORD(v51[3].__vftable) = spDefaultMonitor.ptr_;
                }
                v94 = 0LL;
                Windows::Internal::ComTaskPool::RunTask(MTA, TraceLogging, (unsigned int)spMonitor.ptr_, 0, pTask, 0LL);
                if ( pTask )
                {
                  v53 = pTask->Release;
                  if ( (char *)v53 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
                    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(pTask);
                  else
                    v53(pTask);
                }
                if ( v44 )
                {
                  v54 = *v44;
                  v90 = 0LL;
                  (*(void (__fastcall **)(__int64 *))(v54 + 16))(v44);
                }
                if ( v47 )
                  (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *))v47->QueryInterface
                   + 2))(v47);
                goto LABEL_87;
              }
            }
            if ( v44 )
            {
              ppvObject = 0LL;
              (*(void (__fastcall **)(__int64 *))(*v44 + 16))(v44);
            }
            v55 = v81;
            if ( this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable != v81 )
            {
              if ( v81 )
                (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *))v81->QueryInterface
                 + 1))(v81);
              v56 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable;
              this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable = v55;
              if ( v56 )
                (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *))v56->QueryInterface
                 + 2))(v56);
            }
            v16 = reason;
            v13 = v96;
LABEL_96:
            LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable) = v10;
LABEL_97:
            v17 = spSwitchController.ptr_;
LABEL_11:
            if ( v17 )
            {
              spSwitchController.ptr_ = 0LL;
              v17->Release(v17);
            }
            v96 = ++v13;
            if ( v13 >= (unsigned int)v72 )
            {
              v12 = ppActivatedMonitor;
              goto LABEL_15;
            }
            goto LABEL_4;
          }
          v37 = spDefaultMonitor.ptr_;
        }
        parrayT = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)(&v28[7].QueryInterface + (__int64)v28[8].__vftable++);
        if ( parrayT )
        {
          v39 = *celem;
          parrayT->ptr_ = *celem;
          if ( v39 )
          {
            v39->AddRef(v39);
            v37 = spDefaultMonitor.ptr_;
          }
        }
        if ( ++celem == (IAppLayoutItem **)v37 )
          goto LABEL_62;
      }
    }
    v16 = reason;
    if ( reason != MCR_SIMULATED_ACTIVATION )
    {
      if ( LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable) != v10 )
        goto LABEL_124;
      v64 = (IImmersiveMonitor *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable;
      if ( !v64 )
        goto LABEL_124;
      if ( v64 != ppActivatedMonitor )
      {
        ppunkOut = 0LL;
        v77 = 0LL;
        if ( _QueryIdentityIUnknown(v64, &ppunkOut) >= 0 )
        {
          v65 = _QueryIdentityIUnknown(v12, &v77);
          if ( v65 >= 0 )
            v77->Release(v77);
          ppunkOut->Release(ppunkOut);
          if ( v65 >= 0 && ppunkOut == v77 )
          {
            v12 = ppActivatedMonitor;
            goto LABEL_15;
          }
        }
LABEL_124:
        v19 = calloutFlags;
        if ( (calloutFlags & 1) != 0 )
        {
          CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(
            (CSyncIAMEventHandler *)((char *)this - 88),
            v10,
            v12,
            v16);
          Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
            (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>,
            (IVirtualDesktopWindowMoveManager *)v12);
        }
        else
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>);
        }
        v12 = ppActivatedMonitor;
        LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable) = v10;
        goto LABEL_16;
      }
    }
LABEL_15:
    v19 = calloutFlags;
LABEL_16:
    if ( v12 )
    {
      ppActivatedMonitor = 0LL;
      v12->Release(v12);
    }
    v7 = other;
    goto LABEL_19;
  }
  v16 = reason;
  if ( reason != MCR_SIMULATED_ACTIVATION
    && (LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable) != zbid
     || this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable) )
  {
    if ( (calloutFlags & 1) != 0 )
    {
      CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(
        (CSyncIAMEventHandler *)((char *)this - 88),
        zbid,
        0LL,
        reason);
      v57 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable;
      if ( v57 )
      {
        this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable = 0LL;
        (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *))v57->QueryInterface
         + 2))(v57);
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>);
    }
    LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable) = v10;
  }
  v19 = calloutFlags;
LABEL_19:
  v20 = *(IUnknown **)&this[-1].gap68;
  cMonitors = 0LL;
  if ( IUnknown_QueryService(
         v20,
         (const GUID *const)&SID_ApplicationTargetingTracker,
         &GUID_9c89efc7_3c2d_4913_897f_dd317f677138,
         (void **)&cMonitors) < 0 )
  {
LABEL_30:
    v21 = cMonitors;
    goto LABEL_31;
  }
  v21 = cMonitors;
  v22 = *(HRESULT (__fastcall **)(CApplicationTargetingTracker *, IObjectArray *, IImmersiveApplicationManagerSafeForSyncCallouts *, IImmersiveApplication *, unsigned int, MODE_CHANGE_REASON, ACTIVATION_CALLOUT_FLAGS))(cMonitors->Value + 24);
  if ( v22 != CApplicationTargetingTracker::HandleActivation )
  {
    v22((CApplicationTargetingTracker *)cMonitors, pMonitorList, v98, v7, v10, v16, v19);
    goto LABEL_30;
  }
  if ( (unsigned int)v10 <= ZBID_ABOVELOCK_UX && v16 != MCR_SIMULATED_ACTIVATION )
  {
    v23 = 393554;
    if ( _bittest(&v23, v10) )
    {
      v24 = ATT_NOTARGET;
      if ( v10 == ZBID_DESKTOP )
      {
        v24 = ATT_DESKTOP;
      }
      else if ( v10 == ZBID_IMMERSIVE_INACTIVEMOBODY )
      {
        v24 = v7 != 0LL;
      }
      v25 = (CApplicationTargetingTracker *)&cMonitors[-19];
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, cMonitors + 9);
      if ( v24 != v25->_att || v24 == ATT_IMMERSIVE && !SHIsSameObject_4(v7, v25->_spTargetedApp.ptr_) )
      {
        v25->_att = v24;
        Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&v25->_spTargetedApp, v7);
        CApplicationTargetingTracker::_QueueNotification(v25, v24, v7);
      }
      if ( result.sync_ )
        ReleaseSRWLockExclusive(result.sync_);
      goto LABEL_30;
    }
  }
LABEL_31:
  if ( v21 )
  {
    cMonitors = 0LL;
    (*(void (__fastcall **)(_RTL_SRWLOCK *))(v21->Value + 16))(v21);
  }
  return 0LL;
}
