/*
 * XREFs of PplDestroyLookasideList @ 0x1C0195208
 * Callers:
 *     TcpStartOffloadModule @ 0x1C007CF00 (TcpStartOffloadModule.c)
 *     TcpStartEndpointModule @ 0x1C007D1A0 (TcpStartEndpointModule.c)
 *     WfpAleInitializeEndpoints @ 0x1C007EB10 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C007EBD8 (WfpAleInitializePeerManagement.c)
 *     InetStartInspectionModule @ 0x1C007EC98 (InetStartInspectionModule.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C007F3A0 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C007F5EC (WfpAleInitializeSecurityTracking.c)
 *     TcpStartTcbModule @ 0x1C007FDD0 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C01213C0 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C01241B0 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x1C012A160 (TcpStopSynTcbModule.c)
 *     TcpStopEndpointModule @ 0x1C012AC90 (TcpStopEndpointModule.c)
 *     TcpStopReassemblyModule @ 0x1C012E230 (TcpStopReassemblyModule.c)
 *     TcpStopOffloadModule @ 0x1C0131320 (TcpStopOffloadModule.c)
 *     InetStopInspectionModule @ 0x1C01396F0 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C0142958 (WfpAleUninitialize.c)
 *     WfpAleUninitializeEndpoints @ 0x1C0143334 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C0147608 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C01496DC (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpAleUninitializePeerTable @ 0x1C014FCC0 (WfpAleUninitializePeerTable.c)
 *     WfpAleUninitializeProcessTable @ 0x1C0150164 (WfpAleUninitializeProcessTable.c)
 *     WfpAleUninitializeCredentialTable @ 0x1C01502E8 (WfpAleUninitializeCredentialTable.c)
 *     WfpAleUninitializeStatefulFiltering @ 0x1C0150464 (WfpAleUninitializeStatefulFiltering.c)
 *     IPSecUnInitAllModules @ 0x1C0202698 (IPSecUnInitAllModules.c)
 * Callees:
 *     PplpFreeOneLookasideList @ 0x1C0195298 (PplpFreeOneLookasideList.c)
 */

void __fastcall PplDestroyLookasideList(_QWORD *P, ULONG Tag)
{
  char *v2; // r14
  signed int MaximumProcessorCount; // eax
  int v6; // ebx
  char *v7; // rdi

  if ( P )
  {
    v2 = (char *)P[4];
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v6 = MaximumProcessorCount;
    if ( MaximumProcessorCount >= 0 )
    {
      v7 = &v2[8 * MaximumProcessorCount];
      do
      {
        if ( *(_QWORD *)v7 )
        {
          PplpFreeOneLookasideList(*(_QWORD *)v7, Tag);
          *(_QWORD *)v7 = 0LL;
        }
        v7 -= 8;
        --v6;
      }
      while ( v6 >= 0 );
    }
    ExFreePoolWithTag(v2, Tag);
    ExFreePoolWithTag(P, Tag);
  }
}
