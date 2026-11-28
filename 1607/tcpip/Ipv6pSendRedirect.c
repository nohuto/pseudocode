/*
 * XREFs of Ipv6pSendRedirect @ 0x1C01816B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pSendRedirect(_QWORD *a1, __int64 a2)
{
  return Ipv6pSendRedirectHelper(a1[30], a1[32], a2, *(_QWORD *)(a1[1] + 8LL));
}
