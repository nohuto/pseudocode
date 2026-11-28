/*
 * XREFs of Ipv4pSendRedirect @ 0x1C0191CD0
 * Callers:
 *     <none>
 * Callees:
 *     IppSendErrorList @ 0x1C0176DF0 (IppSendErrorList.c)
 */

void __fastcall Ipv4pSendRedirect(_QWORD *a1, __int64 a2)
{
  IppSendErrorList(0, (__int64)&Ipv4Global, a1, 5u, 0, *(_DWORD *)(a2 + 208), 0);
}
