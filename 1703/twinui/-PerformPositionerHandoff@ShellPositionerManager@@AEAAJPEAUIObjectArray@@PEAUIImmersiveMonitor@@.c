/*
 * XREFs of ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x180415E98
 * Callers:
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x180415D80 (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonit.c)
 *     ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z @ 0x180416070 (-SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ShellPositionerManager::DoWorkForEachMonitor__lambda_c12d08c8bc4ea2656d12d4ff6c9c4e8a___ @ 0x180414874 (ShellPositionerManager--DoWorkForEachMonitor__lambda_c12d08c8bc4ea2656d12d4ff6c9c4e8a___.c)
 */

__int64 __fastcall ShellPositionerManager::PerformPositionerHandoff(
        ShellPositionerManager *this,
        IImmersiveMonitor *viewArray,
        IImmersiveMonitor *oldMonitor,
        IImmersiveMonitor *newMonitor,
        SHELL_POSITIONER_TYPE oldPositionerType,
        SHELL_POSITIONER_TYPE newPositionerType)
{
  IImmersiveMonitor v11; // [rsp+30h] [rbp-18h] BYREF
  SHELL_POSITIONER_TYPE v12; // [rsp+38h] [rbp-10h]
  SHELL_POSITIONER_TYPE v13; // [rsp+3Ch] [rbp-Ch]
  unsigned int count; // [rsp+58h] [rbp+10h] BYREF

  if ( viewArray->GetIdentity(viewArray, &count) >= 0 && count )
  {
    v12 = oldPositionerType;
    v13 = newPositionerType;
    v11.__vftable = (IImmersiveMonitor_vtbl *)this;
    ShellPositionerManager::DoWorkForEachMonitor__lambda_c12d08c8bc4ea2656d12d4ff6c9c4e8a___(
      (std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >> > *)this,
      viewArray,
      oldMonitor,
      newMonitor,
      &v11);
  }
  return 0LL;
}
