/*
 * XREFs of TcpCreateEndpointWorkQueueRoutine @ 0x1C0058060
 * Callers:
 *     TcpCreateEndpoint @ 0x1C0057CD4 (TcpCreateEndpoint.c)
 * Callees:
 *     QimInspectCreateEndpoint @ 0x1C0012024 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0012890 (WfpAleEndpointCreationHandler.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C007F080 (WfpAleEndpointTeardownHandler.c)
 *     TcpCloseEndpoint @ 0x1C00AD990 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_qbqqqq @ 0x1C012A8FC (Template_qbqqqq.c)
 *     Template_qpqq @ 0x1C012A9B4 (Template_qpqq.c)
 */

__int64 __fastcall TcpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  __int64 *v4; // r14
  __int16 v5; // r15
  int Endpoint; // edi
  char v7; // al
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)(PKSPIN_LOCK)); // rax
  __int64 v9; // rcx
  __int64 result; // rax
  char ProcessId; // al
  char v12; // al
  char v13; // al
  _QWORD v14[2]; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v15[2]; // [rsp+60h] [rbp-48h] BYREF
  _QWORD v16[2]; // [rsp+70h] [rbp-38h] BYREF

  do
  {
    v2 = a1 - 15;
    a1 = (_QWORD *)*a1;
    v3 = v2[6];
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v4 = v2 + 9;
    v5 = *(_WORD *)(v2[3] + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(
                 0LL,
                 v5,
                 1,
                 6,
                 v2[4],
                 v2[5],
                 (_SLIST_ENTRY *)(v2 + 23),
                 0LL,
                 (PSLIST_ENTRY *)v2 + 9);
    if ( Endpoint < 0 )
      goto LABEL_14;
    Endpoint = QimInspectCreateEndpoint(0LL, *v4, v5, 6);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin(*v4);
      WfpAleEndpointTeardownHandler(*v4);
      *v4 = 0LL;
LABEL_14:
      if ( dword_1C01DE0A4 != 1 )
        goto LABEL_9;
      v7 = Microsoft_Windows_TCPIPEnableBits;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) == 0 )
        goto LABEL_7;
      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
      v15[0] = v2;
      v15[1] = 0LL;
      Template_qbqqqq(
        v2[3],
        (unsigned int)&TCP_CREATE_ENDPOINT_INSPECTION_FAILURE,
        (unsigned int)v15,
        0,
        0LL,
        Endpoint,
        ProcessId,
        0,
        *(_WORD *)(v2[3] + 24LL));
      goto LABEL_17;
    }
    if ( dword_1C01DE0A4 != 1 )
      goto LABEL_9;
    v7 = Microsoft_Windows_TCPIPEnableBits;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) == 0 )
      goto LABEL_7;
    v12 = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
    v14[0] = v2;
    v14[1] = 0LL;
    Template_qbqqqq(
      v2[3],
      (unsigned int)&TCP_CREATE_ENDPOINT_COMPLETE,
      (unsigned int)v14,
      0,
      0LL,
      0,
      v12,
      0,
      *(_WORD *)(v2[3] + 24LL));
LABEL_17:
    if ( dword_1C01DE0A4 != 1 )
      goto LABEL_9;
    v7 = Microsoft_Windows_TCPIPEnableBits;
LABEL_7:
    if ( (v7 & 1) != 0 )
    {
      v13 = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
      v16[0] = v2;
      v16[1] = 0LL;
      Template_qpqq(
        v2[3],
        *(unsigned __int16 *)(v2[3] + 24LL),
        (unsigned int)v16,
        Endpoint,
        (char)v2,
        *(_WORD *)(v2[3] + 24LL),
        v13);
    }
LABEL_9:
    v8 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)(PKSPIN_LOCK)))v2[16];
    v9 = v2[17];
    if ( Endpoint < 0 )
    {
      v8(v9, (unsigned int)Endpoint, 0LL, 0LL);
      result = TcpCloseEndpoint(v2);
    }
    else
    {
      result = v8(v9, (unsigned int)Endpoint, v2, &TcpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
