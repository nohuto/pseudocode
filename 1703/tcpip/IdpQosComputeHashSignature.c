/*
 * XREFs of IdpQosComputeHashSignature @ 0x1C022AC40
 * Callers:
 *     IdpQosCreateFlow @ 0x1C022AC78 (IdpQosCreateFlow.c)
 *     IdpQosLookupFlow @ 0x1C022B344 (IdpQosLookupFlow.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C009E6B4 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C015AAC0 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C015AC00 (WfpInitializeHashContext.c)
 */

__int64 IdpQosComputeHashSignature()
{
  unsigned __int8 *v0; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  WfpInitializeHashContext(&v2);
  WfpUpdateHash(v0, 0x1Cu, &v2);
  return WfpFinalHash((__int64)&v2);
}
