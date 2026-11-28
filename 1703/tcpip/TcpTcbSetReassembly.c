/*
 * XREFs of TcpTcbSetReassembly @ 0x1C00688B8
 * Callers:
 *     TcpOptionsForTcbAckSend @ 0x1C00686F0 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C00689F4 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0095064 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00B7614 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C00B82A8 (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C012C67C (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012C6BC (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C012C7D0 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00772D0 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryTimerTcb @ 0x1C00BDCD8 (TcpQueryTimerTcb.c)
 *     TcpComputeRtoTcb @ 0x1C00BE1BC (TcpComputeRtoTcb.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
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
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      LOWORD(TimerTcb) = Template_pqq(
                           v4,
                           (unsigned int)&TCP_REASSEMBLY_ENTRY,
                           (unsigned int)&v13,
                           a1,
                           *(_DWORD *)(a1 + 344),
                           0,
                           a1,
                           0LL);
    }
    v5 = *(_QWORD *)(a1 + 704);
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
          MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
          *(_BYTE *)(*(_QWORD *)(a1 + 704) + 34LL) = 1;
          v9 = 129;
          v10 = MicrosecondCount / 0x3E8;
          *(_DWORD *)(*(_QWORD *)(a1 + 704) + 40LL) = MicrosecondCount / 0x3E8 + v6;
          *(_DWORD *)(*(_QWORD *)(a1 + 704) + 36LL) = *(_DWORD *)(a1 + 344)
                                                    + (*(_DWORD *)(*(_QWORD *)(a1 + 704) + 24LL) >> 1);
          if ( !*(_DWORD *)(a1 + 816) || (TimerTcb = TcpQueryTimerTcb(a1, 129LL, (unsigned int)v10), TimerTcb > v6) )
            LOWORD(TimerTcb) = TcpStartTimerTcbAndTraceInternal(a1, v9, v6, v10, LockArray_high, 8);
        }
      }
    }
  }
  else
  {
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      v14[0] = a1;
      v14[1] = 0LL;
      Template_pqq(v4, (unsigned int)&TCP_REASSEMBLY_EXIT, (unsigned int)v14, a1, *(_DWORD *)(a1 + 344), 0);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 704) + 34LL) = 0;
    TimerTcb = *(_DWORD *)(a1 + 612);
    if ( (TimerTcb & 0x100) == 0 && (TimerTcb & 0x200) == 0 && (TimerTcb & 0x800) == 0 )
    {
      *(_DWORD *)(a1 + 816) = 0;
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
      {
        v15[0] = a1;
        LODWORD(v12) = 0;
        v15[1] = 0LL;
        LOWORD(TimerTcb) = Template_pqq(v4, (unsigned int)&TCP_TCB_STOP_TIMER, (unsigned int)v15, a1, 8, v12);
      }
    }
  }
  return TimerTcb;
}
