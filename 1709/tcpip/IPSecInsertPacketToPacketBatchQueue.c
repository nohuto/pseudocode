/*
 * XREFs of IPSecInsertPacketToPacketBatchQueue @ 0x1C018A73C
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C01873C0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C018DD1C (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C018E260 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 * Callees:
 *     LwEnqueueEx @ 0x1C014931C (LwEnqueueEx.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C01880E8 (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
 *     IPSecInitializePacketBatchQueue @ 0x1C018A4E0 (IPSecInitializePacketBatchQueue.c)
 *     IPSecAcquireLockSa @ 0x1C0228A8C (IPSecAcquireLockSa.c)
 *     IPSecReleaseLockSa @ 0x1C022A4DC (IPSecReleaseLockSa.c)
 */

__int64 __fastcall IPSecInsertPacketToPacketBatchQueue(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rbx
  __int64 v10; // rcx
  _BYTE v12[40]; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  if ( !*(_QWORD *)(a1 + 976) )
  {
    IPSecAcquireLockSa(a1, v12);
    if ( !*(_QWORD *)(a1 + 976) )
    {
      v5 = IPSecInitializePacketBatchQueue(a1, a3, a4);
      if ( v5 )
      {
        IPSecReleaseLockSa(v10, v12);
        goto LABEL_7;
      }
    }
    IPSecReleaseLockSa(v10, v12);
  }
  LwEnqueueEx(**(_QWORD ****)(a1 + 976), a2, a5);
LABEL_7:
  IPsecProcessAllBatchingQueuesForCurrentProcessor();
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecInsertPacketToPacketBatchQueue");
  return v5;
}
