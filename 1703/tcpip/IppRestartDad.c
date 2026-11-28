/*
 * XREFs of IppRestartDad @ 0x1C008C708
 * Callers:
 *     IppFindOrCreateLocalAddress @ 0x1C0088148 (IppFindOrCreateLocalAddress.c)
 *     IppReconnectAddresses @ 0x1C00935D4 (IppReconnectAddresses.c)
 * Callees:
 *     IppTraceDadStateChangeEvent @ 0x1C0089D44 (IppTraceDadStateChangeEvent.c)
 *     IppInterfaceDadEnabled @ 0x1C008C860 (IppInterfaceDadEnabled.c)
 *     IppStartUnicastAddressTimer @ 0x1C008F9C0 (IppStartUnicastAddressTimer.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C008F9F8 (IppScheduleActiveReferenceProcessing.c)
 *     IppDadComplete @ 0x1C0090298 (IppDadComplete.c)
 *     TtStopTimer @ 0x1C0093A58 (TtStopTimer.c)
 *     Template_qsqqbqqbqq @ 0x1C0168734 (Template_qsqqbqqbqq.c)
 */

__int64 __fastcall IppRestartDad(__int64 a1, char a2)
{
  __int64 *v2; // rdi
  int v5; // r8d
  __int64 v6; // rbp
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  _QWORD *v9; // rdx
  __int64 result; // rax
  bool v11; // zf
  __int64 *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx

  v2 = *(__int64 **)(a1 + 8);
  v5 = MEMORY[0xFFFFF78000000008];
  v6 = *(_QWORD *)(*v2 + 40);
  v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v8 = (v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8;
  if ( (dword_1C01E4FD4 & 2) != 0 )
  {
    if ( (int *)v6 == &Ipv4Global )
    {
      if ( dword_1C01DE0A4 != 1 || TcpipTraceFiltersExist && (*((_BYTE *)v2 + 404) & 2) == 0 )
        goto LABEL_2;
      v14 = *v2;
    }
    else
    {
      if ( dword_1C01DE0A4 != 1 || TcpipTraceFiltersExist && (*((_BYTE *)v2 + 404) & 2) == 0 )
        goto LABEL_2;
      v14 = *v2;
      v5 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
    }
    Template_qsqqbqqbqq(v14, (unsigned int)&IP_DAD_STARTED, v5, *((_DWORD *)v2 + 2), *(_QWORD *)(v6 + 8));
  }
LABEL_2:
  v9 = (_QWORD *)(a1 + 112);
  if ( (_QWORD *)*v9 != v9 )
    TtStopTimer(v2[88], v9);
  if ( (v2[50] & 1) != 0 )
  {
    v12 = *(__int64 **)(a1 + 8);
    if ( !a2 )
    {
      v13 = 6LL;
      return IppDadComplete(a1, (unsigned int)v8, v13);
    }
    goto LABEL_30;
  }
  result = IppInterfaceDadEnabled(v2);
  if ( !(_BYTE)result || *(_BYTE *)(a1 + 60) == 69 && !*(_DWORD *)(v6 + 17692) )
  {
    v12 = *(__int64 **)(a1 + 8);
    if ( !a2 )
    {
      v13 = 7LL;
      return IppDadComplete(a1, (unsigned int)v8, v13);
    }
LABEL_30:
    *(_WORD *)(a1 + 136) = 1;
    return IppStartUnicastAddressTimer(v12, a1, (unsigned int)v8, 1LL);
  }
  if ( !*((_DWORD *)v2 + 8) )
    return result;
  IppScheduleActiveReferenceProcessing((_DWORD)v2, a1, 0, 12, 1);
  v11 = *(_DWORD *)(a1 + 104) == 2;
  *(_WORD *)(a1 + 136) = *((_WORD *)v2 + 246) + 1;
  if ( v11 )
  {
    *(_DWORD *)(a1 + 104) = 1;
    IppTraceDadStateChangeEvent(a1, 2, 1, 1);
  }
  v12 = v2;
  return IppStartUnicastAddressTimer(v12, a1, (unsigned int)v8, 1LL);
}
