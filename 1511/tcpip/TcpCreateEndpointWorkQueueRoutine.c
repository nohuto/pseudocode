/*
 * XREFs of TcpCreateEndpointWorkQueueRoutine @ 0x1C0007290
 * Callers:
 *     TcpTlProviderEndpoint @ 0x1C0007060 (TcpTlProviderEndpoint.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C000B1A0 (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x1C000B5D4 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0076448 (WfpAleEndpointTeardownHandler.c)
 *     TcpCloseEndpoint @ 0x1C00AC4E0 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_qbqqqq @ 0x1C01248E8 (Template_qbqqqq.c)
 *     Template_qpqq @ 0x1C0124994 (Template_qpqq.c)
 */

__int64 __fastcall TcpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v1; // rbp
  KSPIN_LOCK *v3; // rbx
  KSPIN_LOCK v4; // rcx
  int ThreadObjectCompartmentId; // eax
  KSPIN_LOCK v6; // rcx
  int v7; // esi
  __int64 v8; // rax
  int v9; // eax
  KSPIN_LOCK v10; // rcx
  _QWORD *v11; // rsi
  unsigned __int16 v12; // r15
  int Endpoint; // edi
  char v14; // al
  __int64 result; // rax
  int v16; // r9d
  int v17; // r8d
  KSPIN_LOCK v18; // rcx
  void *v19; // rdx
  char ProcessId; // al
  int v21; // edx
  __int64 v22; // [rsp+90h] [rbp+0h] BYREF

  v1 = (_QWORD *)((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL);
  do
  {
    v3 = a1 - 15;
    a1 = (_QWORD *)*a1;
    v4 = v3[6];
    if ( v4 )
      ObReferenceSecurityDescriptor(v4, 1LL);
    if ( v3[5] )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId();
    else
      ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(v3[4]);
    v6 = v3[3];
    v7 = ThreadObjectCompartmentId;
    *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
    *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
    *v1 = *(_QWORD *)(v6 + 40);
    v8 = *(_QWORD *)(v6 + 48);
    *(_DWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v7;
    v9 = (*(__int64 (__fastcall **)(unsigned __int64))(v8 + 248))((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL);
    v10 = *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    if ( v9 < 0 )
      v10 = 0LL;
    v3[10] = v10;
    if ( v10 )
    {
      v11 = v3 + 9;
      v12 = *(_WORD *)(v3[3] + 24);
      Endpoint = WfpAleEndpointCreationHandler(0, v12, 1, 6, v3[4], v3[5], (__int64)(v3 + 23), 0LL, (__int64)(v3 + 9));
      if ( Endpoint >= 0 )
      {
        Endpoint = QimInspectCreateEndpoint(0LL, *v11, v12, 6LL);
        if ( Endpoint < 0 )
        {
          WfpStreamEndpointCleanupBegin(*v11);
          WfpAleEndpointTeardownHandler(*v11);
          *v11 = 0LL;
        }
      }
      if ( Endpoint < 0 )
      {
        if ( dword_1C01B8064 != 1 )
          goto LABEL_17;
        v14 = Microsoft_Windows_TCPIPEnableBits;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) == 0 )
          goto LABEL_15;
        PsGetProcessId((PEPROCESS)v3[4]);
        *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v3;
        *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
        v17 = (_DWORD)v1 + 24;
        v18 = v3[3];
        v19 = &TCP_CREATE_ENDPOINT_INSPECTION_FAILURE;
      }
      else
      {
        if ( dword_1C01B8064 != 1 )
          goto LABEL_17;
        v14 = Microsoft_Windows_TCPIPEnableBits;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) == 0 )
          goto LABEL_15;
        PsGetProcessId((PEPROCESS)v3[4]);
        *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v3;
        *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0LL;
        v17 = (_DWORD)v1 + 72;
        v18 = v3[3];
        v19 = &TCP_CREATE_ENDPOINT_COMPLETE;
      }
    }
    else
    {
      Endpoint = -1073741564;
      if ( dword_1C01B8064 != 1 )
        goto LABEL_31;
      v14 = Microsoft_Windows_TCPIPEnableBits;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) == 0 )
        goto LABEL_15;
      PsGetProcessId((PEPROCESS)v3[4]);
      *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v3;
      *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 0LL;
      v17 = (_DWORD)v1 + 56;
      v18 = v3[3];
      v19 = &TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE;
    }
    Template_qbqqqq(v18, (_DWORD)v19, v17, v16);
    if ( dword_1C01B8064 != 1 )
      goto LABEL_17;
    v14 = Microsoft_Windows_TCPIPEnableBits;
LABEL_15:
    if ( (v14 & 1) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v3[4]);
      *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v3;
      *(_QWORD *)(((unsigned __int64)&v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
      Template_qpqq(v3[3], v21, (_DWORD)v1 + 40, Endpoint, (char)v3, *(_WORD *)(v3[3] + 24), ProcessId);
    }
LABEL_17:
    if ( Endpoint >= 0 )
    {
      result = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, KSPIN_LOCK *, __int64 (__fastcall **)(PKSPIN_LOCK)))v3[16])(
                 v3[17],
                 (unsigned int)Endpoint,
                 v3,
                 &TcpTlProviderEndpointDispatch);
      continue;
    }
LABEL_31:
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD))v3[16])(v3[17], (unsigned int)Endpoint, 0LL, 0LL);
    result = TcpCloseEndpoint(v3);
  }
  while ( a1 );
  return result;
}
