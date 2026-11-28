/*
 * XREFs of ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AW4TelemetryPermissionLevel@23@XZ @ 0x18009155C
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180034F04 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004AE38 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(int *a1)
{
  int v1; // eax

  v1 = *a1;
  if ( (*a1 & 0x80u) != 0 )
    return 3;
  if ( (v1 & 8) != 0 || (v1 & 0x400) != 0 )
    return 2;
  return (v1 & 4) != 0;
}
