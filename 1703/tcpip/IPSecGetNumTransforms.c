/*
 * XREFs of IPSecGetNumTransforms @ 0x1C021BB20
 * Callers:
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x1C017FDC4 (IPSecInitCurrentTransformInboundPacketContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNumTransforms(__int64 a1)
{
  return *(unsigned int *)(a1 + 184);
}
