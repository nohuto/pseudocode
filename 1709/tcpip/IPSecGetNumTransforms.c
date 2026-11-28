/*
 * XREFs of IPSecGetNumTransforms @ 0x1C022A028
 * Callers:
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x1C018E4FC (IPSecInitCurrentTransformInboundPacketContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNumTransforms(__int64 a1)
{
  return *(unsigned int *)(a1 + 184);
}
