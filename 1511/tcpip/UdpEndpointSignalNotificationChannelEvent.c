/*
 * XREFs of UdpEndpointSignalNotificationChannelEvent @ 0x1C012E7E8
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C005E610 (UdpDeliverDatagrams.c)
 *     UdpTlProviderCloseEndpoint @ 0x1C0067100 (UdpTlProviderCloseEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C012DF08 (UdpCloseEndpoint.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_ppqqq @ 0x1C012D99C (Template_ppqqq.c)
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
  if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x40000) != 0 )
  {
    ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 40));
    *(_QWORD *)&v8.Data1 = a1;
    *(_QWORD *)v8.Data4 = 0LL;
    return Template_ppqqq(a2, v7, &v8, a1, *v2, ProcessId);
  }
  return result;
}
