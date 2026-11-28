/*
 * XREFs of ?Show@CPPIAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180428400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800E2600 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@?$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@VMonitorEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIImmersiveMonitorNotificationService@@@Z @ 0x180136788 (-Register@-$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180138A6C (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180138B00 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_180138B00.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1ShowPPIAllUpView@MultitaskingViewTelemetry@@QEAA@XZ @ 0x180427A74 (--1ShowPPIAllUpView@MultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ @ 0x180427CF0 (-DismissView@-$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ.c)
 *     ?StartActivity@ShowPPIAllUpView@MultitaskingViewTelemetry@@QEAAXXZ @ 0x18042864C (-StartActivity@ShowPPIAllUpView@MultitaskingViewTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall CPPIAllUpViewHost::Show(_RTL_CRITICAL_SECTION *this, IUnknown *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  IUnknown v9; // rax
  int v10; // eax
  HANDLE LockSemaphore; // rcx
  void *ppvOut; // [rsp+20h] [rbp-E0h] BYREF
  LPCRITICAL_SECTION v14; // [rsp+28h] [rbp-D8h] BYREF
  int v15; // [rsp+30h] [rbp-D0h]
  _QWORD v16[3]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v3 = this;
  if ( this )
    this = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  v14 = this;
  v15 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)this);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v17,
    (__int64)"ShowPPIAllUpView");
  v17[0] = (__int64)&MultitaskingViewTelemetry::ShowPPIAllUpView::`vftable';
  MultitaskingViewTelemetry::ShowPPIAllUpView::StartActivity((MultitaskingViewTelemetry::ShowPPIAllUpView *)v17);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &ppvOut);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = EventRegistrationHelpers::EventListener<IImmersiveMonitorNotificationService,IImmersiveMonitorNotification,`anonymous namespace'::MonitorEventRegistration>::Register(
           &v3[2].OwningThread,
           (CImmersiveMonitorManager *)ppvOut);
    v5 = v4;
    if ( v4 >= 0 )
      goto LABEL_8;
    v6 = 87LL;
  }
  else
  {
    v6 = 86LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\BaseViewHost.h",
    (const char *)(unsigned int)v4);
LABEL_8:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 137LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewhost.cpp",
      (const char *)v7);
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)&v3[3].SpinCount, (__int64)a2);
  v9.__vftable = a2->__vftable;
  v16[0] = 0LL;
  v16[1] = 0LL;
  v10 = ((__int64 (__fastcall *)(IUnknown *, _QWORD *))v9.__vftable[3].QueryInterface)(a2, v16);
  v5 = v10;
  if ( v10 < 0 )
  {
    v8 = 142LL;
LABEL_20:
    v7 = (unsigned int)v10;
    goto LABEL_21;
  }
  v10 = (*(__int64 (__fastcall **)(HANDLE, _QWORD *, __int64))(*(_QWORD *)v3[3].LockSemaphore + 24LL))(
          v3[3].LockSemaphore,
          v16,
          3LL);
  v5 = v10;
  if ( v10 < 0 )
  {
    v8 = 145LL;
    goto LABEL_20;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(HANDLE))(*(_QWORD *)v3[3].LockSemaphore + 136LL))(v3[3].LockSemaphore) )
  {
    v10 = (*(__int64 (__fastcall **)(HANDLE))(*(_QWORD *)v3[3].LockSemaphore + 56LL))(v3[3].LockSemaphore);
    v5 = v10;
    if ( v10 >= 0 )
    {
      LockSemaphore = v3[3].LockSemaphore;
      LOBYTE(v3[2].SpinCount) = 1;
      v10 = (*(__int64 (__fastcall **)(HANDLE))(*(_QWORD *)LockSemaphore + 88LL))(LockSemaphore);
      v5 = v10;
      if ( v10 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v3[2].LockCount + 24LL))(
          *(_QWORD *)&v3[2].LockCount,
          LODWORD(v3[1].LockSemaphore));
        wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v17);
        v5 = 0;
        goto LABEL_24;
      }
      v8 = 160LL;
    }
    else
    {
      v8 = 156LL;
    }
    goto LABEL_20;
  }
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v17);
  v5 = -2147019873;
LABEL_22:
  CMultitaskingViewHostBase<IPPIAllUpViewHost>::DismissView(v3);
LABEL_24:
  MultitaskingViewTelemetry::ShowPPIAllUpView::~ShowPPIAllUpView((MultitaskingViewTelemetry::ShowPPIAllUpView *)v17);
  CThreadUseDetector::~CThreadUseDetector(&v14);
  return (unsigned int)v5;
}
