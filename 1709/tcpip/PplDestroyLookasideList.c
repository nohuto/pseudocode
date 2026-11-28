/*
 * XREFs of PplDestroyLookasideList @ 0x1C01B091C
 * Callers:
 *     WfpAleInitialize @ 0x1C00B08D8 (WfpAleInitialize.c)
 *     WfpAleInitializeEndpoints @ 0x1C00B1098 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00B1164 (WfpAleInitializePeerManagement.c)
 *     InetStartInspectionModule @ 0x1C00B1228 (InetStartInspectionModule.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00B18C8 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C00B1AC4 (WfpAleInitializeSecurityTracking.c)
 *     TcpStartTcbModule @ 0x1C00B2270 (TcpStartTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C00B3E80 (TcpStartEndpointModule.c)
 *     TcpStartOffloadModule @ 0x1C00B4260 (TcpStartOffloadModule.c)
 *     TcpStopTcbModule @ 0x1C0126F90 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C0128850 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x1C012F180 (TcpStopSynTcbModule.c)
 *     TcpStopEndpointModule @ 0x1C01303D0 (TcpStopEndpointModule.c)
 *     TcpStopReassemblyModule @ 0x1C0132C50 (TcpStopReassemblyModule.c)
 *     TcpStopOffloadModule @ 0x1C0135E60 (TcpStopOffloadModule.c)
 *     InetStopInspectionModule @ 0x1C013F298 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C014B4B0 (WfpAleUninitialize.c)
 *     WfpAleUninitializeEndpoints @ 0x1C014BE30 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C0150160 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C01530B0 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpAleUninitializePeerTable @ 0x1C0158EE8 (WfpAleUninitializePeerTable.c)
 *     IPSecUnInitAllModules @ 0x1C022853C (IPSecUnInitAllModules.c)
 * Callees:
 *     PplpFreeOneLookasideList @ 0x1C01B09B0 (PplpFreeOneLookasideList.c)
 */

void __fastcall PplDestroyLookasideList(_QWORD *P, ULONG Tag)
{
  char *v2; // r14
  signed int MaximumProcessorCount; // eax
  int v6; // ebx
  PVOID *v7; // rdi

  if ( P )
  {
    v2 = (char *)P[4];
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v6 = MaximumProcessorCount;
    if ( MaximumProcessorCount >= 0 )
    {
      v7 = (PVOID *)&v2[8 * MaximumProcessorCount];
      do
      {
        if ( *v7 )
        {
          PplpFreeOneLookasideList(*v7, Tag);
          *v7 = 0LL;
        }
        --v7;
        --v6;
      }
      while ( v6 >= 0 );
    }
    ExFreePoolWithTag(v2, Tag);
    ExFreePoolWithTag(P, Tag);
  }
}
