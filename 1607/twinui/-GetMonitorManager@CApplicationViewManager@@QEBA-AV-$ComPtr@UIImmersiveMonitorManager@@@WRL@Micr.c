/*
 * XREFs of ?GetMonitorManager@CApplicationViewManager@@QEBA?AV?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@XZ @ 0x1800885E0
 * Callers:
 *     ?GetMonitorManager@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@XZ @ 0x1800CC878 (-GetMonitorManager@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@UIImmersiveMonitorManager@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall CApplicationViewManager::GetMonitorManager(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 568);
  *a2 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a2;
}
