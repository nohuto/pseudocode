/*
 * XREFs of IPsecFreeIPsecId @ 0x1C021D2E4
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C017E80C (IPSecUpdateLarvalInboundSa.c)
 *     IPSecDestroySa @ 0x1C021B3FC (IPSecDestroySa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C021CD54 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C021CFD0 (IPsecCopyIPsecIdPublicToInternal.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AC0D0 (WfpNamedPoolFree.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C021D45C (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C0223B4C (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

void *__fastcall IPsecFreeIPsecId(__int64 a1)
{
  IPsecOptionalDerefIPsecIdInternal(a1, *(unsigned int *)(a1 + 8));
  IPSecReleaseOwnerShipKeyModuleBlob(a1);
  WfpNamedPoolFree(0x6B6F7449u, (PVOID *)(a1 + 16));
  return memset((void *)a1, 0, 0x38uLL);
}
