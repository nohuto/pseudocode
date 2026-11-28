/*
 * XREFs of ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x18007D9B4
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x18007E1B0 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     _lambda_2bfdcd731751a89f3237d8cf4c48dd67_::operator() @ 0x180473A94 (_lambda_2bfdcd731751a89f3237d8cf4c48dd67_--operator().c)
 *     ?OnChannelSever@TabletModeController@@UEAAXXZ @ 0x180474330 (-OnChannelSever@TabletModeController@@UEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeController::SetWindowManagement(TabletModeController *this, const _TABLETMODESTATE mode)
{
  BOOL v3; // edi
  HRESULT v4; // ebx
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = mode != TABLETMODESTATE_TABLETMODE;
  v4 = this->m_tabletModeOperations.ptr_->EnableShellWindowManagementBehavior(
         this->m_tabletModeOperations.ptr_,
         127u,
         v3 + 63);
  if ( v4 == -2147019873 )
  {
    v6 = this->m_windowManagementEvents.ptr_->EnsureChannel(this->m_windowManagementEvents.ptr_);
    v4 = v6;
    if ( v6 >= 0 )
      v4 = this->m_tabletModeOperations.ptr_->EnableShellWindowManagementBehavior(
             this->m_tabletModeOperations.ptr_,
             127u,
             v3 + 63);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x22Au,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        v6);
  }
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x22Fu,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v4);
  return (unsigned int)v4;
}
