/*
 * XREFs of TcpPortReservationWorkQueueRoutine @ 0x1C00B7F90
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C0020FD4 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C0066370 (TcpDereferenceEndpoint.c)
 *     InetVerifyAccessToPortReservation @ 0x1C00B8558 (InetVerifyAccessToPortReservation.c)
 *     AcquirePortReservationWithFlags @ 0x1C00B9D50 (AcquirePortReservationWithFlags.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_qqhh @ 0x1C0124A20 (Template_qqhh.c)
 *     InetReleasePortReservation @ 0x1C0187054 (InetReleasePortReservation.c)
 */

__int64 __fastcall TcpPortReservationWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // r13
  int v4; // eax
  __int64 v5; // rsi
  __int64 v6; // r14
  signed int v7; // edi
  __int64 result; // rax
  unsigned __int16 *v9; // rcx
  unsigned __int16 v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // eax
  unsigned int ProcessId; // eax
  unsigned __int16 v15; // [rsp+40h] [rbp-40h]
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v18[2]; // [rsp+60h] [rbp-20h] BYREF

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
        goto LABEL_23;
      v9 = (unsigned __int16 *)v2[5];
      v16 = 0LL;
      v10 = v9[1];
      v15 = *v9;
      v7 = AcquirePortReservationWithFlags(TcpPortPool, *(PEPROCESS *)(v5 + 32), (__int64)&v16, 2);
      if ( v7 < 0 )
      {
        if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 32));
          v18[1] = 0LL;
          v18[0] = v5;
          Template_qqhh(
            v15,
            (unsigned int)&TCP_ENDPOINT_FAILED_PORT_RESERVATION,
            (unsigned int)v18,
            ProcessId,
            v7,
            v15,
            v10);
        }
      }
      else
      {
        if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v13 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 32));
          v17[1] = 0LL;
          v17[0] = v5;
          Template_qqhh(0, (unsigned int)&TCP_ENDPOINT_ACQUIRE_PORT_RESERVATION, (unsigned int)v17, v13, 0, v15, v10);
        }
        v11 = v2[7];
        v3 = 16LL;
        v12 = v16;
        *(_WORD *)v11 = v15;
        *(_WORD *)(v11 + 2) = v10;
        *(_QWORD *)(v11 + 8) = v12;
      }
    }
    else
    {
      if ( v4 == -1744830363 )
      {
        if ( v2[6] >= 8uLL )
        {
          v7 = (unsigned __int8)InetReleasePortReservation(TcpPortPool) == 0 ? 0xC000000D : 0;
          goto LABEL_9;
        }
LABEL_23:
        v7 = -1073741306;
        goto LABEL_9;
      }
      if ( v2[6] < 8uLL )
        goto LABEL_23;
      v6 = *(_QWORD *)v2[5];
      if ( !v6 || (v7 = InetVerifyAccessToPortReservation(TcpPortPool), v7 >= 0) )
      {
        KeWaitForSingleObject((PVOID)(v5 + 232), Executive, 0, 0, 0LL);
        if ( (*(_DWORD *)(v5 + 12) & 1) != 0 )
        {
          v7 = -1073741256;
        }
        else
        {
          *(_QWORD *)(v5 + 224) = v6;
          v7 = 0;
        }
        KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 232), 0, 1, 0);
      }
    }
LABEL_9:
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))v2[2])(v2[3], (unsigned int)v7, v3);
    TcpDereferenceEndpoint(v5);
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
