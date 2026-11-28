/*
 * XREFs of SHIsSameObject_13 @ 0x1801A510C
 * Callers:
 *     ?ConnectToMonitor@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@@Z @ 0x1800F9D40 (-ConnectToMonitor@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@@Z.c)
 *     ?HandleCurrentMonitorDisconnect@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803FD39C (-HandleCurrentMonitorDisconnect@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@W4IMMERSIVE.c)
 *     ?HandleRotationOrResolutionChange@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803FD4D4 (-HandleRotationOrResolutionChange@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@W4IMMERSI.c)
 * Callees:
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1801409A0 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHIsSameObject_13(struct IUnknown *a1, struct IUnknown *a2)
{
  unsigned int v2; // ebx
  int v5; // edi
  struct IUnknown *v6; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown *v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( !a1 || !a2 )
    return 0LL;
  if ( a1 == a2 )
    return 1LL;
  v7 = 0LL;
  v6 = 0LL;
  if ( (int)_QueryIdentityIUnknown(a1, &v7) >= 0 )
  {
    v5 = _QueryIdentityIUnknown(a2, &v6);
    if ( v5 >= 0 )
      ((void (__fastcall *)(struct IUnknown *))v6->Release)(v6);
    ((void (__fastcall *)(struct IUnknown *))v7->Release)(v7);
    if ( v5 >= 0 && v7 == v6 )
      return 1;
  }
  return v2;
}
