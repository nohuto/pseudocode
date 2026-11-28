/*
 * XREFs of Ipv6pGetSolicitationSource @ 0x1C0197060
 * Callers:
 *     <none>
 * Callees:
 *     IppFindLinkLocalUnicastAddress @ 0x1C00A1680 (IppFindLinkLocalUnicastAddress.c)
 */

char *__fastcall Ipv6pGetSolicitationSource(__int64 a1)
{
  return IppFindLinkLocalUnicastAddress(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL));
}
