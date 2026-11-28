/*
 * XREFs of IPSecGetNumTransforms @ 0x1C01EB840
 * Callers:
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x1C00BDE4C (IPSecInitCurrentTransformInboundPacketContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNumTransforms(__int64 a1)
{
  return *(unsigned int *)(a1 + 184);
}
