/*
 * XREFs of TcpCreateEndpointWorkQueueRoutine @ 0x1C006B100
 * Callers:
 *     TcpCreateEndpoint @ 0x1C006AB00 (TcpCreateEndpoint.c)
 * Callees:
 *     QimInspectCreateEndpoint @ 0x1C006B358 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C006B4F0 (WfpAleEndpointCreationHandler.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0085108 (WfpAleEndpointTeardownHandler.c)
 *     TcpCloseEndpoint @ 0x1C0096DE4 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_qbqqqqx @ 0x1C012B1F8 (Template_qbqqqqx.c)
 *     Template_qpqq @ 0x1C012B2B4 (Template_qpqq.c)
 */

__int64 __fastcall TcpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v1; // rbp
  KSPIN_LOCK *v3; // rdi
  KSPIN_LOCK v4; // rcx
  _QWORD *v5; // rbx
  unsigned __int16 v6; // r15
  int Endpoint; // r14d
  char v8; // al
  KSPIN_LOCK v9; // rcx
  int v10; // r9d
  KSPIN_LOCK v11; // rcx
  unsigned __int64 v12; // r8
  void *v13; // rdx
  char ProcessId; // al
  __int64 (__fastcall *v15)(KSPIN_LOCK, _QWORD, KSPIN_LOCK *, __int64 (__fastcall **)(PKSPIN_LOCK)); // rax
  KSPIN_LOCK v16; // rcx
  __int64 result; // rax
  KSPIN_LOCK v18; // rcx
  _BYTE v19[64]; // [rsp+D0h] [rbp+D0h] BYREF

  v1 = (_QWORD *)((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL);
  do
  {
    v3 = a1 - 15;
    a1 = (_QWORD *)*a1;
    v4 = v3[6];
    if ( v4 )
      ObReferenceSecurityDescriptor(v4, 1LL);
    v5 = v3 + 9;
    v6 = *(_WORD *)(v3[3] + 24);
    Endpoint = WfpAleEndpointCreationHandler(0, v6, 1, 6, v3[4], v3[5], (__int64)(v3 + 23), 0LL, (__int64)(v3 + 9));
    if ( Endpoint < 0 )
      goto LABEL_7;
    Endpoint = QimInspectCreateEndpoint(0LL, *v5, v6, 6LL);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin(*v5);
      WfpAleEndpointTeardownHandler(*v5);
      *v5 = 0LL;
LABEL_7:
      if ( dword_1C01C9064 != 1 )
        goto LABEL_14;
      v8 = Microsoft_Windows_TCPIPEnableBits;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        PsGetProcessId((PEPROCESS)v3[4]);
        v9 = v3[4];
        *(_QWORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v3;
        *(_QWORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
        PsGetProcessStartKey(v9);
        v11 = v3[3];
        LODWORD(v12) = (_DWORD)v1 + 16;
        v13 = &TCP_CREATE_ENDPOINT_INSPECTION_FAILURE;
LABEL_10:
        Template_qbqqqqx(v11, (_DWORD)v13, v12, v10);
        if ( dword_1C01C9064 != 1 )
          goto LABEL_14;
        v8 = Microsoft_Windows_TCPIPEnableBits;
        goto LABEL_12;
      }
      goto LABEL_12;
    }
    if ( dword_1C01C9064 != 1 )
      goto LABEL_14;
    v8 = Microsoft_Windows_TCPIPEnableBits;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      PsGetProcessId((PEPROCESS)v3[4]);
      v18 = v3[4];
      *v1 = v3;
      *(_QWORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
      PsGetProcessStartKey(v18);
      v11 = v3[3];
      v12 = (unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL;
      v13 = &TCP_CREATE_ENDPOINT_COMPLETE;
      goto LABEL_10;
    }
LABEL_12:
    if ( (v8 & 1) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v3[4]);
      *(_QWORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v3;
      *(_QWORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
      Template_qpqq(
        v3[3],
        *(unsigned __int16 *)(v3[3] + 24),
        (_DWORD)v1 + 32,
        Endpoint,
        (char)v3,
        *(_WORD *)(v3[3] + 24),
        ProcessId);
    }
LABEL_14:
    v15 = (__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, KSPIN_LOCK *, __int64 (__fastcall **)(PKSPIN_LOCK)))v3[16];
    v16 = v3[17];
    if ( Endpoint < 0 )
    {
      v15(v16, (unsigned int)Endpoint, 0LL, 0LL);
      result = TcpCloseEndpoint(v3);
    }
    else
    {
      result = v15(v16, (unsigned int)Endpoint, v3, &TcpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
