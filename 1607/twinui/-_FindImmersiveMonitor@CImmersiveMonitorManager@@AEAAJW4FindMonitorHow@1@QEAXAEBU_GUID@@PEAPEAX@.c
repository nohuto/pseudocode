/*
 * XREFs of ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x1800348C8
 * Callers:
 *     ?GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAUIImmersiveMonitor@@PEAPEAU3@@Z @ 0x1800347D0 (-GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAU.c)
 *     ?GetFromIdentity@CImmersiveMonitorManager@@EEAAJKPEAPEAUIImmersiveMonitor@@@Z @ 0x180034850 (-GetFromIdentity@CImmersiveMonitorManager@@EEAAJKPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z @ 0x18041D340 (-QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     DPA_EnumCallback @ 0x1801708B0 (DPA_EnumCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::_FindImmersiveMonitor(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  v7 = 0LL;
  v8 = a2;
  v9 = a3;
  *a5 = 0LL;
  DPA_EnumCallback(*(HDPA *)(a1 + 200), CImmersiveMonitorManager::s_FindMonitorCallback, &v7);
  if ( v7 )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v7 + 16))(*(_QWORD *)(v7 + 16), a4, a5);
  else
    return 2147943568LL;
}
