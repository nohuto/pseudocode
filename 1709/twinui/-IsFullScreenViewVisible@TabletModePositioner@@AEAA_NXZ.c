/*
 * XREFs of ?IsFullScreenViewVisible@TabletModePositioner@@AEAA_NXZ @ 0x18041E79C
 * Callers:
 *     ?BlockDismiss@TabletModePositioner@@UEAAJPEAH@Z @ 0x18000FBF0 (-BlockDismiss@TabletModePositioner@@UEAAJPEAH@Z.c)
 *     ?CanShowSwitcherOrLauncher@TabletModePositioner@@AEAA_N_N@Z @ 0x18041B9C4 (-CanShowSwitcherOrLauncher@TabletModePositioner@@AEAA_N_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall TabletModePositioner::IsFullScreenViewVisible(TabletModePositioner *this)
{
  HRESULT v1; // eax
  char v2; // bl
  void *retaddr; // [rsp+28h] [rbp+0h]
  int hasFullScreenViewVisible; // [rsp+30h] [rbp+8h] BYREF

  v1 = this->m_fullscreenPositioner.ptr_->HasFullScreenViewVisible(
         this->m_fullscreenPositioner.ptr_,
         &hasFullScreenViewVisible);
  v2 = 0;
  if ( v1 >= 0 )
    return hasFullScreenViewVisible != 0;
  wil::details::in1diag3::_Log_Hr(retaddr, 0xA70u, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v1);
  return v2;
}
