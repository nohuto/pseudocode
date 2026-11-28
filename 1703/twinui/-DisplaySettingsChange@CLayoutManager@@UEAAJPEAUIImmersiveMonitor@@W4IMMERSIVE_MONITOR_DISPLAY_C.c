/*
 * XREFs of ?DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802F7C40
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x180074BD4 (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::DisplaySettingsChange(
        CLayoutManager *this,
        IImmersiveMonitor *pMonitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  __int64 result; // rax

  result = 0LL;
  if ( (changeFlags & 1) != 0 )
  {
    result = ((__int64 (__fastcall *)(IImmersiveMonitor *, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutSyncRegistration,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > >,1,0> *))pMonitor->GetDisplayRect)(
               pMonitor,
               &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutSyncRegistration,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > >,1,0>);
    if ( (int)result >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_LayoutManager_Invalidate, 1u);
      return CLayoutManager::_UpdateWorkArea((CLayoutManager *)((char *)this - 88), ZBID_DEFAULT);
    }
  }
  return result;
}
