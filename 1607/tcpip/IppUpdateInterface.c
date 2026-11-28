/*
 * XREFs of IppUpdateInterface @ 0x1C00A7410
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A6DBC (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateCompartment @ 0x1C0168920 (IppUpdateCompartment.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0022F5C (IppTimerUpdateNextExpirationTick.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C0023298 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppNotifyInterfaceChange @ 0x1C00A9428 (IppNotifyInterfaceChange.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_qqqqqqq @ 0x1C012DE78 (Template_qqqqqqq.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C0158CD8 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppRemoveFlAllMulticastReferenceUnderLock @ 0x1C0159B44 (IppRemoveFlAllMulticastReferenceUnderLock.c)
 *     IppStartForwarding @ 0x1C0159DF0 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C0159E6C (IppStopForwarding.c)
 *     IppUpdateInterfaceIdentifier @ 0x1C0159FD8 (IppUpdateInterfaceIdentifier.c)
 *     IppResetNeighborsAtDpc @ 0x1C0163054 (IppResetNeighborsAtDpc.c)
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
  __int64 v14; // rcx
  char result; // al
  unsigned __int64 v16; // rcx
  unsigned int v17; // edx
  char v18; // al
  char v19; // al

  v14 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( a2 != -1 && *(_DWORD *)(a1 + 312) != a2 )
    *(_DWORD *)(a1 + 312) = a2;
  if ( (*(_BYTE *)(a1 + 401) & 8) != 0 && a3 != -1 )
  {
    if ( a3 )
      (*(void (__fastcall **)(__int64))(v14 + 152))(a1);
    else
      (*(void (__fastcall **)(__int64))(v14 + 160))(a1);
  }
  if ( a4 != -1 && ((*(unsigned __int8 *)(a1 + 400) >> 3) & 1) != (a4 != 0) )
  {
    *(_BYTE *)(a1 + 400) ^= (*(_BYTE *)(a1 + 400) ^ (8 * (a4 != 0))) & 8;
    *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
    v16 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v17 = v16 + 1;
    if ( (_DWORD)v16 == -1 )
      v17 = 1;
    IppTimerUpdateNextExpirationTick(v16, v17);
  }
  if ( (*(_BYTE *)(a1 + 401) & 8) == 0 || (*(_BYTE *)(a1 + 400) & 2) != 0 )
    IppUpdateInterfaceConfigurationFlags(a1, a5, a6, 0, 1);
  if ( a7 != -1 && ((*(unsigned __int8 *)(a1 + 400) >> 4) & 1) != (a7 != 0) )
  {
    if ( a7 )
      IppStartForwarding(a1);
    else
      IppStopForwarding(a1);
    IppNotifyInterfaceChange(a1, 0LL, 0LL, 0LL);
  }
  if ( a8 != -1 && ((*(unsigned __int8 *)(a1 + 400) >> 5) & 1) != (a8 != 0) )
  {
    *(_BYTE *)(a1 + 400) ^= (*(_BYTE *)(a1 + 400) ^ (32 * (a8 != 0))) & 0x20;
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)a1 + 20LL), 1u);
  }
  if ( a9 != -1 && ((*(unsigned __int8 *)(a1 + 400) >> 6) & 1) != (a9 != 0) )
  {
    *(_BYTE *)(a1 + 400) ^= (*(_BYTE *)(a1 + 400) ^ ((a9 != 0) << 6)) & 0x40;
    IppNotifyInterfaceChange(a1, 0LL, 0LL, 0LL);
  }
  if ( a10 != -1 )
  {
    v18 = *(_BYTE *)(a1 + 402);
    if ( a10 )
    {
      if ( (v18 & 8) == 0 )
      {
        *(_BYTE *)(a1 + 402) = v18 | 8;
        IppAddFlAllMulticastReferenceUnderLock(a1, 0LL, 0LL);
      }
    }
    else if ( (v18 & 8) != 0 )
    {
      *(_BYTE *)(a1 + 402) = v18 & 0xF7;
      IppRemoveFlAllMulticastReferenceUnderLock(a1, 0LL, 0LL);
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
      v19 = result | 0x80;
    }
    else
    {
      if ( result >= 0 )
        goto LABEL_12;
      v19 = result & 0x7F;
    }
    *(_BYTE *)(a1 + 400) = v19;
    result = IppResetNeighborsAtDpc(a1);
  }
LABEL_12:
  if ( a12 != -1 )
    result = IppUpdateInterfaceIdentifier(a1);
  if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 404) & 2) != 0) )
  {
    result = dword_1C01CFF34;
    if ( (dword_1C01CFF34 & 0x20) != 0 )
      return Template_qqqqqqq(
               (*(unsigned __int8 *)(a1 + 400) >> 4) & 1,
               (unsigned int)&IP_INTERFACE_PROPERY_CHANGE,
               *(unsigned __int8 *)(a1 + 400) >> 7,
               *(_DWORD *)(a1 + 8),
               (*(_BYTE *)(a1 + 400) & 2) != 0,
               (*(_BYTE *)(a1 + 400) & 8) != 0,
               (*(_BYTE *)(a1 + 400) & 0x10) != 0,
               (*(_BYTE *)(a1 + 402) & 8) != 0,
               *(_BYTE *)(a1 + 400) >> 7,
               (*(_BYTE *)(a1 + 400) & 4) != 0);
  }
  return result;
}
