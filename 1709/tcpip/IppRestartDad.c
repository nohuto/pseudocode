/*
 * XREFs of IppRestartDad @ 0x1C0018DF8
 * Callers:
 *     IppReconnectAddresses @ 0x1C0015DE4 (IppReconnectAddresses.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00190C0 (IppFindOrCreateLocalAddress.c)
 * Callees:
 *     TtStopTimer @ 0x1C000FE20 (TtStopTimer.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0016350 (IppScheduleActiveReferenceProcessing.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0018D88 (IppTraceDadStateChangeEvent.c)
 *     TtStartTimerEx @ 0x1C001B7D0 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     IppProcessDadCompletion @ 0x1C00BAD50 (IppProcessDadCompletion.c)
 *     McTemplateK0qsqqbqqbqq @ 0x1C0173698 (McTemplateK0qsqqbqqbqq.c)
 */

__int64 __fastcall IppRestartDad(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 v5; // r8
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  __int64 result; // rax
  bool v10; // zf
  __int64 v11; // r9

  v2 = *(_QWORD *)(a1 + 8);
  v5 = MEMORY[0xFFFFF78000000008];
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v8 = (v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8;
  if ( (dword_1C01F6F34 & 2) != 0 )
  {
    if ( (int *)v6 == &Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 404) & 2) == 0 )
      {
        goto LABEL_2;
      }
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 404) & 2) == 0 )
      {
        goto LABEL_2;
      }
      LODWORD(v5) = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
    }
    McTemplateK0qsqqbqqbqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_DAD_STARTED,
      v5,
      *(_DWORD *)(v2 + 8),
      *(_QWORD *)(v6 + 8));
  }
LABEL_2:
  if ( *(_QWORD *)(a1 + 112) != a1 + 112 )
    TtStopTimer(*(_QWORD *)(v2 + 704), (__int64 *)(a1 + 112));
  if ( (*(_BYTE *)(v2 + 400) & 1) != 0 )
  {
    v11 = 6LL;
    goto LABEL_16;
  }
  if ( !*(_DWORD *)(v2 + 492)
    || (result = *(_QWORD *)(v2 + 40), (*(_DWORD *)(result + 36) & 0x10) == 0)
    || *(_BYTE *)(a1 + 60) == 69 && !*(_DWORD *)(v6 + 17688) )
  {
    v11 = 7LL;
LABEL_16:
    LOBYTE(v5) = a2;
    return IppProcessDadCompletion(a1, (unsigned int)v8, v5, v11);
  }
  if ( *(_DWORD *)(v2 + 32) )
  {
    IppScheduleActiveReferenceProcessing(v2, a1, 0, 12, 1);
    v10 = *(_DWORD *)(a1 + 104) == 2;
    *(_WORD *)(a1 + 136) = *(_WORD *)(v2 + 492) + 1;
    if ( v10 )
    {
      *(_DWORD *)(a1 + 104) = 1;
      IppTraceDadStateChangeEvent(a1, 2, 1, 1);
    }
    result = TtStartTimerEx(*(_QWORD *)(v2 + 704), a1 + 112, (unsigned int)v8);
    if ( (_DWORD)result )
      return IppTimerUpdateNextExpirationTick((unsigned int)v8, (unsigned int)result);
  }
  return result;
}
