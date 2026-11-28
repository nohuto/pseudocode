/*
 * XREFs of IppUpdateInterface @ 0x1C0086814
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008618C (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateCompartment @ 0x1C015CC6C (IppUpdateCompartment.c)
 * Callees:
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C0026E78 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 *     IppNotifyInterfaceChange @ 0x1C0089EE4 (IppNotifyInterfaceChange.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_qqqqqqq @ 0x1C01275D0 (Template_qqqqqqq.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C014EDB8 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppRemoveFlAllMulticastReferenceUnderLock @ 0x1C014FC84 (IppRemoveFlAllMulticastReferenceUnderLock.c)
 *     IppStartForwarding @ 0x1C014FF30 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C014FFA8 (IppStopForwarding.c)
 *     IppUpdateInterfaceIdentifier @ 0x1C0150110 (IppUpdateInterfaceIdentifier.c)
 *     IppResetNeighborsAtDpc @ 0x1C0158218 (IppResetNeighborsAtDpc.c)
 */

char __fastcall IppUpdateInterface(
        unsigned __int8 *a1,
        char a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11)
{
  __int64 v14; // rcx
  char result; // al
  unsigned __int64 v16; // rcx
  unsigned int v17; // edx
  unsigned __int8 v18; // al
  unsigned __int8 v19; // al

  v14 = *(_QWORD *)(*(_QWORD *)a1 + 120LL);
  if ( (a1[393] & 8) != 0 && a2 != -1 )
  {
    if ( a2 )
      (*(void (__fastcall **)(unsigned __int8 *))(v14 + 152))(a1);
    else
      (*(void (__fastcall **)(unsigned __int8 *))(v14 + 160))(a1);
  }
  if ( a3 != -1 && ((a1[392] >> 3) & 1) != (a3 != 0) )
  {
    a1[392] ^= (a1[392] ^ (8 * (a3 != 0))) & 8;
    *(_DWORD *)(*(_QWORD *)a1 + 112LL) = 1;
    v16 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v17 = v16 + 1;
    if ( (_DWORD)v16 == -1 )
      v17 = 1;
    IppTimerUpdateNextExpirationTick(v16, v17);
  }
  if ( (a1[393] & 8) == 0 || (a1[392] & 2) != 0 )
    IppUpdateInterfaceConfigurationFlags((__int64)a1, a4, a5, 0, 1);
  if ( a6 != -1 && ((a1[392] >> 4) & 1) != (a6 != 0) )
  {
    if ( a6 )
      IppStartForwarding(a1);
    else
      IppStopForwarding(a1);
    IppNotifyInterfaceChange(a1, 0LL, 0LL, 0LL);
  }
  if ( a7 != -1 && ((a1[392] >> 5) & 1) != (a7 != 0) )
  {
    a1[392] ^= (a1[392] ^ (32 * (a7 != 0))) & 0x20;
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)a1 + 4LL), 1u);
  }
  if ( a8 != -1 && ((a1[392] >> 6) & 1) != (a8 != 0) )
  {
    a1[392] ^= (a1[392] ^ ((a8 != 0) << 6)) & 0x40;
    IppNotifyInterfaceChange(a1, 0LL, 0LL, 0LL);
  }
  if ( a9 != -1 )
  {
    v18 = a1[394];
    if ( a9 )
    {
      if ( (v18 & 8) == 0 )
      {
        a1[394] = v18 | 8;
        IppAddFlAllMulticastReferenceUnderLock(a1, 0LL, 0LL);
      }
    }
    else if ( (v18 & 8) != 0 )
    {
      a1[394] = v18 & 0xF7;
      IppRemoveFlAllMulticastReferenceUnderLock(a1, 0LL, 0LL);
    }
  }
  result = a10;
  if ( a10 != -1 )
  {
    result = a1[392];
    if ( a10 )
    {
      if ( result < 0 )
        goto LABEL_11;
      v19 = result | 0x80;
    }
    else
    {
      if ( result >= 0 )
        goto LABEL_11;
      v19 = result & 0x7F;
    }
    a1[392] = v19;
    result = IppResetNeighborsAtDpc(a1);
  }
LABEL_11:
  if ( a11 != -1 )
    result = IppUpdateInterfaceIdentifier(a1);
  if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (a1[396] & 2) != 0) )
  {
    result = dword_1C01BECB4;
    if ( (dword_1C01BECB4 & 0x20) != 0 )
      return Template_qqqqqqq(
               (a1[392] >> 4) & 1,
               (unsigned int)&IP_INTERFACE_PROPERY_CHANGE,
               a1[392] >> 7,
               *((_DWORD *)a1 + 2),
               (a1[392] & 2) != 0,
               (a1[392] & 8) != 0,
               (a1[392] & 0x10) != 0,
               (a1[394] & 8) != 0,
               a1[392] >> 7,
               (a1[392] & 4) != 0);
  }
  return result;
}
