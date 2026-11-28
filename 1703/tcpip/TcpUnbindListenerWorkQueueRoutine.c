/*
 * XREFs of TcpUnbindListenerWorkQueueRoutine @ 0x1C0123E90
 * Callers:
 *     TcpIoControlListener @ 0x1C00013DC (TcpIoControlListener.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpDereferenceListener @ 0x1C004B7CC (TcpDereferenceListener.c)
 *     InetGetCompartmentContext @ 0x1C0076000 (InetGetCompartmentContext.c)
 *     InetReleasePort @ 0x1C00A1A34 (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_phqp @ 0x1C0121730 (Template_phqp.c)
 *     Template_pqbqqqq @ 0x1C0124098 (Template_pqbqqqq.c)
 */

__int64 __fastcall TcpUnbindListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // rbx
  int v4; // eax
  KIRQL v5; // r15
  BOOL v6; // edx
  ADDRESS_FAMILY v7; // r14
  __int16 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rcx
  UCHAR v11; // al
  int v12; // ecx
  __int64 v13; // r8
  PERESOURCE *CompartmentContext; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 result; // rax
  __int64 v18; // [rsp+28h] [rbp-29h]
  __int64 v19; // [rsp+30h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp+7h] BYREF
  _QWORD v21[2]; // [rsp+70h] [rbp+1Fh] BYREF
  GUID v22; // [rsp+80h] [rbp+2Fh] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2[1];
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 8), &LockHandle);
    while ( *(_DWORD *)(v3 + 16) )
      ;
    v4 = *(_DWORD *)(v3 + 28);
    if ( (v4 & 1) != 0 )
    {
      *(_DWORD *)(v3 + 28) = v4 & 0xFFFFFFFE;
      if ( (dword_1C01E4FD4 & 4) != 0 )
      {
        v5 = KfRaiseIrql(2u);
        if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 4) != 0 )
        {
          v6 = (*(_DWORD *)(v3 + 28) & 8) != 0;
          if ( (*(_DWORD *)(v3 + 28) & 8) != 0 )
            v7 = 23;
          else
            v7 = *(_WORD *)(*(_QWORD *)(v3 + 40) + 24LL);
          v8 = *(_WORD *)(v3 + 114);
          v9 = *(_QWORD *)(v3 + 96);
          v10 = *(_QWORD *)(v3 + 40);
          v21[1] = 0LL;
          v21[0] = v3;
          InetFormatLocalSockAddrAtDispatchLevel(v10, v6, v9, v8);
          v11 = SOCKADDR_SIZE(v7);
          Template_pqbqqqq(v12, (unsigned int)&TCP_LISTENER_UNBOUND, (unsigned int)v21, v3, v11, v13, 0, 0, 0, 0);
        }
        KeLowerIrql(v5);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v3 + 88));
      InetReleasePort(*CompartmentContext, *(_WORD *)(v3 + 114), v3 + 120, *(_QWORD *)(v3 + 96));
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x8000) != 0 )
      {
        LODWORD(v19) = 0;
        *(_QWORD *)&v22.Data1 = v3;
        *(_QWORD *)v22.Data4 = 0LL;
        LOWORD(v18) = __ROR2__(*(_WORD *)(v3 + 114), 8);
        Template_phqp(v15, &TCP_RELEASE_PORT, &v22, v3, v18, v19, 0LL);
      }
      _InterlockedDecrement(&TcpListenerCount);
      v16 = 0LL;
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v16 = 3221226041LL;
    }
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))v2[2])(v2[3], v16, 0LL);
    TcpDereferenceListener(v2[1]);
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
