/*
 * XREFs of WfpCreatePerProcessorLookasideList @ 0x1C00B1C58
 * Callers:
 *     WfpAleInitializeAuthorizationEngine @ 0x1C00B0BD0 (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeProcessTable @ 0x1C00B0E74 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C00B0ECC (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeEndpoints @ 0x1C00B1098 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00B1164 (WfpAleInitializePeerManagement.c)
 *     InetStartInspectionModule @ 0x1C00B1228 (InetStartInspectionModule.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00B18C8 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializePeerTable @ 0x1C00B19C4 (WfpAleInitializePeerTable.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C00B1AC4 (WfpAleInitializeSecurityTracking.c)
 *     IPSecInitializePacketContextModule @ 0x1C0223FC0 (IPSecInitializePacketContextModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     PplCreateLookasideList @ 0x1C00B1CB4 (PplCreateLookasideList.c)
 */

__int64 __fastcall WfpCreatePerProcessorLookasideList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int16 a6,
        __int64 *a7)
{
  __int64 LookasideList; // rax
  __int64 v8; // rbx

  LookasideList = PplCreateLookasideList(a1, a2, a3, (unsigned int)a3, a4, a5, a6, a5);
  *a7 = LookasideList;
  if ( LookasideList )
    v8 = 0LL;
  else
    v8 = WfpReportSysErrorAsNtStatus((__int64)a7, (int)"WfpCreatePerProcessorLookasideList", -1073741801);
  if ( v8 )
    WfpReportError(v8, (int)"WfpCreatePerProcessorLookasideList");
  return v8;
}
