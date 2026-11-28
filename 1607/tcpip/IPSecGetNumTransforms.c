/*
 * XREFs of IPSecGetNumTransforms @ 0x1C01FC710
 * Callers:
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x1C00C63F4 (IPSecInitCurrentTransformInboundPacketContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNumTransforms(__int64 a1)
{
  return *(unsigned int *)(a1 + 184);
}
