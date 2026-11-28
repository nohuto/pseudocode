/*
 * XREFs of TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C000A8E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C000AABC (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 *     OlmPrecludeOffload @ 0x1C012626C (OlmPrecludeOffload.c)
 */

void __fastcall TcpTlConnectionCloseEndpointCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  PKSPIN_LOCK v1; // rsi
  KSPIN_LOCK *v3; // rbx
  KSPIN_LOCK v4; // rdx
  KIRQL v5; // r15
  ADDRESS_FAMILY v6; // bp
  int v7; // ecx
  ADDRESS_FAMILY v8; // bx
  bool v9; // r12
  __int64 v10; // rdi
  UCHAR v11; // al
  __int64 v12; // rdx
  int v13; // ebx
  UCHAR v14; // al
  __int64 v15; // rdx
  int v16; // ecx
  KSPIN_LOCK v17; // rcx
  int v18; // eax
  int v19; // eax
  _QWORD v20[2]; // [rsp+60h] [rbp-48h] BYREF

  v1 = *Parameter;
  v3 = Parameter[1];
  v5 = KeAcquireSpinLockRaiseToDpc(*Parameter);
  if ( v3 )
  {
    v4 = *v3;
    v1[57] = *v3;
    v1[58] = v3[1];
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v1 + 293) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100) != 0 )
    {
      v6 = 23;
      v7 = (*((_DWORD *)v1 + 29) >> 4) & 1;
      if ( v7 )
        v8 = 23;
      else
        v8 = *(_WORD *)(v1[2] + 24);
      v9 = v7 != 0;
      if ( !v7 )
        v6 = *(_WORD *)(v1[2] + 24);
      v10 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v1[2] + 24),
              ((*((_DWORD *)v1 + 29) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(v1[3] + 16),
              *(_DWORD *)(v1[3] + 8),
              *((_WORD *)v1 + 57));
      v20[0] = v1;
      v20[1] = 0LL;
      v11 = SOCKADDR_SIZE(v8);
      LOBYTE(v12) = v9;
      v13 = v11;
      InetFormatLocalSockAddrAtDispatchLevel(v1[2], v12, *(_QWORD *)v1[3], *((unsigned __int16 *)v1 + 56));
      v14 = SOCKADDR_SIZE(v6);
      Template_qbqbqqqpx(
        v16,
        (unsigned int)&TCP_CLOSE_TCB_REQUEST,
        (unsigned int)v20,
        v14,
        v15,
        v13,
        v10,
        0,
        0,
        0,
        (char)v1,
        0);
    }
  }
  v17 = v1[84];
  if ( !v17 || (v18 = *(_DWORD *)(v17 + 80), (v18 & 2) != 0) )
  {
    v19 = 0;
  }
  else
  {
    LOBYTE(v4) = v5;
    *(_DWORD *)(v17 + 80) = v18 | 1;
    v19 = OlmPrecludeOffload(v17, v4);
  }
  if ( !v19 )
    TcpCloseTcbOlmNotifyTerminateComplete(v1);
  *((_DWORD *)Parameter + 4) = 259;
}
