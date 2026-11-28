/*
 * XREFs of FwppGetPacketInfo @ 0x1C0019364
 * Callers:
 *     TlShimSetDirectClassifyMetadata @ 0x1C0017150 (TlShimSetDirectClassifyMetadata.c)
 *     TlShimSetOutTransportMetadata @ 0x1C00173F4 (TlShimSetOutTransportMetadata.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C013A084 (ProcessOutboundTransportLayerClassify.c)
 *     WfpAleCompleteOperation @ 0x1C0148F40 (WfpAleCompleteOperation.c)
 * Callees:
 *     <none>
 */

PVOID FwppGetPacketInfo()
{
  _QWORD *v0; // rax
  __int64 v1; // rdx

  v0 = (_QWORD *)WfpNblInfoGet();
  v1 = 0LL;
  if ( v0 && v0 != MmBadPointer )
    return (PVOID)v0[1];
  if ( v0 == MmBadPointer )
    return MmBadPointer;
  return (PVOID)v1;
}
