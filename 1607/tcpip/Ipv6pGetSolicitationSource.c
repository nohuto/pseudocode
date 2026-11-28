/*
 * XREFs of Ipv6pGetSolicitationSource @ 0x1C01805E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char *__fastcall Ipv6pGetSolicitationSource(__int64 a1)
{
  return IppFindLinkLocalUnicastAddress(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL));
}
