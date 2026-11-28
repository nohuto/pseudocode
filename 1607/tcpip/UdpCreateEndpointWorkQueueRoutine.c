/*
 * XREFs of UdpCreateEndpointWorkQueueRoutine @ 0x1C0079E60
 * Callers:
 *     <none>
 * Callees:
 *     UdpCloseEndpoint @ 0x1C0009968 (UdpCloseEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C0092FC0 (InetInspectCreateEndpoint.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_pqqqqx @ 0x1C0135F08 (Template_pqqqqx.c)
 */

__int64 __fastcall UdpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  int Endpoint; // ebp
  unsigned __int8 v5; // al
  __int64 v6; // rcx
  char v7; // bl
  char v8; // al
  unsigned __int8 ProcessId; // al
  __int64 v10; // rcx
  char v11; // bl
  char ProcessStartKey; // al
  __int64 (__fastcall *v13)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()); // rax
  __int64 v14; // rcx
  __int64 result; // rax
  _QWORD v16[2]; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v17[2]; // [rsp+60h] [rbp-28h] BYREF

  do
  {
    v2 = a1 - 20;
    a1 = (_QWORD *)*a1;
    v3 = v2[7];
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    Endpoint = InetInspectCreateEndpoint(
                 0,
                 *(unsigned __int16 *)(v2[4] + 24LL),
                 2,
                 17,
                 v2[5],
                 v2[6],
                 (__int64)(v2 + 23),
                 (__int64)v2,
                 (__int64)(v2 + 8));
    if ( Endpoint < 0 )
    {
      if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[5]);
        v10 = v2[5];
        v11 = ProcessId;
        v17[0] = v2;
        v17[1] = 0LL;
        ProcessStartKey = PsGetProcessStartKey(v10);
        Template_pqqqqx(
          v2[4],
          (unsigned int)&UDP_CREATE_ENDPOINT_INSPECTION_FAILURE,
          (unsigned int)v17,
          (_DWORD)v2,
          Endpoint,
          v11,
          0,
          *(_WORD *)(v2[4] + 24LL),
          ProcessStartKey);
      }
    }
    else if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      v5 = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[5]);
      v6 = v2[5];
      v7 = v5;
      v16[0] = v2;
      v16[1] = 0LL;
      v8 = PsGetProcessStartKey(v6);
      Template_pqqqqx(
        v2[4],
        (unsigned int)&UDP_CREATE_ENDPOINT_COMPLETE,
        (unsigned int)v16,
        (_DWORD)v2,
        0,
        v7,
        0,
        *(_WORD *)(v2[4] + 24LL),
        v8);
    }
    v13 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()))v2[21];
    v14 = v2[22];
    if ( Endpoint < 0 )
    {
      v13(v14, (unsigned int)Endpoint, 0LL, 0LL);
      result = UdpCloseEndpoint((__int64)v2, 0LL);
    }
    else
    {
      result = v13(v14, (unsigned int)Endpoint, v2, UdpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
