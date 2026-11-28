/*
 * XREFs of WfpCreatePerProcessorLookasideList @ 0x1C009D13C
 * Callers:
 *     WfpAleInitializeProcessTable @ 0x1C009C2EC (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C009C344 (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeEndpoints @ 0x1C009C50C (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C009C5D8 (WfpAleInitializePeerManagement.c)
 *     InetStartInspectionModule @ 0x1C009C69C (InetStartInspectionModule.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C009CDAC (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializePeerTable @ 0x1C009CEA8 (WfpAleInitializePeerTable.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C009CFA8 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C009DE0C (WfpAleInitializeAuthorizationEngine.c)
 *     IPSecInitializePacketContextModule @ 0x1C0211BD0 (IPSecInitializePacketContextModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     PplCreateLookasideList @ 0x1C009D198 (PplCreateLookasideList.c)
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
