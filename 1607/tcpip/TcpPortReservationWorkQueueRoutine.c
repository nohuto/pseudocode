/*
 * XREFs of TcpPortReservationWorkQueueRoutine @ 0x1C00BF070
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C005F964 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     TcpDereferenceEndpoint @ 0x1C008758C (TcpDereferenceEndpoint.c)
 *     InetVerifyAccessToPortReservation @ 0x1C00BF71C (InetVerifyAccessToPortReservation.c)
 *     AcquirePortReservationWithFlags @ 0x1C00BFB2C (AcquirePortReservationWithFlags.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_qqhhx @ 0x1C012B340 (Template_qqhhx.c)
 *     InetReleasePortReservation @ 0x1C01969C0 (InetReleasePortReservation.c)
 */

__int64 __fastcall TcpPortReservationWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  int v3; // eax
  __int64 v4; // r14
  unsigned __int16 *v5; // rcx
  unsigned __int16 v6; // r13
  PERESOURCE *CompartmentContext; // rax
  signed int v8; // esi
  unsigned int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // ebx
  char v12; // al
  int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int ProcessId; // eax
  __int64 v17; // rcx
  unsigned int v18; // ebx
  char ProcessStartKey; // al
  PERESOURCE *v20; // rax
  __int64 v21; // rbx
  PERESOURCE *v22; // rax
  __int64 result; // rax
  unsigned __int16 v24; // [rsp+40h] [rbp-40h]
  __int64 v25; // [rsp+48h] [rbp-38h] BYREF
  __int64 v26; // [rsp+50h] [rbp-30h]
  _QWORD v27[2]; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v28[2]; // [rsp+68h] [rbp-18h] BYREF

  do
  {
    v26 = 0LL;
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = *((_DWORD *)v2 + 8);
    v4 = v2[1];
    if ( v3 == -1744830364 )
    {
      if ( v2[6] < 4uLL || v2[8] < 0x10uLL )
        goto LABEL_16;
      v5 = (unsigned __int16 *)v2[5];
      v25 = 0LL;
      v6 = v5[1];
      v24 = *v5;
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v4 + 80));
      v8 = AcquirePortReservationWithFlags(*CompartmentContext, *(PEPROCESS *)(v4 + 32), (__int64)&v25, 2);
      if ( v8 < 0 )
      {
        if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v4 + 32));
          v17 = *(_QWORD *)(v4 + 32);
          v18 = ProcessId;
          v28[0] = v4;
          v28[1] = 0LL;
          ProcessStartKey = PsGetProcessStartKey(v17);
          Template_qqhhx(
            v24,
            (unsigned int)&TCP_ENDPOINT_FAILED_PORT_RESERVATION,
            (unsigned int)v28,
            v18,
            v8,
            v24,
            v6,
            ProcessStartKey);
        }
      }
      else
      {
        if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v9 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v4 + 32));
          v10 = *(_QWORD *)(v4 + 32);
          v11 = v9;
          v27[0] = v4;
          v27[1] = 0LL;
          v12 = PsGetProcessStartKey(v10);
          Template_qqhhx(
            v13,
            (unsigned int)&TCP_ENDPOINT_ACQUIRE_PORT_RESERVATION,
            (unsigned int)v27,
            v11,
            0,
            v24,
            v6,
            v12);
        }
        v14 = v2[7];
        v15 = v25;
        v26 = 16LL;
        *(_WORD *)v14 = v24;
        *(_WORD *)(v14 + 2) = v6;
        *(_QWORD *)(v14 + 8) = v15;
      }
    }
    else
    {
      if ( v3 == -1744830363 )
      {
        if ( v2[6] >= 8uLL )
        {
          v20 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v4 + 80));
          v8 = (unsigned __int8)InetReleasePortReservation(*v20) == 0 ? 0xC000000D : 0;
          goto LABEL_23;
        }
LABEL_16:
        v8 = -1073741306;
        goto LABEL_23;
      }
      if ( v2[6] < 8uLL )
        goto LABEL_16;
      v21 = *(_QWORD *)v2[5];
      if ( !v21
        || (v22 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v4 + 80)),
            v8 = InetVerifyAccessToPortReservation(*v22),
            v8 >= 0) )
      {
        KeWaitForSingleObject((PVOID)(v4 + 232), Executive, 0, 0, 0LL);
        if ( (*(_DWORD *)(v4 + 12) & 1) != 0 )
        {
          v8 = -1073741256;
        }
        else
        {
          *(_QWORD *)(v4 + 224) = v21;
          v8 = 0;
        }
        KeReleaseSemaphore((PRKSEMAPHORE)(v4 + 232), 0, 1, 0);
      }
    }
LABEL_23:
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))v2[2])(v2[3], (unsigned int)v8, v26);
    TcpDereferenceEndpoint(v4);
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
