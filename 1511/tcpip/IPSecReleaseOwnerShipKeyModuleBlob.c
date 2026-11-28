/*
 * XREFs of IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C01FE1D0
 * Callers:
 *     IPSecDetermineSaMatchOutbound @ 0x1C007D92C (IPSecDetermineSaMatchOutbound.c)
 *     IPSecInitiateTransportKeying @ 0x1C016852C (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C01686CC (IPSecInitiateTunnelKeying.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C016CD7C (IPSecDetermineSaMatchInbound.c)
 *     IPsecFreeIPsecId @ 0x1C01F7FF0 (IPsecFreeIPsecId.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C01FE088 (IPSecCopyKeyModuleBlob.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0002564 (WfpNamedPoolFree.c)
 */

__int64 __fastcall IPSecReleaseOwnerShipKeyModuleBlob(PVOID **a1)
{
  PVOID *v1; // rbx
  __int64 result; // rax
  PVOID *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v4 = v1;
  if ( v1 )
  {
    WfpNamedPoolFree(0x626D6B49u, v1 + 1);
    WfpNamedPoolFree(0x626D6B49u, v1 + 3);
    result = WfpNamedPoolFree(0x626D6B49u, (PVOID *)&v4);
    *a1 = 0LL;
  }
  return result;
}
