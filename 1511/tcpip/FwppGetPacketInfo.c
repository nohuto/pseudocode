/*
 * XREFs of FwppGetPacketInfo @ 0x1C007D8F4
 * Callers:
 *     TlShimSetDirectClassifyMetadata @ 0x1C007D5E8 (TlShimSetDirectClassifyMetadata.c)
 *     TlShimSetOutTransportMetadata @ 0x1C007D7C4 (TlShimSetOutTransportMetadata.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0132010 (ProcessOutboundTransportLayerClassify.c)
 *     WfpAleCompleteOperation @ 0x1C013FA40 (WfpAleCompleteOperation.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall FwppGetPacketInfo(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx

  v1 = (_QWORD *)WfpNblInfoGet(a1);
  v2 = 0LL;
  if ( v1 && v1 != MmBadPointer )
    return (PVOID)v1[1];
  if ( v1 == MmBadPointer )
    return MmBadPointer;
  return (PVOID)v2;
}
