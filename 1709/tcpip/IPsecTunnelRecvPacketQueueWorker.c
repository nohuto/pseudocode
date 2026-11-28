/*
 * XREFs of IPsecTunnelRecvPacketQueueWorker @ 0x1C018E420
 * Callers:
 *     <none>
 * Callees:
 *     IPSecRecvTunnelDatagramBatched @ 0x1C018E0A0 (IPSecRecvTunnelDatagramBatched.c)
 */

void __fastcall IPsecTunnelRecvPacketQueueWorker(__int64 a1, _BYTE *a2)
{
  if ( a2 )
    a2[28] = 1;
  IPSecRecvTunnelDatagramBatched(a2);
}
