/*
 * XREFs of ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x18041C278
 * Callers:
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x18041BD60 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x18041BF10 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D1E98 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x18041B2B8 (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ?AttemptingSystemBack@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x18041B6AC (-AttemptingSystemBack@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x18041C4F4 (-NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultAppLayout@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x18041C9A0 (-SytemBackResultAppLayout@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultDismissLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x18041CA1C (-SytemBackResultDismissLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultShowLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x18041CA98 (-SytemBackResultShowLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultShowLauncherNoop@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x18041CB14 (-SytemBackResultShowLauncherNoop@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x18041CCB8 (-TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18041DDE8 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x1804EA1B4 (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 */

__int64 __fastcall BackTracker::InvokeSystemBack(BackTracker *this)
{
  unsigned int v2; // ebx
  IImmersiveMonitorManager *ptr; // rcx
  HRESULT v4; // eax
  HRESULT v5; // edx
  HRESULT v6; // eax
  unsigned int v7; // edx
  ITabletModePositioner *v8; // rcx
  int visible; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ITabletModePositioner> tabletModePositioner; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutOperation> layoutOp; // [rsp+40h] [rbp-C0h] BYREF
  BackTelemetry::HandlingInvocation activity; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+A8h]

  if ( this->m_state == Started )
  {
    v2 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1ABu,
      "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      -2147019873);
    return v2;
  }
  BackTelemetry::HandlingInvocation::TransferToCurrentThread(&this->m_activity, &activity);
  BackTelemetry::HandlingInvocation::AttemptingSystemBack(&activity);
  ptr = this->m_monitorManager.ptr_;
  tabletModePositioner.ptr_ = 0LL;
  v4 = TabletModePositionerHelpers::GetTabletModePositioner(ptr, &tabletModePositioner.ptr_);
  v2 = v4;
  if ( v4 >= 0 )
  {
    visible = 0;
    layoutOp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
    v6 = BackStack::PopBackActionResult(
           &this->m_backStack,
           this->m_targetApplicationView.ptr_,
           tabletModePositioner.ptr_,
           (Action *)&visible,
           &layoutOp.ptr_);
    v2 = v6;
    if ( v6 < 0 )
    {
      v7 = 443;
LABEL_23:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v7,
        "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
        v6);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
      goto LABEL_27;
    }
    switch ( visible )
    {
      case 1:
        if ( this->m_launcher.ptr_->IsVisible(this->m_launcher.ptr_, &visible) >= 0 && visible )
        {
          BackTelemetry::HandlingInvocation::SytemBackResultShowLauncherNoop(&activity);
        }
        else
        {
          v6 = ((__int64 (__fastcall *)(IImmersiveLauncher *, __int64))this->m_launcher.ptr_->ShowStartView)(
                 this->m_launcher.ptr_,
                 13LL);
          v2 = v6;
          if ( v6 < 0 )
          {
            v7 = 453;
            goto LABEL_23;
          }
          BackTelemetry::HandlingInvocation::SytemBackResultShowLauncher(&activity);
        }
        break;
      case 2:
        if ( this->m_backStack.m_stack._celem )
        {
          v6 = this->m_launcher.ptr_->Dismiss(this->m_launcher.ptr_, ILDM_BACKGESTURE);
          v2 = v6;
          if ( v6 < 0 )
          {
            v7 = 464;
            goto LABEL_23;
          }
          BackTelemetry::HandlingInvocation::SytemBackResultDismissLauncher(&activity);
        }
        else
        {
          BackTelemetry::HandlingInvocation::NoActionDueToStartVisibleOnEmptyBackstack(&activity);
        }
        break;
      case 3:
        v6 = tabletModePositioner.ptr_->ApplyLayoutOperation(tabletModePositioner.ptr_, layoutOp.ptr_);
        v2 = v6;
        if ( v6 < 0 )
        {
          v7 = 473;
          goto LABEL_23;
        }
        BackTelemetry::HandlingInvocation::SytemBackResultAppLayout(&activity);
        break;
    }
    v2 = 0;
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1B7u,
    "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    v4);
LABEL_27:
  v8 = tabletModePositioner.ptr_;
  if ( tabletModePositioner.ptr_ )
  {
    tabletModePositioner.ptr_ = 0LL;
    v8->Release(v8);
  }
  this->m_handlingRequest = 0;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    v5);
  BackTelemetry::HandlingInvocation::~HandlingInvocation(&activity);
  return v2;
}
