/*
 * XREFs of TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C0059890
 * Callers:
 *     <none>
 * Callees:
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C0059984 (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     TcpCloseLoopbackTcb @ 0x1C00BA4CC (TcpCloseLoopbackTcb.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C011CC70 (Template_qbqbqqqp.c)
 *     OlmPrecludeOffload @ 0x1C011FEE0 (OlmPrecludeOffload.c)
 */

void __fastcall TcpTlConnectionCloseEndpointCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  PKSPIN_LOCK v1; // rsi
  KSPIN_LOCK *v3; // rbx
  __int64 v4; // rdx
  KIRQL v5; // r15
  KSPIN_LOCK v6; // rcx
  int v7; // eax
  int v8; // eax
  ADDRESS_FAMILY v9; // bp
  int v10; // ecx
  ADDRESS_FAMILY v11; // bx
  bool v12; // r12
  __int64 v13; // rdi
  UCHAR v14; // al
  __int64 v15; // rdx
  int v16; // ebx
  UCHAR v17; // al
  __int64 v18; // rdx
  int v19; // ecx
  _QWORD v20[2]; // [rsp+60h] [rbp-48h] BYREF

  v1 = *Parameter;
  if ( (*((_BYTE *)*Parameter + 578) & 0x10) != 0 )
  {
    TcpCloseLoopbackTcb(*Parameter);
  }
  else
  {
    v3 = Parameter[1];
    v5 = KeAcquireSpinLockRaiseToDpc(*Parameter);
    if ( v3 )
    {
      v1[57] = *v3;
      v1[58] = v3[1];
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v1 + 289) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x100) != 0 )
      {
        v9 = 23;
        v10 = (*((_DWORD *)v1 + 29) >> 4) & 1;
        if ( v10 )
          v11 = 23;
        else
          v11 = *(_WORD *)(v1[2] + 24);
        v12 = v10 != 0;
        if ( !v10 )
          v9 = *(_WORD *)(v1[2] + 24);
        v13 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v1[2] + 24),
                ((*((_DWORD *)v1 + 29) >> 4) & 1) != 0,
                1,
                *(_QWORD *)(v1[3] + 16),
                *(_DWORD *)(v1[3] + 8),
                *((_WORD *)v1 + 57));
        v20[0] = v1;
        v20[1] = 0LL;
        v14 = SOCKADDR_SIZE(v11);
        LOBYTE(v15) = v12;
        v16 = v14;
        InetFormatLocalSockAddrAtDispatchLevel(v1[2], v15, *(_QWORD *)v1[3], *((unsigned __int16 *)v1 + 56));
        v17 = SOCKADDR_SIZE(v9);
        Template_qbqbqqqp(
          v19,
          (unsigned int)&TCP_CLOSE_TCB_REQUEST,
          (unsigned int)v20,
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
    v6 = v1[84];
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
