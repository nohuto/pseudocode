/*
 * XREFs of TcpTryToStartSynOrRstValidation @ 0x1C00BDBC4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpTcbDelay @ 0x1C0063FE0 (TcpTcbDelay.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00772D0 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryTimerTcb @ 0x1C00BDCD8 (TcpQueryTimerTcb.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqbqbqq @ 0x1C0119228 (Template_pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 */

void __fastcall TcpTryToStartSynOrRstValidation(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // rdx
  int v7; // r10d
  int v8; // eax
  __int64 v9; // rdx
  int v10; // r10d
  int v11; // eax
  int v12; // ecx
  ADDRESS_FAMILY v13; // r15
  ADDRESS_FAMILY v14; // bx
  bool v15; // r12
  int v16; // edx
  __int64 v17; // rdi
  UCHAR v18; // al
  __int64 v19; // rdx
  int v20; // ebx
  UCHAR v21; // al
  int v22; // ecx
  __int64 v23; // r8
  int TimerTcb; // eax
  _QWORD v25[2]; // [rsp+50h] [rbp-58h] BYREF

  if ( (*(_DWORD *)(a1 + 612) & 0x200) == 0 )
  {
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (dword_1C01E4FD4 & 0x1000) != 0 )
    {
      v12 = *(_DWORD *)(a1 + 116) & 0x10;
      v13 = 23;
      if ( v12 )
        v14 = 23;
      else
        v14 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v15 = v12 != 0;
      if ( !v12 )
        v13 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v16 = *(unsigned __int16 *)(a1 + 114);
      LOBYTE(v16) = (*(_DWORD *)(a1 + 116) & 0x10) != 0;
      v17 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              v16,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v25[0] = a1;
      v25[1] = 0LL;
      v18 = SOCKADDR_SIZE(v14);
      LOBYTE(v19) = v15;
      v20 = v18;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v19,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v21 = SOCKADDR_SIZE(v13);
      Template_pqbqbqq(
        v22,
        (unsigned int)&TCP_INITIATE_SYNRST_VALIDATION,
        (unsigned int)v25,
        a1,
        v21,
        v23,
        v20,
        v17,
        0,
        0);
    }
    *(_DWORD *)(a1 + 612) |= 0x200u;
    v6 = 129LL;
    v7 = 3000;
    if ( !*(_DWORD *)(a1 + 816) || (TimerTcb = TcpQueryTimerTcb(a1, 129LL, a3), TimerTcb > v7) )
      TcpStartTimerTcbAndTraceInternal(a1, v6, (unsigned int)v7, a3, a2, 9);
    v8 = *(_DWORD *)(a1 + 612);
    if ( (v8 & 0x400) == 0 )
    {
      v9 = 4LL;
      *(_DWORD *)(a1 + 612) = v8 | 0x400;
      v10 = 300000;
      if ( !*(_DWORD *)(a1 + 828) || (v11 = TcpQueryTimerTcb(a1, 4LL, a3), v11 > v10) )
        TcpStartTimerTcbAndTraceInternal(a1, v9, (unsigned int)v10, a3, a2, v9);
    }
    *(_DWORD *)(a1 + 116) |= 0x8000u;
    TcpTcbDelay(a1, a2);
  }
}
