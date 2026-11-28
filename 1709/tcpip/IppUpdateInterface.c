/*
 * XREFs of IppUpdateInterface @ 0x1C001C0AC
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C001B978 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateCompartment @ 0x1C0178F40 (IppUpdateCompartment.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C0009E0C (IppNotifyInterfaceChange.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C006BE68 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C016628C (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppStartForwarding @ 0x1C0167C98 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C0167D28 (IppStopForwarding.c)
 *     IppUpdateFlPacketFilter @ 0x1C0167EC8 (IppUpdateFlPacketFilter.c)
 *     IppUpdateInterfaceIdentifier @ 0x1C0167FC0 (IppUpdateInterfaceIdentifier.c)
 *     McTemplateK0qqqqqqqqqqq @ 0x1C016826C (McTemplateK0qqqqqqqqqqq.c)
 *     IppResetNeighborsAtDpc @ 0x1C0172DD4 (IppResetNeighborsAtDpc.c)
 */

char __fastcall IppUpdateInterface(
        __int64 a1,
        unsigned int a2,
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
  __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  char v21; // al
  char v22; // al
  bool v23; // zf
  char v24; // al
  unsigned int v25; // esi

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
  if ( a4 != -1 )
  {
    a2 = *(unsigned __int8 *)(a1 + 400);
    if ( ((a2 >> 3) & 1) != (a4 != 0) )
    {
      *(_BYTE *)(a1 + 400) = a2 & 0xF7 | (a4 != 0 ? 8 : 0);
      *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
      v17 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v18 = v17 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v17) >> 1);
      v19 = 1LL;
      v20 = v18 >> 8;
      if ( (_DWORD)v20 != -1 )
        v19 = (unsigned int)(v20 + 1);
      IppTimerUpdateNextExpirationTick(v20, v19);
    }
  }
  if ( (*(_BYTE *)(a1 + 401) & 8) == 0 || (*(_BYTE *)(a1 + 400) & 2) != 0 )
  {
    LOBYTE(a2) = a5;
    IppUpdateInterfaceConfigurationFlags(a1, a2, a6, 0, 1);
  }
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
    *(_BYTE *)(a1 + 400) = *(_BYTE *)(a1 + 400) & 0xDF | (a8 != 0 ? 0x20 : 0);
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)a1 + 20LL), 1u);
  }
  if ( a9 != -1 && ((*(unsigned __int8 *)(a1 + 400) >> 6) & 1) != (a9 != 0) )
  {
    v21 = *(_BYTE *)(a1 + 400) & 0xBF | (a9 != 0 ? 0x40 : 0);
    *(_BYTE *)(a1 + 400) = v21;
    IppNotifyInterfaceChange(a1, 0, 0, 0LL, ((unsigned __int8)~v21 >> 6) | 6);
  }
  if ( a10 != -1 )
  {
    v22 = *(_BYTE *)(a1 + 402);
    if ( a10 )
    {
      if ( (v22 & 8) == 0 )
      {
        *(_BYTE *)(a1 + 402) = v22 | 8;
        IppAddFlAllMulticastReferenceUnderLock(a1, 0LL, 0LL);
      }
    }
    else if ( (v22 & 8) != 0 )
    {
      v23 = (*(_DWORD *)(a1 + 436))-- == 1;
      *(_BYTE *)(a1 + 402) = v22 & 0xF7;
      if ( v23 )
        IppUpdateFlPacketFilter(a1, 0LL, 0LL);
    }
  }
  result = a11;
  if ( a11 != -1 )
  {
    result = *(_BYTE *)(a1 + 400);
    if ( a11 )
    {
      if ( result < 0 )
        goto LABEL_12;
      v24 = result | 0x80;
    }
    else
    {
      if ( result >= 0 )
        goto LABEL_12;
      v24 = result & 0x7F;
    }
    *(_BYTE *)(a1 + 400) = v24;
    result = IppResetNeighborsAtDpc(a1);
  }
LABEL_12:
  if ( a12 != -1 )
    result = IppUpdateInterfaceIdentifier(a1);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 404) & 2) != 0) )
  {
    result = dword_1C01F6F34;
    if ( (dword_1C01F6F34 & 0x20) != 0 )
    {
      v25 = *(unsigned __int8 *)(a1 + 400);
      return McTemplateK0qqqqqqqqqqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (v25 >> 4) & 1,
               (*(unsigned __int8 *)(a1 + 402) >> 3) & 1,
               *(_DWORD *)(a1 + 8),
               (v25 & 2) != 0,
               (v25 & 8) != 0,
               (v25 & 0x10) != 0,
               (*(_BYTE *)(a1 + 402) & 8) != 0,
               *(_BYTE *)(a1 + 400) >> 7,
               (*(_BYTE *)(a1 + 400) & 4) != 0,
               (v25 & 0x20) != 0,
               (v25 & 0x40) != 0,
               **(_DWORD **)a1,
               *(_WORD *)(v14 + 28));
    }
  }
  return result;
}
