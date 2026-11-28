/*
 * XREFs of Ipv4pConfigureIscsiRoutes @ 0x1C0171624
 * Callers:
 *     Ipv4pConfigureIscsiInterface @ 0x1C008D3E4 (Ipv4pConfigureIscsiInterface.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C007B11C (IN6_IS_ADDR_V4MAPPED.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0155014 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 */

__int64 __fastcall Ipv4pConfigureIscsiRoutes(PRTL_AVL_TABLE *a1, __int64 a2, unsigned int a3)
{
  const void *v6; // rcx

  if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a2 + 24)) || RtlCompareMemory(v6, &in6addr_any, 0x10uLL) == 16 )
    return IppConfigureIscsiTargetAndDefaultRoutes(a1, a2, a3, (IN6_ADDR *)(a2 + 36));
  else
    return 3221225485LL;
}
