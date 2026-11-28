/*
 * XREFs of UdpEndpointSignalNotificationChannelEvent @ 0x1C0134FF8
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C0031E10 (UdpDeliverDatagrams.c)
 *     UdpCloseEndpoint @ 0x1C003BA3C (UdpCloseEndpoint.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_ppqqq @ 0x1C01343D8 (Template_ppqqq.c)
 */

NTSTATUS __fastcall UdpEndpointSignalNotificationChannelEvent(__int64 a1, unsigned __int8 a2)
{
  _QWORD *v2; // rdi
  NTSTATUS result; // eax
  unsigned int ProcessId; // eax
  __int64 v7; // rdx
  GUID v8; // [rsp+40h] [rbp-28h] BYREF

  v2 = (_QWORD *)(a1 + 136);
  result = NetioNcmTlObjectRequest(a1 + 136, 3LL);
  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x40000) != 0 )
  {
    ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 40));
    *(_QWORD *)&v8.Data1 = a1;
    *(_QWORD *)v8.Data4 = 0LL;
    return Template_ppqqq(a2, v7, &v8, a1, *v2, ProcessId);
  }
  return result;
}
