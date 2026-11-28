/*
 * XREFs of TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C00332D0
 * Callers:
 *     <none>
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C00333C8 (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpCloseLoopbackTcb @ 0x1C00AAC30 (TcpCloseLoopbackTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     OlmPrecludeOffload @ 0x1C012C660 (OlmPrecludeOffload.c)
 */

void __fastcall TcpTlConnectionCloseEndpointCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  PKSPIN_LOCK v1; // rsi
  KSPIN_LOCK *v3; // rbx
  __int64 v4; // rdx
  KIRQL v5; // r12
  KSPIN_LOCK v6; // rcx
  int v7; // eax
  int v8; // eax
  ADDRESS_FAMILY v9; // r15
  int v10; // ebp
  ADDRESS_FAMILY v11; // bx
  int v12; // edx
  __int64 v13; // rdi
  UCHAR v14; // al
  __int64 v15; // rdx
  int v16; // ebx
  UCHAR v17; // al
  __int64 v18; // rdx
  _QWORD v19[2]; // [rsp+60h] [rbp-48h] BYREF

  v1 = *Parameter;
  if ( (*((_BYTE *)*Parameter + 610) & 2) != 0 )
  {
    TcpCloseLoopbackTcb(*Parameter);
  }
  else
  {
    v3 = Parameter[1];
    v5 = KeAcquireSpinLockRaiseToDpc(*Parameter);
    if ( v3 )
    {
      v1[61] = *v3;
      v1[62] = v3[1];
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v1 + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x100) != 0 )
      {
        v9 = 23;
        v10 = (*((_DWORD *)v1 + 29) >> 4) & 1;
        if ( v10 )
          v11 = 23;
        else
          v11 = *(_WORD *)(v1[2] + 24);
        if ( !v10 )
          v9 = *(_WORD *)(v1[2] + 24);
        v12 = *((unsigned __int16 *)v1 + 57);
        LOBYTE(v12) = ((*((_DWORD *)v1 + 29) >> 4) & 1) != 0;
        v13 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v1[2] + 24),
                v12,
                1,
                *(_QWORD *)(v1[3] + 16),
                *(_DWORD *)(v1[3] + 8),
                *((_WORD *)v1 + 57));
        v19[0] = v1;
        v19[1] = 0LL;
        v14 = SOCKADDR_SIZE(v11);
        LOBYTE(v15) = v10;
        v16 = v14;
        InetFormatLocalSockAddrAtDispatchLevel(v1[2], v15, *(_QWORD *)v1[3], *((unsigned __int16 *)v1 + 56));
        v17 = SOCKADDR_SIZE(v9);
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CLOSE_TCB_REQUEST,
          (unsigned int)v19,
          v17,
          v18,
          v16,
          v13,
          0,
          0,
          0,
          (char)v1);
      }
    }
    v6 = v1[87];
    if ( v6 && (v7 = *(_DWORD *)(v6 + 80), (v7 & 2) == 0) )
    {
      LOBYTE(v4) = v5;
      *(_DWORD *)(v6 + 80) = v7 | 1;
      v8 = OlmPrecludeOffload(v6, v4);
    }
    else
    {
      v8 = 0;
    }
    if ( !v8 )
      TcpCloseTcbOlmNotifyTerminateComplete(v1);
  }
  *((_DWORD *)Parameter + 4) = 259;
}
