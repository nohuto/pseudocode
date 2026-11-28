/*
 * XREFs of TcpPortReservationWorkQueueRoutine @ 0x1C00A8230
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C0072C2C (TcpSetSockOptEndpoint.c)
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C0064690 (TcpDereferenceEndpoint.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     InetVerifyAccessToPortReservation @ 0x1C00A8720 (InetVerifyAccessToPortReservation.c)
 *     AcquirePortReservationWithFlags @ 0x1C00A8C64 (AcquirePortReservationWithFlags.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqhh @ 0x1C012FB9C (McTemplateK0qqhh.c)
 *     InetReleasePortReservation @ 0x1C01B2FB4 (InetReleasePortReservation.c)
 */

__int64 __fastcall TcpPortReservationWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // r13
  int v4; // eax
  __int64 v5; // rsi
  __int16 *v6; // rcx
  __int16 v7; // r12
  PERESOURCE *CompartmentContext; // rax
  signed int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 result; // rax
  __int64 v13; // r14
  PERESOURCE *v14; // rax
  unsigned int v15; // eax
  unsigned int ProcessId; // eax
  PERESOURCE *v17; // rax
  __int16 v18; // [rsp+40h] [rbp-40h]
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v20[2]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v21[2]; // [rsp+60h] [rbp-20h] BYREF

  do
  {
    v2 = a1;
    v3 = 0LL;
    a1 = (_QWORD *)*a1;
    v4 = *((_DWORD *)v2 + 8);
    v5 = v2[1];
    if ( v4 == -1744830364 )
    {
      if ( v2[6] < 4uLL || v2[8] < 0x10uLL )
        goto LABEL_24;
      v6 = (__int16 *)v2[5];
      v19 = 0LL;
      v7 = v6[1];
      v18 = *v6;
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                           (KSPIN_LOCK *)TcpCompartmentSet,
                                           **(_DWORD **)(v5 + 80));
      v9 = AcquirePortReservationWithFlags(*CompartmentContext, *(PEPROCESS *)(v5 + 32), (__int64)&v19, 2);
      if ( v9 < 0 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 32));
          v21[1] = 0LL;
          v21[0] = v5;
          McTemplateK0qqhh(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ENDPOINT_FAILED_PORT_RESERVATION,
            (unsigned int)v21,
            ProcessId,
            v9,
            v18,
            v7);
        }
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v15 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 32));
          v20[1] = 0LL;
          v20[0] = v5;
          McTemplateK0qqhh(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ENDPOINT_ACQUIRE_PORT_RESERVATION,
            (unsigned int)v20,
            v15,
            0,
            v18,
            v7);
        }
        v10 = v2[7];
        v3 = 16LL;
        v11 = v19;
        *(_WORD *)v10 = v18;
        *(_WORD *)(v10 + 2) = v7;
        *(_QWORD *)(v10 + 8) = v11;
      }
    }
    else
    {
      if ( v4 == -1744830363 )
      {
        if ( v2[6] >= 8uLL )
        {
          v17 = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(v5 + 80));
          v9 = (unsigned __int8)InetReleasePortReservation(*v17) == 0 ? 0xC000000D : 0;
          goto LABEL_9;
        }
LABEL_24:
        v9 = -1073741306;
        goto LABEL_9;
      }
      if ( v2[6] < 8uLL )
        goto LABEL_24;
      v13 = *(_QWORD *)v2[5];
      if ( !v13
        || (v14 = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(v5 + 80)),
            v9 = InetVerifyAccessToPortReservation(*v14),
            v9 >= 0) )
      {
        KeWaitForSingleObject((PVOID)(v5 + 232), Executive, 0, 0, 0LL);
        if ( (*(_DWORD *)(v5 + 12) & 1) != 0 )
        {
          v9 = -1073741256;
        }
        else
        {
          *(_QWORD *)(v5 + 224) = v13;
          v9 = 0;
        }
        KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 232), 0, 1, 0);
      }
    }
LABEL_9:
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))v2[2])(v2[3], (unsigned int)v9, v3);
    TcpDereferenceEndpoint(v5);
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
