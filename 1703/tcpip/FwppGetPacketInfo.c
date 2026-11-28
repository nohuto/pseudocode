/*
 * XREFs of FwppGetPacketInfo @ 0x1C0081934
 * Callers:
 *     TlShimSetDirectClassifyMetadata @ 0x1C0079CE8 (TlShimSetDirectClassifyMetadata.c)
 *     TlShimSetOutTransportMetadata @ 0x1C0079F38 (TlShimSetOutTransportMetadata.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0080E58 (WfpAlepAuthorizeAccept.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0138BDC (ProcessOutboundTransportLayerClassify.c)
 *     WfpAleCompleteOperation @ 0x1C0147E30 (WfpAleCompleteOperation.c)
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
