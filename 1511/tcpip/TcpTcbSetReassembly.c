/*
 * XREFs of TcpTcbSetReassembly @ 0x1C0051A50
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C00513B8 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpOptionsForTcbAckSend @ 0x1C0051890 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0051B80 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00523E0 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C00B969C (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C0127C24 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0127C5C (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0127D60 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006F974 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeRtoTcb @ 0x1C0070A9C (TcpComputeRtoTcb.c)
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     TcpQueryTimerTcb @ 0x1C0116908 (TcpQueryTimerTcb.c)
 */

__int16 __fastcall TcpTcbSetReassembly(__int64 a1, char a2)
{
  int TimerTcb; // eax
  int v4; // ecx
  __int64 v5; // rcx
  int v6; // edi
  unsigned int LockArray_high; // esi
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+28h] [rbp-50h]
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v14[2]; // [rsp+50h] [rbp-28h] BYREF

  v4 = a2 & 1;
  LOWORD(TimerTcb) = *(_WORD *)(a1 + 120) & 0xFFEF;
  LOWORD(v4) = TimerTcb | (16 * v4);
  *(_WORD *)(a1 + 120) = v4;
  if ( (v4 & 0x10) != 0 )
  {
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      v13[0] = a1;
      v13[1] = 0LL;
      LOWORD(TimerTcb) = Template_pqq(
                           v4,
                           (unsigned int)&TCP_REASSEMBLY_ENTRY,
                           (unsigned int)v13,
                           a1,
                           *(_DWORD *)(a1 + 316),
                           0);
    }
    v5 = *(_QWORD *)(a1 + 680);
    if ( !*(_BYTE *)(v5 + 34) )
    {
      LOWORD(TimerTcb) = 2 * ReassemblySize;
      if ( 2 * ReassemblySize > (unsigned __int64)ReassemblyLimit )
      {
        TimerTcb = 4 * *(_DWORD *)(a1 + 168);
        if ( *(_DWORD *)(v5 + 24) > (unsigned int)TimerTcb )
        {
          v6 = 3000;
          if ( (unsigned int)TcpComputeRtoTcb(a1) <= 0xBB8 )
            v6 = TcpComputeRtoTcb(a1);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
          *(_BYTE *)(*(_QWORD *)(a1 + 680) + 34LL) = 1;
          v9 = MicrosecondCount / 0x3E8;
          *(_DWORD *)(*(_QWORD *)(a1 + 680) + 40LL) = MicrosecondCount / 0x3E8 + v6;
          *(_DWORD *)(*(_QWORD *)(a1 + 680) + 36LL) = *(_DWORD *)(a1 + 316)
                                                    + (*(_DWORD *)(*(_QWORD *)(a1 + 680) + 24LL) >> 1);
          if ( !*(_DWORD *)(a1 + 736) || (TimerTcb = TcpQueryTimerTcb(a1, 129LL), TimerTcb > v6) )
            LOWORD(TimerTcb) = TcpStartTimerTcbAndTraceInternal(a1, 129, v6, v9, LockArray_high, 7);
        }
      }
    }
  }
  else
  {
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      Template_pqq(v4, (unsigned int)&TCP_REASSEMBLY_EXIT, (unsigned int)&v12, a1, *(_DWORD *)(a1 + 316), 0, a1, 0LL);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 680) + 34LL) = 0;
    TimerTcb = *(_DWORD *)(a1 + 580);
    if ( (TimerTcb & 0x100) == 0 && (TimerTcb & 0x200) == 0 && (TimerTcb & 0x800) == 0 )
    {
      *(_DWORD *)(a1 + 736) = 0;
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
      {
        LODWORD(v11) = 0;
        v14[1] = 0LL;
        v14[0] = a1;
        LOWORD(TimerTcb) = Template_pqq(v4, (unsigned int)&TCP_TCB_STOP_TIMER, (unsigned int)v14, a1, 7, v11);
      }
    }
  }
  return TimerTcb;
}
