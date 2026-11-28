/*
 * XREFs of PplDestroyLookasideList @ 0x1C019EC10
 * Callers:
 *     WfpAleInitializeEndpoints @ 0x1C009C50C (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C009C5D8 (WfpAleInitializePeerManagement.c)
 *     InetStartInspectionModule @ 0x1C009C69C (InetStartInspectionModule.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C009CDAC (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C009CFA8 (WfpAleInitializeSecurityTracking.c)
 *     TcpStartTcbModule @ 0x1C009D770 (TcpStartTcbModule.c)
 *     WfpAleInitialize @ 0x1C009DEBC (WfpAleInitialize.c)
 *     TcpStartEndpointModule @ 0x1C009F7D0 (TcpStartEndpointModule.c)
 *     TcpStartOffloadModule @ 0x1C00A7DD0 (TcpStartOffloadModule.c)
 *     TcpStopTcbModule @ 0x1C011FA10 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C0123630 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x1C0129B90 (TcpStopSynTcbModule.c)
 *     TcpStopEndpointModule @ 0x1C012A870 (TcpStopEndpointModule.c)
 *     TcpStopReassemblyModule @ 0x1C012C500 (TcpStopReassemblyModule.c)
 *     TcpStopOffloadModule @ 0x1C012F750 (TcpStopOffloadModule.c)
 *     InetStopInspectionModule @ 0x1C01381FC (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C014173C (WfpAleUninitialize.c)
 *     WfpAleUninitializeEndpoints @ 0x1C0142070 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C0146514 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C01486E0 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpAleUninitializePeerTable @ 0x1C014ED18 (WfpAleUninitializePeerTable.c)
 *     IPSecUnInitAllModules @ 0x1C0216408 (IPSecUnInitAllModules.c)
 * Callees:
 *     PplpFreeOneLookasideList @ 0x1C019ECA4 (PplpFreeOneLookasideList.c)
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
