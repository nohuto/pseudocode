/*
 * XREFs of ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x180008ADC
 * Callers:
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x180008C50 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180008DA0 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 * Callees:
 *     ?AttemptingSystemBack@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180008170 (-AttemptingSystemBack@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x1800081C8 (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x180008500 (-TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 *     ?SytemBackResultAppLayout@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180008538 (-SytemBackResultAppLayout@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180009214 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x1800095B0 (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180138A6C (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1805020BC (-NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultDismissLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180502138 (-SytemBackResultDismissLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultShowLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1805021B4 (-SytemBackResultShowLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultShowLauncherNoop@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180502230 (-SytemBackResultShowLauncherNoop@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall BackTracker::InvokeSystemBack(BackTracker *this)
{
  struct ITabletModePositioner **v2; // r8
  int TabletModePositioner; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-E0h]
  int v9; // [rsp+20h] [rbp-E0h]
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  struct IUnknown ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  struct IAppLayoutOperation *v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[320]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  if ( *((_DWORD *)this + 138) == 1 )
  {
    v4 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AB,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL,
      v8);
    return v4;
  }
  BackTelemetry::HandlingInvocation::TransferToCurrentThread(
    (__int64)this + 160,
    (struct wil::details::IFailureCallback *)v13);
  BackTelemetry::HandlingInvocation::AttemptingSystemBack((BackTelemetry::HandlingInvocation *)v13);
  ppvOut.__vftable = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(*((IUnknown **)this + 59), &ppvOut, v2);
  v4 = TabletModePositioner;
  if ( TabletModePositioner < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B7,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)TabletModePositioner,
      v8);
    goto LABEL_11;
  }
  v10 = 0;
  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v12);
  v5 = BackStack::PopBackActionResult(
         (BackTracker *)((char *)this + 120),
         *((struct IApplicationView **)this + 72),
         (struct ITabletModePositioner *)ppvOut.__vftable,
         (enum Action *)&v10,
         v12);
  v4 = v5;
  if ( v5 < 0 )
  {
    v7 = 443LL;
    goto LABEL_27;
  }
  switch ( v10 )
  {
    case 1:
      if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 60) + 56LL))(*((_QWORD *)this + 60), &v10) >= 0
        && v10 )
      {
        BackTelemetry::HandlingInvocation::SytemBackResultShowLauncherNoop((BackTelemetry::HandlingInvocation *)v13);
        break;
      }
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 60) + 24LL))(*((_QWORD *)this + 60), 13LL);
      v4 = v5;
      if ( v5 >= 0 )
      {
        BackTelemetry::HandlingInvocation::SytemBackResultShowLauncher((BackTelemetry::HandlingInvocation *)v13);
        break;
      }
      v7 = 453LL;
      goto LABEL_27;
    case 2:
      if ( !*((_QWORD *)this + 16) )
      {
        BackTelemetry::HandlingInvocation::NoActionDueToStartVisibleOnEmptyBackstack((BackTelemetry::HandlingInvocation *)v13);
        break;
      }
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 60) + 32LL))(*((_QWORD *)this + 60), 3LL);
      v4 = v5;
      if ( v5 >= 0 )
      {
        BackTelemetry::HandlingInvocation::SytemBackResultDismissLauncher((BackTelemetry::HandlingInvocation *)v13);
        break;
      }
      v7 = 464LL;
      goto LABEL_27;
    case 3:
      v5 = (*((__int64 (__fastcall **)(IUnknown_vtbl *, struct IAppLayoutOperation *))ppvOut.QueryInterface + 9))(
             ppvOut.__vftable,
             v12[0]);
      v4 = v5;
      if ( v5 >= 0 )
      {
        BackTelemetry::HandlingInvocation::SytemBackResultAppLayout((BackTelemetry::HandlingInvocation *)v13);
        break;
      }
      v7 = 473LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
        (const char *)(unsigned int)v5,
        v9);
      goto LABEL_10;
  }
  v4 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v12);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  *((_BYTE *)this + 556) = 0;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v13);
  BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)v13);
  return v4;
}
