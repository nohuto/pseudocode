/*
 * XREFs of ?IsSwitcherVisible@TabletModePositioner@@AEAA_NW4MULTITASKING_VIEW_TYPES@@@Z @ 0x18041E8AC
 * Callers:
 *     ?CanShowSwitcherOrLauncher@TabletModePositioner@@AEAA_N_N@Z @ 0x18041B9C4 (-CanShowSwitcherOrLauncher@TabletModePositioner@@AEAA_N_N@Z.c)
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z @ 0x18041CFB8 (-ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z.c)
 *     ?ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1804238EC (-ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall TabletModePositioner::IsSwitcherVisible(TabletModePositioner *this, __int64 viewTypes)
{
  int v2; // ebx
  IMultitaskingViewVisibilityService *ptr; // rcx
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  MULTITASKING_VIEW_TYPES visibleViews; // [rsp+38h] [rbp+10h] BYREF

  visibleViews = MVT_NONE;
  v2 = viewTypes;
  ptr = this->m_mtvVisibilityService.ptr_;
  if ( ptr )
  {
    v4 = ptr->IsViewVisible(ptr, (MULTITASKING_VIEW_TYPES)viewTypes, &visibleViews);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xA68u, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v4);
  }
  return (v2 & visibleViews) != 0;
}
