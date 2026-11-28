/*
 * XREFs of TcpTcbSetReassembly @ 0x1C005DCA8
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C005D070 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C005D594 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpOptionsForTcbAckSend @ 0x1C0094778 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C00A68C8 (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00A8168 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00AA420 (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C0132DC8 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0132EA4 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002EE28 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeRtoTcb @ 0x1C0094278 (TcpComputeRtoTcb.c)
 *     TcpQueryTimerTcb @ 0x1C00AA6C0 (TcpQueryTimerTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 */

__int16 __fastcall TcpTcbSetReassembly(__int64 a1, char a2)
{
  int TimerTcb; // eax
  __int16 v4; // cx
  __int64 v5; // rcx
  int v6; // esi
  unsigned int LockArray_high; // r14d
  unsigned __int64 MicrosecondCount; // rax
  char v9; // dl
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+28h] [rbp-48h]
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-20h] BYREF

  LOWORD(TimerTcb) = *(_WORD *)(a1 + 120) & 0xFFEF;
  v4 = TimerTcb | (16 * (a2 & 1));
  *(_WORD *)(a1 + 120) = v4;
  if ( (v4 & 0x10) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      LOWORD(TimerTcb) = McTemplateK0pqq(
                           (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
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
          v9 = -127;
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
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      v14[0] = a1;
      v14[1] = 0LL;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REASSEMBLY_EXIT,
        (unsigned int)v14,
        a1,
        *(_DWORD *)(a1 + 344),
        0);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 704) + 34LL) = 0;
    TimerTcb = *(_DWORD *)(a1 + 612);
    if ( (TimerTcb & 0x100) == 0 && (TimerTcb & 0x200) == 0 && (TimerTcb & 0x800) == 0 )
    {
      *(_DWORD *)(a1 + 816) = 0;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
      {
        v15[0] = a1;
        LODWORD(v12) = 0;
        v15[1] = 0LL;
        LOWORD(TimerTcb) = McTemplateK0pqq(
                             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                             (unsigned int)&TCP_TCB_STOP_TIMER,
                             (unsigned int)v15,
                             a1,
                             8,
                             v12);
      }
    }
  }
  return TimerTcb;
}
