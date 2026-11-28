/*
 * XREFs of ?SetViewInFocusHelper@CApplicationViewManager@@AEAAJPEAUIApplicationView@@W4FocusType@1@@Z @ 0x18008A330
 * Callers:
 *     ?SetViewInFocus@CApplicationViewManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18008A820 (-SetViewInFocus@CApplicationViewManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_9bfcdedc9431ed62816a8472b97e3b70_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180175220 (-Run@-$CTaskWrapper@V_lambda_9bfcdedc9431ed62816a8472b97e3b70_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?SetViewPendingFocus@CApplicationViewManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1802BCEB0 (-SetViewPendingFocus@CApplicationViewManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082FB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ?StopActivity@RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@MEAAXXZ @ 0x180085A30 (-StopActivity@RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@.c)
 *     ??$Start@AEAPEAUIApplicationView@@AEAW4APPLICATION_VIEW_CHANGE@@AEAPEAUIUnknown@@@RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@SA?AV012@AEAPEAUIApplicationView@@AEAW4APPLICATION_VIEW_CHANGE@@AEAPEAUIUnknown@@@Z @ 0x180086364 (--$Start@AEAPEAUIApplicationView@@AEAW4APPLICATION_VIEW_CHANGE@@AEAPEAUIUnknown@@@RaiseApplicati.c)
 *     ??$RunAsync@V_lambda_fd54a0dac248e9cf9b99375b3d19bed2_@@@NotificationDispatcher@@QEAAJV_lambda_fd54a0dac248e9cf9b99375b3d19bed2_@@@Z @ 0x1800872FC (--$RunAsync@V_lambda_fd54a0dac248e9cf9b99375b3d19bed2_@@@NotificationDispatcher@@QEAAJV_lambda_f.c)
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800889A0 (-RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_V.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIObjectArray@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008BDE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIObjectArray@@U-$InterfaceList@VFtmBase@WRL@Microsoft@.c)
 *     ?LockExclusive@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18008BEA0 (-LockExclusive@-$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Pa.c)
 *     ??4?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x18008C040 (--4-$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1?$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18008C4C4 (--1-$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$.c)
 *     ?HandleApplicationViewChangeSync@ApplicationViewManagerVisibilityDebouncer@@UEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18008C5C0 (-HandleApplicationViewChangeSync@ApplicationViewManagerVisibilityDebouncer@@UEAAXPEAUIApplicatio.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWin32ApplicationView@@U?$InterfaceList@UIAppSizeConstraintsCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009C840 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWin32Applicat.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009E710 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTApplicat.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18011B350 (-GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     free_0 @ 0x1801AB1C0 (free_0.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@QEAA@XZ @ 0x180271394 (--1RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@QEAA@XZ.c)
 *     ?SetStopResult@?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180273868 (-SetStopResult@-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Ac.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C7C8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

__int64 __fastcall CApplicationViewManager::SetViewInFocusHelper(__int64 a1, CWinRTApplicationView *a2, int a3)
{
  RTL_SRWLOCK *v3; // rbx
  volatile signed __int32 *v7; // rdx
  __int64 v8; // r8
  CWinRTApplicationView *v9; // r14
  int CallbackArray; // eax
  __int64 v11; // rcx
  void (__fastcall *v12)(__int64, CWinRTApplicationView *, __int64); // rax
  __int64 v13; // rcx
  struct IObjectArray *v14; // rdi
  _DWORD *Local; // rcx
  NotificationDispatcher *v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  void (__fastcall *v20)(CWinRTApplicationView *); // rax
  __int64 v21; // rdx
  ULONG (__stdcall *Release)(IObjectArray *); // rax
  char v23; // di
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // rcx
  void (*v27)(void); // rax
  CWinRTApplicationView *v28; // rdx
  int v29; // r8d
  volatile signed __int32 *v31; // rbx
  __int64 v32; // rdx
  void (__fastcall *v33)(ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *); // rax
  volatile signed __int32 *v34; // rbx
  int v35; // [rsp+28h] [rbp-E0h] BYREF
  BOOL fPending[2]; // [rsp+30h] [rbp-D8h] BYREF
  struct IObjectArray *v37; // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v38; // [rsp+40h] [rbp-C8h]
  LPVOID Context; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+50h] [rbp-B8h] BYREF
  CWinRTApplicationView *v41; // [rsp+58h] [rbp-B0h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp-A8h] BYREF
  CWinRTApplicationView *v43; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+70h] [rbp-98h]
  __int64 v45; // [rsp+78h] [rbp-90h]
  struct IObjectArray *v46; // [rsp+80h] [rbp-88h]
  void **v47; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v48[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-68h]
  DWORD CurrentThreadId; // [rsp+A8h] [rbp-60h]
  __int64 v51; // [rsp+B0h] [rbp-58h]
  int *v52; // [rsp+B8h] [rbp-50h]
  int v53; // [rsp+C0h] [rbp-48h] BYREF
  char v54; // [rsp+C4h] [rbp-44h]
  int v55; // [rsp+E8h] [rbp-20h]
  __int128 v56; // [rsp+F0h] [rbp-18h]
  char v57; // [rsp+100h] [rbp-8h]
  __int64 v58; // [rsp+108h] [rbp+0h]
  _BYTE v59[144]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v60; // [rsp+1A0h] [rbp+98h]
  __int64 v61; // [rsp+1A8h] [rbp+A0h]
  __int64 v62; // [rsp+1B0h] [rbp+A8h]
  __int64 v63; // [rsp+1B8h] [rbp+B0h]
  void **v64; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v65[3]; // [rsp+1D0h] [rbp+C8h] BYREF
  int v66; // [rsp+1E8h] [rbp+E0h]
  _DWORD *v67; // [rsp+1F8h] [rbp+F0h]
  int v68; // [rsp+200h] [rbp+F8h]
  _BYTE v69[48]; // [rsp+208h] [rbp+100h] BYREF
  void *v70; // [rsp+238h] [rbp+130h]
  char v71; // [rsp+240h] [rbp+138h]
  void *Block; // [rsp+2E0h] [rbp+1D8h]
  __int64 v73; // [rsp+2E8h] [rbp+1E0h]
  volatile signed __int32 *v74; // [rsp+2F8h] [rbp+1F0h]
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  v3 = (RTL_SRWLOCK *)(a1 + 448);
  v38 = (RTL_SRWLOCK *)(a1 + 448);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 448));
  if ( a3 )
  {
    if ( a3 == 1 && a2 == *(CWinRTApplicationView **)(a1 + 488) )
      goto LABEL_53;
  }
  else if ( a2 == *(CWinRTApplicationView **)(a1 + 488) && (*(_BYTE *)(a1 + 496) & 1) == 0 )
  {
    goto LABEL_53;
  }
  v9 = *(CWinRTApplicationView **)(a1 + 488);
  if ( v9 && v9 != a2 )
  {
    v35 = 9;
    v40 = 0LL;
    v41 = v9;
    ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::Start<IApplicationView * &,enum APPLICATION_VIEW_CHANGE &,IUnknown * &>(
      (__int64)&v64,
      &v41,
      (unsigned int *)&v35,
      &v40);
    v37 = 0LL;
    CallbackArray = AgileRegistrationList::GetCallbackArray((AgileRegistrationList *)(a1 + 176), &v37);
    if ( CallbackArray < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x230,
        (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)CallbackArray,
        v35);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v37);
      ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::~RaiseApplicationViewChange((ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *)&v64);
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 512);
      v12 = *(void (__fastcall **)(__int64, CWinRTApplicationView *, __int64))(*(_QWORD *)v11 + 40LL);
      if ( (char *)v12 == (char *)ApplicationViewManagerVisibilityDebouncer::HandleApplicationViewChangeSync )
        ApplicationViewManagerVisibilityDebouncer::HandleApplicationViewChangeSync(v11, v9, 9LL);
      else
        v12(v11, v9, 9LL);
      (*(void (__fastcall **)(CWinRTApplicationView *))(*(_QWORD *)v9 + 8LL))(v9);
      v43 = v9;
      (*(void (__fastcall **)(CWinRTApplicationView *))(*(_QWORD *)v9 + 8LL))(v9);
      v14 = v37;
      LODWORD(v44) = 9;
      v45 = 0LL;
      v46 = v37;
      if ( v37 )
        ((void (__fastcall *)(struct IObjectArray *))v37->lpVtbl->AddRef)(v37);
      v47 = &wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
      v48[1] = &v47;
      v48[0] = 0LL;
      v49 = 0LL;
      CurrentThreadId = 0;
      v51 = 0LL;
      if ( wil::details::g_pThreadFailureCallbacks )
        Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(v13, 1);
      else
        Local = 0LL;
      v48[0] = Local;
      if ( Local )
      {
        v49 = *(_QWORD *)Local;
        *(_QWORD *)Local = v48;
        CurrentThreadId = GetCurrentThreadId();
      }
      v53 = 0;
      v52 = &v53;
      v54 = 0;
      v57 = 0;
      v55 = 0;
      v56 = 0LL;
      v58 = 1LL;
      v60 = 0LL;
      v61 = 0LL;
      memset_0(v59, 0, sizeof(v59));
      v62 = 0LL;
      v63 = 0LL;
      wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
        &v47,
        &v64);
      v16 = *(NotificationDispatcher **)(a1 + 584);
      v47 = &ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::`vftable';
      v17 = NotificationDispatcher::RunAsync<_lambda_fd54a0dac248e9cf9b99375b3d19bed2_>(v16, (__int64)&v43);
      if ( v17 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x252,
          (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v17,
          v35);
      v20 = *(void (__fastcall **)(CWinRTApplicationView *))(*(_QWORD *)v9 + 16LL);
      if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v9,
          v18,
          v19);
      }
      else if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
      }
      else
      {
        v20(v9);
      }
      if ( v14 )
      {
        Release = v14->lpVtbl->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v14,
            v21);
        else
          ((void (__fastcall *)(struct IObjectArray *))Release)(v14);
      }
      v7 = v74;
      v64 = &ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::`vftable';
      v23 = 1;
      if ( !v74 )
        goto LABEL_72;
      wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        &v64,
        &SRWLock);
      v7 = v74;
      if ( !v74 || *v74 != 1 )
      {
        v23 = 0;
        if ( v74 )
        {
          if ( _InterlockedExchangeAdd(v74, 0xFFFFFFFF) == 1 )
          {
            v31 = v74;
            if ( v74 )
            {
              wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>(v74 + 2);
              operator delete((void *)v31);
            }
          }
          v3 = v38;
          v7 = 0LL;
          v74 = 0LL;
        }
      }
      if ( SRWLock )
      {
        ReleaseSRWLockExclusive(SRWLock);
        v7 = v74;
      }
      if ( v23 )
      {
LABEL_72:
        if ( *v67 == 1 )
        {
          fPending[0] = v67[21];
          v32 = 2147942974LL;
          if ( fPending[0] < 0 )
            v32 = fPending[0];
          wil::ActivityBase<CAppManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
            v67,
            v32,
            fPending);
          v33 = (void (__fastcall *)(ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *))v64[1];
          if ( v33 == ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::StopActivity )
            ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::StopActivity((ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *)&v64);
          else
            v33((ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *)&v64);
          v7 = v74;
        }
      }
      if ( v7 )
      {
        if ( _InterlockedExchangeAdd(v7, 0xFFFFFFFF) == 1 )
        {
          v34 = v74;
          if ( v74 )
          {
            wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>(v74 + 2);
            operator delete((void *)v34);
          }
        }
        v3 = v38;
        v74 = 0LL;
      }
      if ( Block )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)Block, 0xFFFFFFFF) == 1 )
          free(Block);
        v3 = v38;
        Block = 0LL;
        v73 = 0LL;
      }
      if ( v71 )
      {
        free_0(v70);
        v71 = 0;
      }
      v70 = 0LL;
      if ( v68 == 1 )
      {
        v68 = 2;
        if ( (`ApplicationViewManagementLogging::Instance'::`2'::`local static guard' & 1) == 0 )
        {
          `ApplicationViewManagementLogging::Instance'::`2'::`local static guard' |= 1u;
          atexit(`ApplicationViewManagementLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
        }
        InitOnceBeginInitialize(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, &fPending[1], &Context);
        if ( fPending[1] )
        {
          Context = qword_180787D50;
          qword_180787D50[0] = &ApplicationViewManagementLogging::`vftable';
          qword_180787D68 = (__int64)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
          wil::TraceLoggingProvider::Register(
            (wil::TraceLoggingProvider *)qword_180787D50,
            (const struct _TlgProvider_t *const)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner);
          InitOnceComplete(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, qword_180787D50);
        }
        _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)Context + 1), v69);
      }
      v68 = 3;
      if ( v66 )
      {
        if ( v66 != GetCurrentThreadId() )
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)0x3AF,
            (__int64)"internal\\sdk\\inc\\wil/result.h",
            (const char *)0x8007029CLL);
        v24 = (_QWORD *)v65[0];
        v66 = 0;
        v25 = *(_QWORD **)v65[0];
        if ( *(_QWORD *)v65[0] )
        {
          while ( 1 )
          {
            v7 = (volatile signed __int32 *)v65;
            if ( v25 == v65 )
              break;
            v24 = v25 + 2;
            v65[0] = v25 + 2;
            v25 = (_QWORD *)v25[2];
            if ( !v25 )
              goto LABEL_41;
          }
          *v24 = v65[2];
        }
      }
    }
  }
LABEL_41:
  if ( *(CWinRTApplicationView **)(a1 + 488) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(CWinRTApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
    v26 = *(_QWORD *)(a1 + 488);
    *(_QWORD *)(a1 + 488) = a2;
    if ( v26 )
    {
      v27 = *(void (**)(void))(*(_QWORD *)v26 + 16LL);
      if ( (char *)v27 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v26,
          v7,
          v8);
      }
      else if ( (char *)v27 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v26);
      }
      else
      {
        v27();
      }
    }
  }
  if ( a3 == 1 )
    *(_DWORD *)(a1 + 496) |= 1u;
  else
    *(_DWORD *)(a1 + 496) &= ~1u;
  v28 = *(CWinRTApplicationView **)(a1 + 488);
  if ( v28 )
  {
    if ( a3 == 1 )
      v29 = 8;
    else
      v29 = 7;
    CApplicationViewManager::RaiseApplicationViewChanged((CWin32ApplicationView *)(a1 + 104), v28, v29, 0LL);
  }
LABEL_53:
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return 0LL;
}
