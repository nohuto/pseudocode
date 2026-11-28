/*
 * XREFs of TcpTryToStartSynOrRstValidation @ 0x1C0132BE8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C00030E4 (TcpTcbDelay.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C001FF2C (TcpStartTimerTcbAndTraceInternal.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpQueryTimerTcb @ 0x1C011B928 (TcpQueryTimerTcb.c)
 *     Template_pqbqbqq @ 0x1C011C528 (Template_pqbqbqq.c)
 */

void __fastcall TcpTryToStartSynOrRstValidation(__int64 a1, unsigned int a2, unsigned int a3)
{
  ADDRESS_FAMILY v6; // r15
  int v7; // ecx
  ADDRESS_FAMILY v8; // bx
  bool v9; // r12
  char *v10; // rdi
  UCHAR v11; // al
  int v12; // edx
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  int v17; // r10d
  int TimerTcb; // eax
  int v19; // eax
  __int64 v20; // rdx
  int v21; // r10d
  int v22; // eax
  __int64 v23; // [rsp+20h] [rbp-88h]
  GUID v24; // [rsp+50h] [rbp-58h] BYREF

  if ( (*(_DWORD *)(a1 + 588) & 0x200) == 0 )
  {
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
      && (dword_1C01CFF34 & 0x1000) != 0 )
    {
      v6 = 23;
      v7 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v7 )
        v8 = 23;
      else
        v8 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v9 = v7 != 0;
      if ( !v7 )
        v6 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v10 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      *(_QWORD *)&v24.Data1 = a1;
      *(_QWORD *)v24.Data4 = 0LL;
      v11 = SOCKADDR_SIZE(v8);
      LOBYTE(v12) = v9;
      v13 = v11;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v12, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
      LODWORD(v23) = SOCKADDR_SIZE(v6);
      Template_pqbqbqq(v14, &TCP_INITIATE_SYNRST_VALIDATION, &v24, a1, v23, v15, v13, v10, 0, 0);
    }
    *(_DWORD *)(a1 + 588) |= 0x200u;
    v16 = 129LL;
    LOBYTE(v17) = -72;
    if ( !*(_DWORD *)(a1 + 752) || (TimerTcb = TcpQueryTimerTcb(a1, 129, a3), TimerTcb > v17) )
      TcpStartTimerTcbAndTraceInternal(a1, v16, v17, a3, a2, 8);
    v19 = *(_DWORD *)(a1 + 588);
    if ( (v19 & 0x400) == 0 )
    {
      v20 = 4LL;
      *(_DWORD *)(a1 + 588) = v19 | 0x400;
      LOBYTE(v21) = -32;
      if ( !*(_DWORD *)(a1 + 764) || (v22 = TcpQueryTimerTcb(a1, 4, a3), v22 > v21) )
        TcpStartTimerTcbAndTraceInternal(a1, v20, v21, a3, a2, v20);
    }
    *(_DWORD *)(a1 + 116) |= 0x8000u;
    TcpTcbDelay(a1, a2);
  }
}
