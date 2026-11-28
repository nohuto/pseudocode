/*
 * XREFs of TcpTcbReassemblyRateTimeout @ 0x1C012C7D0
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0062230 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpTcbSetReassembly @ 0x1C00688B8 (TcpTcbSetReassembly.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00772D0 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryTimerTcb @ 0x1C00BDCD8 (TcpQueryTimerTcb.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqqzq @ 0x1C011B3B0 (Template_pqqzq.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012C6BC (TcpTcbReassemblyEmptyList.c)
 */

__int16 __fastcall TcpTcbReassemblyRateTimeout(__int64 a1)
{
  unsigned int LockArray_high; // edi
  unsigned __int64 MicrosecondCount; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  int v6; // r10d
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  GUID v11; // [rsp+40h] [rbp-28h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v4 = *(_QWORD *)(a1 + 704);
  v5 = MicrosecondCount / 0x3E8;
  v6 = *(_DWORD *)(v4 + 40) - MicrosecondCount / 0x3E8;
  if ( v6 <= 0 )
  {
    if ( *(_DWORD *)(v4 + 24) <= (unsigned int)(4 * *(_DWORD *)(a1 + 164))
      || *(_DWORD *)(a1 + 344) - *(_DWORD *)(v4 + 36) >= 0 )
    {
      *(_BYTE *)(v4 + 34) = 0;
      LOWORD(v8) = TcpTcbSetReassembly(a1, 1);
    }
    else
    {
      TcpTcbReassemblyEmptyList(a1, v4);
      if ( dword_1C01DE0A4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v9 = 512LL, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
          {
            *(_QWORD *)&v11.Data1 = a1;
            *(_QWORD *)v11.Data4 = 0LL;
            Template_pqqzq(
              v9,
              &TCP_FLUSH_REASSEMBLY,
              &v11,
              a1,
              *(_DWORD *)(a1 + 124),
              0,
              L"Large backlog/Slow progress",
              0);
          }
        }
      }
      v8 = *(_QWORD *)(a1 + 704);
      *(_BYTE *)(v8 + 34) = 0;
    }
  }
  else
  {
    v7 = 129LL;
    if ( !*(_DWORD *)(a1 + 816) || (LODWORD(v8) = TcpQueryTimerTcb(a1, 129, v5), (int)v8 > 2 * v6) )
      LOWORD(v8) = TcpStartTimerTcbAndTraceInternal(a1, v7, (unsigned int)(2 * v6), v5, LockArray_high, 8);
  }
  return v8;
}
