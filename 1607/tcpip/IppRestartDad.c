/*
 * XREFs of IppRestartDad @ 0x1C00AC5D0
 * Callers:
 *     IppFindOrCreateLocalAddress @ 0x1C00A7990 (IppFindOrCreateLocalAddress.c)
 *     IppReconnectAddresses @ 0x1C00ADE4C (IppReconnectAddresses.c)
 * Callees:
 *     IppDadComplete @ 0x1C00AAB28 (IppDadComplete.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C00AB36C (IppScheduleActiveReferenceProcessing.c)
 *     IppInterfaceDadEnabled @ 0x1C00AC720 (IppInterfaceDadEnabled.c)
 *     IppStartUnicastAddressTimer @ 0x1C00AC830 (IppStartUnicastAddressTimer.c)
 *     TtStopTimer @ 0x1C00AF084 (TtStopTimer.c)
 *     Template_qsqqbqqbq @ 0x1C0163768 (Template_qsqqbqqbq.c)
 */

void __fastcall IppRestartDad(__int64 a1, char a2)
{
  __int64 v2; // rdi
  __int64 v5; // r8
  __int64 v6; // rbp
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  _QWORD *v9; // rdx
  bool v10; // zf
  __int64 v11; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  v5 = MEMORY[0xFFFFF78000000008];
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v8 = (v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8;
  if ( (dword_1C01CFF34 & 2) != 0 )
  {
    if ( (int *)v6 == &Ipv4Global )
    {
      if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 404) & 2) != 0) )
        Template_qsqqbqqbq(
          **(_QWORD **)(a1 + 16),
          &IP_DAD_STARTED,
          MEMORY[0xFFFFF78000000008],
          *(unsigned int *)(v2 + 8),
          *(_QWORD *)(v6 + 8),
          0,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4);
    }
    else if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 404) & 2) != 0) )
    {
      Template_qsqqbqqbq(
        *(_QWORD *)(a1 + 16),
        &IP_DAD_STARTED,
        MEMORY[0xFFFFF78000000008],
        *(unsigned int *)(v2 + 8),
        *(_QWORD *)(v6 + 8),
        0,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6);
    }
  }
  v9 = (_QWORD *)(a1 + 112);
  if ( (_QWORD *)*v9 != v9 )
    TtStopTimer(*(_QWORD *)(v2 + 704), v9);
  if ( (*(_BYTE *)(v2 + 400) & 1) == 0
    && (unsigned __int8)IppInterfaceDadEnabled(v2)
    && (*(_BYTE *)(a1 + 60) != 69 || *(_DWORD *)(v6 + 17672)) )
  {
    if ( !*(_DWORD *)(v2 + 32) )
      return;
    IppScheduleActiveReferenceProcessing(v2, a1, 0LL, 12LL);
    v10 = *(_DWORD *)(a1 + 104) == 2;
    *(_WORD *)(a1 + 136) = *(_WORD *)(v2 + 492) + 1;
    if ( v10 )
      *(_DWORD *)(a1 + 104) = 1;
    v11 = v2;
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 8);
    if ( !a2 )
    {
      IppDadComplete(a1, v8, v5);
      return;
    }
    *(_WORD *)(a1 + 136) = 1;
  }
  IppStartUnicastAddressTimer(v11, a1, (unsigned int)v8, 1LL);
}
