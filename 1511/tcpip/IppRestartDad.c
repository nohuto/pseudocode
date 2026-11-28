/*
 * XREFs of IppRestartDad @ 0x1C0089B28
 * Callers:
 *     IppReconnectAddresses @ 0x1C0085E84 (IppReconnectAddresses.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0087124 (IppFindOrCreateLocalAddress.c)
 * Callees:
 *     IppDadComplete @ 0x1C0086BEC (IppDadComplete.c)
 *     IppInterfaceDadEnabled @ 0x1C0089C50 (IppInterfaceDadEnabled.c)
 *     IppStartUnicastAddressTimer @ 0x1C0089D60 (IppStartUnicastAddressTimer.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0089D94 (IppScheduleActiveReferenceProcessing.c)
 *     TtStopTimer @ 0x1C008B8A0 (TtStopTimer.c)
 *     Template_qsqqbqqbq @ 0x1C015892C (Template_qsqqbqqbq.c)
 */

__int64 __fastcall IppRestartDad(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rbp
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  __int64 result; // rax
  bool v9; // zf

  v3 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 120LL);
  v6 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v7 = (v6 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v6) >> 1)) >> 8;
  if ( (dword_1C01BECB4 & 2) != 0 )
  {
    if ( (int *)v5 == &Ipv4Global )
    {
      if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 396) & 2) != 0) )
        Template_qsqqbqqbq(
          **(_QWORD **)(a1 + 16),
          &IP_DAD_STARTED,
          a3,
          *(unsigned int *)(v3 + 8),
          *(_QWORD *)(v5 + 8),
          0,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4);
    }
    else if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 396) & 2) != 0) )
    {
      Template_qsqqbqqbq(
        *(_QWORD *)(a1 + 16),
        &IP_DAD_STARTED,
        a3,
        *(unsigned int *)(v3 + 8),
        *(_QWORD *)(v5 + 8),
        0,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6);
    }
  }
  if ( *(_QWORD *)(a1 + 112) != a1 + 112 )
    TtStopTimer(*(_QWORD *)(v3 + 696));
  if ( (*(_BYTE *)(v3 + 392) & 1) != 0 )
    return IppDadComplete(a1, v7, a3);
  result = IppInterfaceDadEnabled(v3);
  if ( !(_BYTE)result || *(_BYTE *)(a1 + 60) == 69 && !*(_DWORD *)(v5 + 17388) )
    return IppDadComplete(a1, v7, a3);
  if ( *(_DWORD *)(v3 + 32) )
  {
    IppScheduleActiveReferenceProcessing(v3, a1, 0LL, 12LL);
    v9 = *(_DWORD *)(a1 + 104) == 2;
    *(_WORD *)(a1 + 136) = *(_WORD *)(v3 + 484) + 1;
    if ( v9 )
      *(_DWORD *)(a1 + 104) = 1;
    return IppStartUnicastAddressTimer(v3, a1, (unsigned int)v7, 1LL);
  }
  return result;
}
