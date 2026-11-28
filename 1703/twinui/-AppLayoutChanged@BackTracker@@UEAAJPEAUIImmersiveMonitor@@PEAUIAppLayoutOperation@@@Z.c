/*
 * XREFs of ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x18041B410
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18041DB68 (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x1804EA1B4 (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 */

__int64 __fastcall BackTracker::AppLayoutChanged(
        BackTracker *this,
        IImmersiveMonitor *__formal,
        IAppLayoutOperation *operation)
{
  unsigned int v5; // ebx
  IUnknown *v6; // rcx
  HRESULT v7; // eax
  unsigned int v8; // edx
  ITabletModePositioner *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITabletModePositioner> tabletModePositioner; // [rsp+30h] [rbp+8h] BYREF

  if ( LODWORD(this->m_activity.m_activityData.m_failure.m_spStrings.m_size) == 1 )
  {
    v5 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x19Fu,
      "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      -2147019873);
    return v5;
  }
  v6 = *(IUnknown **)&this->m_activity.m_activityData.m_failure.m_failureInfo.callContextOriginating.contextId;
  tabletModePositioner.ptr_ = 0LL;
  v7 = TabletModePositionerHelpers::GetTabletModePositioner(v6, &tabletModePositioner.ptr_);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 418;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      v7);
    goto LABEL_9;
  }
  v7 = BackStack::HandleLayoutChanged(
         (BackStack *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
         operation,
         tabletModePositioner.ptr_);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 421;
    goto LABEL_7;
  }
  v5 = 0;
LABEL_9:
  ptr = tabletModePositioner.ptr_;
  if ( tabletModePositioner.ptr_ )
  {
    tabletModePositioner.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v5;
}
