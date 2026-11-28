/*
 * XREFs of IPSecInitCurrentTransformInboundPacketContext @ 0x1C00BDE4C
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C01EEB8C (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     IPSecGetNumTransforms @ 0x1C01EB840 (IPSecGetNumTransforms.c)
 */

__int64 __fastcall IPSecInitCurrentTransformInboundPacketContext(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)IPSecGetNumTransforms() - 1;
  *(_DWORD *)(a2 + 24) = result;
  return result;
}
