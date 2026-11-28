/*
 * XREFs of ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180008DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x1800081C8 (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ?TransferToMember@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x1800082B0 (-TransferToMember@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 *     ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800082E0 (--4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180008430 (-TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x180008500 (-TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x180008ADC (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180138A6C (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1801409A0 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180501ADC (-DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?IgnoreInAppResponse@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180501F20 (-IgnoreInAppResponse@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?InAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180501F9C (-InAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x1805023CC (-UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall BackTracker::InAppBackResult(__int64 a1, struct IUnknown *a2, int a3)
{
  struct IUnknown *v6; // r14
  struct wil::details::IFailureCallback *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // r14d
  struct IUnknown *v12; // [rsp+20h] [rbp-E0h] BYREF
  struct IUnknown *v13; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v14[320]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v15[320]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  if ( *(_DWORD *)(a1 + 480) <= 1u )
  {
    v9 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x132,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL,
      (int)v12);
    return v9;
  }
  BackTelemetry::HandlingInvocation::TransferToCurrentThread(a1 + 88, (struct wil::details::IFailureCallback *)v14);
  if ( !*(_BYTE *)(a1 + 484) )
  {
    BackTelemetry::HandlingInvocation::IgnoreInAppResponse((BackTelemetry::HandlingInvocation *)v14);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v14);
    goto LABEL_9;
  }
  v6 = *(struct IUnknown **)(a1 + 488);
  if ( !a2 || !v6 )
    goto LABEL_18;
  if ( a2 != v6 )
  {
    v13 = 0LL;
    v12 = 0LL;
    if ( (int)_QueryIdentityIUnknown(a2, &v13) < 0 )
      goto LABEL_18;
    v11 = _QueryIdentityIUnknown(v6, &v12);
    if ( v11 >= 0 )
      ((void (__fastcall *)(struct IUnknown *))v12->Release)(v12);
    ((void (__fastcall *)(struct IUnknown *))v13->Release)(v13);
    if ( v11 < 0 || v13 != v12 )
    {
LABEL_18:
      BackTelemetry::HandlingInvocation::UnexpectedAppResponse(
        (BackTelemetry::HandlingInvocation *)v14,
        (struct IApplicationView *)a2);
LABEL_19:
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v14);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(a1 + 488);
      *(_BYTE *)(a1 + 484) = 0;
      goto LABEL_9;
    }
  }
  if ( !a3 )
  {
    BackTelemetry::HandlingInvocation::InAppBack(
      (BackTelemetry::HandlingInvocation *)v14,
      (struct IApplicationView *)a2);
    goto LABEL_19;
  }
  if ( *(_DWORD *)(a1 + 480) != 2 )
  {
    BackTelemetry::HandlingInvocation::DesktopModeInAppNotHandled(
      (BackTelemetry::HandlingInvocation *)v14,
      (struct IApplicationView *)a2);
    goto LABEL_19;
  }
  BackTelemetry::HandlingInvocation::TabletModeInAppNotHandled(
    (BackTelemetry::HandlingInvocation *)v14,
    (struct IApplicationView *)a2);
  v7 = BackTelemetry::HandlingInvocation::TransferToMember((__int64)v14, (struct wil::details::IFailureCallback *)v15);
  BackTelemetry::HandlingInvocation::operator=(a1 + 88, (__int64)v7);
  BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)v15);
  v8 = BackTracker::InvokeSystemBack((BackTracker *)(a1 - 72));
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x158,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)v8,
      (int)v12);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v14);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(a1 + 488);
    *(_BYTE *)(a1 + 484) = 0;
    goto LABEL_10;
  }
LABEL_9:
  v9 = 0;
LABEL_10:
  BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)v14);
  return v9;
}
