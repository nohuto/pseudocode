/*
 * XREFs of PplDestroyLookasideList @ 0x1C0185A30
 * Callers:
 *     WfpAleInitializeEndpoints @ 0x1C0092414 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00924DC (WfpAleInitializePeerManagement.c)
 *     InetStartInspectionModule @ 0x1C009259C (InetStartInspectionModule.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C0092CB0 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C0092FAC (WfpAleInitializeSecurityTracking.c)
 *     TcpStartTcbModule @ 0x1C0093780 (TcpStartTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C00950F0 (TcpStartEndpointModule.c)
 *     TcpStartOffloadModule @ 0x1C00A66E0 (TcpStartOffloadModule.c)
 *     TcpStopTcbModule @ 0x1C011B790 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C011DE10 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x1C0123D60 (TcpStopSynTcbModule.c)
 *     TcpStopEndpointModule @ 0x1C0124860 (TcpStopEndpointModule.c)
 *     TcpStopReassemblyModule @ 0x1C0127AC0 (TcpStopReassemblyModule.c)
 *     TcpStopOffloadModule @ 0x1C012AC30 (TcpStopOffloadModule.c)
 *     InetStopInspectionModule @ 0x1C013167C (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C013A568 (WfpAleUninitialize.c)
 *     WfpAleUninitializePeerTable @ 0x1C0145CB4 (WfpAleUninitializePeerTable.c)
 *     IPSecUnInitAllModules @ 0x1C01F1588 (IPSecUnInitAllModules.c)
 * Callees:
 *     PplpFreeOneLookasideList @ 0x1C0185AC0 (PplpFreeOneLookasideList.c)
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
