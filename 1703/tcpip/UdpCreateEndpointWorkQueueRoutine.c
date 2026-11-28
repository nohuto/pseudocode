/*
 * XREFs of UdpCreateEndpointWorkQueueRoutine @ 0x1C0134C30
 * Callers:
 *     <none>
 * Callees:
 *     UdpCloseEndpoint @ 0x1C003BA3C (UdpCloseEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C00A9ED0 (InetInspectCreateEndpoint.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_pqqqq @ 0x1C011AE28 (Template_pqqqq.c)
 */

__int64 __fastcall UdpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  int Endpoint; // esi
  char v5; // al
  __int64 v6; // rcx
  char ProcessId; // al
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64, __int64 (__fastcall **)()); // rax
  __int64 v10; // rcx
  __int64 result; // rax
  __int64 v12; // [rsp+30h] [rbp-58h]
  __int64 v13; // [rsp+38h] [rbp-50h]
  GUID v14; // [rsp+50h] [rbp-38h] BYREF
  GUID v15; // [rsp+60h] [rbp-28h] BYREF

  do
  {
    v2 = (__int64)(a1 - 20);
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 56);
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    Endpoint = InetInspectCreateEndpoint(
                 0LL,
                 *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL),
                 2,
                 17,
                 *(_QWORD *)(v2 + 40),
                 *(_QWORD *)(v2 + 48),
                 (_SLIST_ENTRY *)(v2 + 184),
                 (_SLIST_ENTRY *)v2,
                 (PSLIST_ENTRY *)(v2 + 64));
    if ( Endpoint < 0 )
    {
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 40));
        *(_QWORD *)&v15.Data1 = v2;
        *(_QWORD *)v15.Data4 = 0LL;
        v8 = *(_QWORD *)(v2 + 32);
        LODWORD(v13) = *(unsigned __int16 *)(v8 + 24);
        LODWORD(v12) = 0;
        Template_pqqqq(v8, &UDP_CREATE_ENDPOINT_INSPECTION_FAILURE, &v15, v2, Endpoint, ProcessId, v12, v13);
      }
    }
    else if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      v5 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 40));
      *(_QWORD *)&v14.Data1 = v2;
      *(_QWORD *)v14.Data4 = 0LL;
      v6 = *(_QWORD *)(v2 + 32);
      LODWORD(v13) = *(unsigned __int16 *)(v6 + 24);
      LODWORD(v12) = 0;
      Template_pqqqq(v6, &UDP_CREATE_ENDPOINT_COMPLETE, &v14, v2, 0, v5, v12, v13);
    }
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 (__fastcall **)()))(v2 + 168);
    v10 = *(_QWORD *)(v2 + 176);
    if ( Endpoint < 0 )
    {
      v9(v10, (unsigned int)Endpoint, 0LL, 0LL);
      result = UdpCloseEndpoint(v2, 0LL);
    }
    else
    {
      result = v9(v10, (unsigned int)Endpoint, v2, UdpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
