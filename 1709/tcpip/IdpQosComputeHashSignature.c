/*
 * XREFs of IdpQosComputeHashSignature @ 0x1C023EC40
 * Callers:
 *     IdpQosCreateFlow @ 0x1C023EC78 (IdpQosCreateFlow.c)
 *     IdpQosLookupFlow @ 0x1C023F348 (IdpQosLookupFlow.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C00B2C60 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C0164C74 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C0164DD4 (WfpInitializeHashContext.c)
 */

__int64 IdpQosComputeHashSignature()
{
  unsigned __int8 *v0; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  WfpInitializeHashContext(&v2);
  WfpUpdateHash(v0, 0x1Cu, &v2);
  return WfpFinalHash((__int64)&v2);
}
