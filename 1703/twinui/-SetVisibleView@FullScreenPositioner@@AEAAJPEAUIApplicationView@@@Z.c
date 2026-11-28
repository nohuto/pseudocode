/*
 * XREFs of ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180280704
 * Callers:
 *     ?SwitchToNonFullScreenApp@FullScreenPositioner@@AEAAJXZ @ 0x180083708 (-SwitchToNonFullScreenApp@FullScreenPositioner@@AEAAJXZ.c)
 *     ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180083750 (-OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     ?ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18027FB7C (-ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@.c)
 *     ?ControlLost@FullScreenPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z @ 0x18027FDE0 (-ControlLost@FullScreenPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnkno.c)
 *     ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18027FE80 (-FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?HandleRecoveryForView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x1802803E0 (-HandleRecoveryForView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180025D10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?FullScreenVisibilityChangedEvent@FullScreenPositioner@@AEAAX_N@Z @ 0x180280160 (-FullScreenVisibilityChangedEvent@FullScreenPositioner@@AEAAX_N@Z.c)
 *     ?PrivateVisibleFullScreenViewChangedEvent@FullScreenPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x180280514 (-PrivateVisibleFullScreenViewChangedEvent@FullScreenPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 */

__int64 __fastcall FullScreenPositioner::SetVisibleView(FullScreenPositioner *this, IApplicationView *view)
{
  bool v2; // zf
  Microsoft::WRL::ComPtr<IApplicationView> *p_m_currentView; // r14
  IApplicationView *ptr; // rdx
  char v7; // si
  char v8; // bp
  HRESULT v9; // eax
  IShellRotationManager_vtbl *v10; // rax
  void (*EnableAutoRotationPreferences)(void); // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = view == 0LL;
  p_m_currentView = &this->m_currentView;
  ptr = this->m_currentView.ptr_;
  v7 = !v2;
  v8 = ptr != 0LL;
  if ( view != ptr )
  {
    v9 = FullScreenPositioner::PrivateVisibleFullScreenViewChangedEvent(this, ptr, view);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x270u, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v9);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(p_m_currentView, (IAppLayoutItem *)view);
  if ( v7 != v8 )
  {
    v10 = this->m_rotationManager.ptr_->__vftable;
    if ( view )
      EnableAutoRotationPreferences = (void (*)(void))v10->EnableAutoRotationPreferences;
    else
      EnableAutoRotationPreferences = (void (*)(void))v10->DisableAutoRotationPreferences;
    EnableAutoRotationPreferences();
    FullScreenPositioner::FullScreenVisibilityChangedEvent(this, v7);
  }
  return 0LL;
}
