/*
 * XREFs of IPSecInitCurrentTransformInboundPacketContext @ 0x1C017FDC4
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0213854 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     IPSecGetNumTransforms @ 0x1C021BB20 (IPSecGetNumTransforms.c)
 */

__int64 __fastcall IPSecInitCurrentTransformInboundPacketContext(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)IPSecGetNumTransforms() - 1;
  *(_DWORD *)(a2 + 24) = result;
  return result;
}
