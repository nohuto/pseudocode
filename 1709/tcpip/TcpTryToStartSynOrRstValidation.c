/*
 * XREFs of TcpTryToStartSynOrRstValidation @ 0x1C00AA59C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpTcbDelay @ 0x1C002D2CC (TcpTcbDelay.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002EE28 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryTimerTcb @ 0x1C00AA6C0 (TcpQueryTimerTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqbqbqq @ 0x1C011DDF0 (McTemplateK0pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 */

void __fastcall TcpTryToStartSynOrRstValidation(__int64 a1, unsigned int a2, unsigned int a3)
{
  char v6; // dl
  int v7; // r10d
  int v8; // eax
  char v9; // dl
  int v10; // r10d
  int v11; // eax
  ADDRESS_FAMILY v12; // r12
  int v13; // ebp
  ADDRESS_FAMILY v14; // bx
  int v15; // edx
  __int64 v16; // rdi
  UCHAR v17; // al
  __int64 v18; // rdx
  int v19; // ebx
  UCHAR v20; // al
  __int64 v21; // r8
  int TimerTcb; // eax
  _QWORD v23[2]; // [rsp+50h] [rbp-58h] BYREF

  if ( (*(_DWORD *)(a1 + 612) & 0x200) == 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (dword_1C01F6F34 & 0x1000) != 0 )
    {
      v12 = 23;
      v13 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v13 )
        v14 = 23;
      else
        v14 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      if ( !v13 )
        v12 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v15 = *(unsigned __int16 *)(a1 + 114);
      LOBYTE(v15) = ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0;
      v16 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              v15,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v23[0] = a1;
      v23[1] = 0LL;
      v17 = SOCKADDR_SIZE(v14);
      LOBYTE(v18) = v13;
      v19 = v17;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v18,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v20 = SOCKADDR_SIZE(v12);
      McTemplateK0pqbqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_INITIATE_SYNRST_VALIDATION,
        (unsigned int)v23,
        a1,
        v20,
        v21,
        v19,
        v16,
        0,
        0);
    }
    *(_DWORD *)(a1 + 612) |= 0x200u;
    v6 = -127;
    v7 = 3000;
    if ( !*(_DWORD *)(a1 + 816) || (TimerTcb = TcpQueryTimerTcb(a1, 129LL, a3), TimerTcb > v7) )
      TcpStartTimerTcbAndTraceInternal(a1, v6, v7, a3, a2, 9);
    v8 = *(_DWORD *)(a1 + 612);
    if ( (v8 & 0x400) == 0 )
    {
      v9 = 4;
      *(_DWORD *)(a1 + 612) = v8 | 0x400;
      v10 = 300000;
      if ( !*(_DWORD *)(a1 + 828) || (v11 = TcpQueryTimerTcb(a1, 4LL, a3), v11 > v10) )
        TcpStartTimerTcbAndTraceInternal(a1, v9, v10, a3, a2, v9);
    }
    *(_DWORD *)(a1 + 116) |= 0x8000u;
    TcpTcbDelay(a1, a2);
  }
}
