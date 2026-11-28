/*
 * XREFs of IppUpdateInterface @ 0x1C008ED7C
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008E674 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateCompartment @ 0x1C016D8A8 (IppUpdateCompartment.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0048198 (IppTimerUpdateNextExpirationTick.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C004EC64 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppNotifyInterfaceChange @ 0x1C008C480 (IppNotifyInterfaceChange.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C015C07C (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppStartForwarding @ 0x1C015D5D8 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C015D65C (IppStopForwarding.c)
 *     IppUpdateFlPacketFilter @ 0x1C015D7E4 (IppUpdateFlPacketFilter.c)
 *     IppUpdateInterfaceIdentifier @ 0x1C015D8DC (IppUpdateInterfaceIdentifier.c)
 *     Template_qqqqqqqqqqq @ 0x1C015DB60 (Template_qqqqqqqqqqq.c)
 *     IppResetNeighborsAtDpc @ 0x1C0167EA0 (IppResetNeighborsAtDpc.c)
 */

char __fastcall IppUpdateInterface(
        __int64 a1,
        int a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12)
{
  __int64 v14; // rdi
  char result; // al
  void (*v16)(void); // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  unsigned int v19; // edx
  unsigned __int64 v20; // rcx
  char v21; // al
  bool v22; // zf
  char v23; // al
  unsigned int v24; // esi

  v14 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( a2 != -1 && *(_DWORD *)(a1 + 312) != a2 )
    *(_DWORD *)(a1 + 312) = a2;
  if ( (*(_BYTE *)(a1 + 401) & 8) != 0 && a3 != -1 )
  {
    if ( a3 )
      v16 = *(void (**)(void))(v14 + 152);
    else
      v16 = *(void (**)(void))(v14 + 160);
    v16();
  }
  if ( a4 != -1 && ((*(unsigned __int8 *)(a1 + 400) >> 3) & 1) != (a4 != 0) )
  {
    *(_BYTE *)(a1 + 400) ^= (*(_BYTE *)(a1 + 400) ^ (8 * (a4 != 0))) & 8;
    *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
    v17 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v18 = v17 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v17) >> 1);
    v19 = 1;
    v20 = v18 >> 8;
    if ( (_DWORD)v20 != -1 )
      v19 = v20 + 1;
    IppTimerUpdateNextExpirationTick(v20, v19);
  }
  if ( (*(_BYTE *)(a1 + 401) & 8) == 0 || (*(_BYTE *)(a1 + 400) & 2) != 0 )
    IppUpdateInterfaceConfigurationFlags(a1, a5, a6, 0, 1);
  if ( a7 != -1 && ((*(unsigned __int8 *)(a1 + 400) >> 4) & 1) != (a7 != 0) )
  {
    if ( a7 )
      IppStartForwarding(a1);
    else
      IppStopForwarding(a1);
    IppNotifyInterfaceChange(a1, 0, 0, 0LL, (~*(_BYTE *)(a1 + 400) & 0x10 | 0x40u) >> 4);
  }
  if ( a8 != -1 && ((*(unsigned __int8 *)(a1 + 400) >> 5) & 1) != (a8 != 0) )
  {
    *(_BYTE *)(a1 + 400) ^= (*(_BYTE *)(a1 + 400) ^ (32 * (a8 != 0))) & 0x20;
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)a1 + 20LL), 1u);
  }
  if ( a9 != -1 && ((*(unsigned __int8 *)(a1 + 400) >> 6) & 1) != (a9 != 0) )
  {
    *(_BYTE *)(a1 + 400) ^= (*(_BYTE *)(a1 + 400) ^ ((a9 != 0) << 6)) & 0x40;
    IppNotifyInterfaceChange(a1, 0, 0, 0LL, ((unsigned __int8)~*(_BYTE *)(a1 + 400) >> 6) | 6);
  }
  if ( a10 != -1 )
  {
    v21 = *(_BYTE *)(a1 + 402);
    if ( a10 )
    {
      if ( (v21 & 8) == 0 )
      {
        *(_BYTE *)(a1 + 402) = v21 | 8;
        IppAddFlAllMulticastReferenceUnderLock(a1, 0LL, 0LL);
      }
    }
    else if ( (v21 & 8) != 0 )
    {
      v22 = (*(_DWORD *)(a1 + 436))-- == 1;
      *(_BYTE *)(a1 + 402) = v21 & 0xF7;
      if ( v22 )
        IppUpdateFlPacketFilter(a1, 0LL, 0LL);
    }
  }
  result = a11;
  if ( a11 != -1 )
  {
    result = *(_BYTE *)(a1 + 400);
    if ( a11 )
    {
      if ( (unsigned __int8)result >= 0x80u )
        goto LABEL_12;
      v23 = result | 0x80;
    }
    else
    {
      if ( (unsigned __int8)result < 0x80u )
        goto LABEL_12;
      v23 = result & 0x7F;
    }
    *(_BYTE *)(a1 + 400) = v23;
    result = IppResetNeighborsAtDpc(a1);
  }
LABEL_12:
  if ( a12 != -1 )
    result = IppUpdateInterfaceIdentifier(a1);
  if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 404) & 2) != 0) )
  {
    result = dword_1C01E4FD4;
    if ( (dword_1C01E4FD4 & 0x20) != 0 )
    {
      v24 = *(unsigned __int8 *)(a1 + 400);
      return Template_qqqqqqqqqqq(
               (v24 >> 3) & 1,
               (v24 >> 4) & 1,
               (*(unsigned __int8 *)(a1 + 402) >> 3) & 1,
               *(_DWORD *)(a1 + 8),
               (v24 & 2) != 0,
               (v24 & 8) != 0,
               (v24 & 0x10) != 0,
               (*(_BYTE *)(a1 + 402) & 8) != 0,
               *(_BYTE *)(a1 + 400) >> 7,
               (*(_BYTE *)(a1 + 400) & 4) != 0,
               (v24 & 0x20) != 0,
               (v24 & 0x40) != 0,
               **(_DWORD **)a1,
               *(_WORD *)(v14 + 28));
    }
  }
  return result;
}
