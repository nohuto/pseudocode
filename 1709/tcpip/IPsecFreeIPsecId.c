/*
 * XREFs of IPsecFreeIPsecId @ 0x1C022B97C
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C018A8B0 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecDestroySa @ 0x1C02298D0 (IPSecDestroySa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C022B3E8 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C022B664 (IPsecCopyIPsecIdPublicToInternal.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C000EC54 (WfpNamedPoolFree.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C022BAF8 (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C0237728 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

void *__fastcall IPsecFreeIPsecId(PVOID *a1)
{
  IPsecOptionalDerefIPsecIdInternal(a1, *((unsigned int *)a1 + 2));
  IPSecReleaseOwnerShipKeyModuleBlob(a1);
  WfpNamedPoolFree(0x6B6F7449u, a1 + 2);
  return memset(a1, 0, 0x38uLL);
}
