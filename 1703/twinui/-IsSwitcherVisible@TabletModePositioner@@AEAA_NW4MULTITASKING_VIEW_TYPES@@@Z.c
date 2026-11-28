/*
 * XREFs of ?IsSwitcherVisible@TabletModePositioner@@AEAA_NW4MULTITASKING_VIEW_TYPES@@@Z @ 0x180459100
 * Callers:
 *     ?CanShowSwitcherOrLauncher@TabletModePositioner@@AEAA_N_N@Z @ 0x180456298 (-CanShowSwitcherOrLauncher@TabletModePositioner@@AEAA_N_N@Z.c)
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z @ 0x180457848 (-ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z.c)
 *     ?ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18045DE5C (-ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall TabletModePositioner::IsSwitcherVisible(TabletModePositioner *this, __int64 viewTypes)
{
  IMultitaskingViewVisibilityService *ptr; // rcx
  int v3; // edi
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  MULTITASKING_VIEW_TYPES visibleViews; // [rsp+38h] [rbp+10h] BYREF

  ptr = this->m_mtvVisibilityService.ptr_;
  visibleViews = MVT_NONE;
  v3 = viewTypes;
  if ( ptr )
  {
    v4 = ptr->IsViewVisible(ptr, (MULTITASKING_VIEW_TYPES)viewTypes, &visibleViews);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xA8Bu, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v4);
  }
  return (v3 & visibleViews) != 0;
}
