/*
 * XREFs of ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18016452C
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x180164620 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x1804AE7A0 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ?GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z @ 0x180074EA0 (-GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x180164ADC (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180164B68 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?CcdGetDisplayProjectionMode@@YA?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x18016678C (-CcdGetDisplayProjectionMode@@YA-AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProjectionManager::_ComputeScreenMode(__int64 a1)
{
  CImmersiveMonitorManager *v1; // rcx
  unsigned int v2; // ebx
  __int64 (__fastcall *v3)(CImmersiveMonitorManager *, unsigned int *); // rax
  enum DISPLAYCONFIG_TOPOLOGY_ID DisplayProjectionMode; // edi
  wil::TraceLoggingProvider *v5; // rax
  ProjectionManagerTelemetry *v6; // rax
  wil::TraceLoggingProvider *v8; // rax
  ProjectionManagerTelemetry *v9; // rax
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(CImmersiveMonitorManager **)(a1 + 240);
  v2 = 1;
  v10 = 1;
  v3 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, unsigned int *))(*(_QWORD *)v1 + 32LL);
  if ( v3 == CImmersiveMonitorManager::GetConnectedCount )
    CImmersiveMonitorManager::GetConnectedCount(v1, &v10);
  else
    v3(v1, &v10);
  if ( v10 > 1 )
  {
    v8 = ProjectionManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v8) )
    {
      v9 = ProjectionManagerTelemetry::Instance();
      ProjectionManagerTelemetry::TraceDbgMsg_(v9, L"CProjectionManager::_ComputeScreenMode - monitor count = %d", v10);
    }
    return 3;
  }
  else
  {
    DisplayProjectionMode = CcdGetDisplayProjectionMode();
    v5 = ProjectionManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v5) )
    {
      v6 = ProjectionManagerTelemetry::Instance();
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v6,
        L"CProjectionManager::_ComputeScreenMode - current screen mode = %d",
        (unsigned int)DisplayProjectionMode);
    }
    if ( DisplayProjectionMode == DISPLAYCONFIG_TOPOLOGY_CLONE )
      return 2;
  }
  return v2;
}
