/*
 * XREFs of IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C020F304
 * Callers:
 *     IPSecDetermineSaMatchOutbound @ 0x1C001DAD0 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecInitiateTransportKeying @ 0x1C001E054 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C0175614 (IPSecInitiateTunnelKeying.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C0179C58 (IPSecDetermineSaMatchInbound.c)
 *     IPsecFreeIPsecId @ 0x1C0209100 (IPsecFreeIPsecId.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C020F1BC (IPSecCopyKeyModuleBlob.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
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
