/*
 * XREFs of TcpTcbSetReassembly @ 0x1C000CE9C
 * Callers:
 *     TcpOptionsForTcbAckSend @ 0x1C000CD38 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C000D00C (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C008C55C (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C00BD17C (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00BD6AC (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C012E398 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012E3D0 (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C012E4D4 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpComputeRtoTcb @ 0x1C001DCB0 (TcpComputeRtoTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C001FF2C (TcpStartTimerTcbAndTraceInternal.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     TcpQueryTimerTcb @ 0x1C011B928 (TcpQueryTimerTcb.c)
 */

__int16 __fastcall TcpTcbSetReassembly(__int64 a1, char a2)
{
  int TimerTcb; // eax
  int v4; // ecx
  __int64 v5; // rcx
  int v6; // esi
  unsigned int LockArray_high; // r14d
  unsigned __int64 MicrosecondCount; // rax
  int v9; // edx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+28h] [rbp-48h]
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-20h] BYREF

  v4 = a2 & 1;
  LOWORD(TimerTcb) = *(_WORD *)(a1 + 120) & 0xFFEF;
  LOWORD(v4) = TimerTcb | (16 * v4);
  *(_WORD *)(a1 + 120) = v4;
  if ( (v4 & 0x10) != 0 )
  {
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      LOWORD(TimerTcb) = Template_pqq(
                           v4,
                           (unsigned int)&TCP_REASSEMBLY_ENTRY,
                           (unsigned int)&v13,
                           a1,
                           *(_DWORD *)(a1 + 316),
                           0,
                           a1,
                           0LL);
    }
    v5 = *(_QWORD *)(a1 + 680);
    if ( !*(_BYTE *)(v5 + 34) )
    {
      LOWORD(TimerTcb) = 2 * ReassemblySize;
      if ( 2 * ReassemblySize > (unsigned __int64)ReassemblyLimit )
      {
        TimerTcb = 4 * *(_DWORD *)(a1 + 164);
        if ( *(_DWORD *)(v5 + 24) > (unsigned int)TimerTcb )
        {
          v6 = 3000;
          if ( (unsigned int)TcpComputeRtoTcb(a1) <= 0xBB8 )
            v6 = TcpComputeRtoTcb(a1);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
          *(_BYTE *)(*(_QWORD *)(a1 + 680) + 34LL) = 1;
          v9 = 129;
          v10 = MicrosecondCount / 0x3E8;
          *(_DWORD *)(*(_QWORD *)(a1 + 680) + 40LL) = MicrosecondCount / 0x3E8 + v6;
          *(_DWORD *)(*(_QWORD *)(a1 + 680) + 36LL) = *(_DWORD *)(a1 + 316)
                                                    + (*(_DWORD *)(*(_QWORD *)(a1 + 680) + 24LL) >> 1);
          if ( !*(_DWORD *)(a1 + 752) || (TimerTcb = TcpQueryTimerTcb(a1, 129LL, (unsigned int)v10), TimerTcb > v6) )
            LOWORD(TimerTcb) = TcpStartTimerTcbAndTraceInternal(a1, v9, v6, v10, LockArray_high, 7);
        }
      }
    }
  }
  else
  {
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      v14[0] = a1;
      v14[1] = 0LL;
      Template_pqq(v4, (unsigned int)&TCP_REASSEMBLY_EXIT, (unsigned int)v14, a1, *(_DWORD *)(a1 + 316), 0);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 680) + 34LL) = 0;
    TimerTcb = *(_DWORD *)(a1 + 588);
    if ( (TimerTcb & 0x100) == 0 && (TimerTcb & 0x200) == 0 && (TimerTcb & 0x800) == 0 )
    {
      *(_DWORD *)(a1 + 752) = 0;
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
      {
        v15[0] = a1;
        LODWORD(v12) = 0;
        v15[1] = 0LL;
        LOWORD(TimerTcb) = Template_pqq(v4, (unsigned int)&TCP_TCB_STOP_TIMER, (unsigned int)v15, a1, 7, v12);
      }
    }
  }
  return TimerTcb;
}
