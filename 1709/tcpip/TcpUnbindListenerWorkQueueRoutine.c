/*
 * XREFs of TcpUnbindListenerWorkQueueRoutine @ 0x1C01291E0
 * Callers:
 *     TcpIoControlListener @ 0x1C0011EB0 (TcpIoControlListener.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C0011B2C (TcpDereferenceListener.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     InetReleasePort @ 0x1C0090840 (InetReleasePort.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0phqp @ 0x1C0122020 (McTemplateK0phqp.c)
 *     McTemplateK0pqbqqqq @ 0x1C0128994 (McTemplateK0pqbqqqq.c)
 */

__int64 __fastcall TcpUnbindListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbx
  int v4; // eax
  int v5; // edx
  KIRQL v6; // r15
  int v7; // ecx
  ADDRESS_FAMILY v8; // r14
  __int16 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  PERESOURCE *CompartmentContext; // rax
  __int64 v14; // rdx
  __int64 result; // rax
  __int64 v16; // [rsp+28h] [rbp-29h]
  __int64 v17; // [rsp+30h] [rbp-21h]
  __int64 v18; // [rsp+38h] [rbp-19h]
  __int64 v19; // [rsp+40h] [rbp-11h]
  __int64 v20; // [rsp+48h] [rbp-9h]
  __int64 v21; // [rsp+50h] [rbp-1h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp+7h] BYREF
  GUID v23; // [rsp+70h] [rbp+1Fh] BYREF
  GUID v24; // [rsp+80h] [rbp+2Fh] BYREF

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
      if ( (dword_1C01F6F34 & 4) != 0 )
      {
        v6 = KfRaiseIrql(2u);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 4) != 0 )
        {
          v7 = (*(_DWORD *)(v3 + 28) >> 3) & 1;
          if ( v7 )
            v8 = 23;
          else
            v8 = *(_WORD *)(*(_QWORD *)(v3 + 40) + 24LL);
          v9 = *(_WORD *)(v3 + 114);
          v10 = *(_QWORD *)(v3 + 96);
          LOBYTE(v5) = v7;
          v11 = *(_QWORD *)(v3 + 40);
          *(_QWORD *)v23.Data4 = 0LL;
          *(_QWORD *)&v23.Data1 = v3;
          InetFormatLocalSockAddrAtDispatchLevel(v11, v5, v10, v9);
          LODWORD(v21) = 0;
          LODWORD(v20) = 0;
          LODWORD(v19) = 0;
          LODWORD(v18) = 0;
          LODWORD(v16) = SOCKADDR_SIZE(v8);
          McTemplateK0pqbqqqq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_LISTENER_UNBOUND,
            &v23,
            v3,
            v16,
            v12,
            v18,
            v19,
            v20,
            v21);
        }
        KeLowerIrql(v6);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                           (KSPIN_LOCK *)TcpCompartmentSet,
                                           **(_DWORD **)(v3 + 88));
      InetReleasePort(*CompartmentContext, *(_WORD *)(v3 + 114), v3 + 120, *(_QWORD *)(v3 + 96));
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x8000) != 0 )
      {
        LODWORD(v17) = 0;
        *(_QWORD *)&v24.Data1 = v3;
        *(_QWORD *)v24.Data4 = 0LL;
        LOWORD(v16) = __ROR2__(*(_WORD *)(v3 + 114), 8);
        McTemplateK0phqp(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RELEASE_PORT, &v24, v3, v16, v17, 0LL);
      }
      _InterlockedDecrement(&TcpListenerCount);
      v14 = 0LL;
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v14 = 3221226041LL;
    }
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))v2[2])(v2[3], v14, 0LL);
    TcpDereferenceListener(v2[1]);
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
