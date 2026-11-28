/*
 * XREFs of IppGetMaxBatchSize @ 0x1C017A10C
 * Callers:
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0228374 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C023422C (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     <none>
 */

__int64 IppGetMaxBatchSize()
{
  return (unsigned int)IppMaxBatchSize;
}
