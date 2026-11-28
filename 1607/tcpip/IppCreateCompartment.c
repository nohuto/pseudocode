/*
 * XREFs of IppCreateCompartment @ 0x1C009E160
 * Callers:
 *     IppFindOrCreateCompartmentById @ 0x1C00A1544 (IppFindOrCreateCompartmentById.c)
 * Callees:
 *     IppInitializeIpnLockedSet @ 0x1C009C6D8 (IppInitializeIpnLockedSet.c)
 *     IppInitializeSpinLockedSet @ 0x1C009C760 (IppInitializeSpinLockedSet.c)
 *     IppInitializeMfeSet @ 0x1C009C788 (IppInitializeMfeSet.c)
 *     IppInitializeLockedList @ 0x1C009D6EC (IppInitializeLockedList.c)
 *     IppInitializeEphemeralLoopbackAddressSet @ 0x1C009DE10 (IppInitializeEphemeralLoopbackAddressSet.c)
 *     IppInitializeIprLockedSet @ 0x1C009DE90 (IppInitializeIprLockedSet.c)
 *     IppInitializePathSet @ 0x1C009E36C (IppInitializePathSet.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_sD @ 0x1C015762C (WPP_SF_sD.c)
 *     IppUninitializePathSet @ 0x1C0161064 (IppUninitializePathSet.c)
 *     IppUninitializeIprLockedSet @ 0x1C01688F0 (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x1C016F570 (IppUninitializeMfeSet.c)
 */

_DWORD *__fastcall IppCreateCompartment(__int64 a1, int a2)
{
  _DWORD *PoolWithTag; // rax
  _DWORD *v5; // rdi
  PIO_WORKITEM WorkItem; // rax
  char v7; // cl

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x6C0uLL, 0x70634C4Eu);
  v5 = PoolWithTag;
  if ( !PoolWithTag )
    return 0LL;
  memset(PoolWithTag, 0, 0x6C0uLL);
  v5[6] = 1835233353;
  IppInitializeLockedList((__int64)(v5 + 36));
  v5[46] = 0;
  if ( (int)IppInitializeIprLockedSet((__int64)(v5 + 48), *(unsigned __int16 *)(a1 + 46)) < 0 )
  {
LABEL_25:
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12,
        (unsigned int)&WPP_c3c6c29cdebb3c95eb961fa5d91a3149_Traceguids,
        *(_QWORD *)(a1 + 8),
        a2);
    }
    ExFreePoolWithTag(v5, 0);
    return 0LL;
  }
  if ( (int)IppInitializeIpnLockedSet((KSPIN_LOCK *)v5 + 72, *(_DWORD *)(a1 + 17564)) < 0 )
  {
LABEL_24:
    IppUninitializeIprLockedSet(v5 + 48);
    goto LABEL_25;
  }
  v5[168] = 0;
  if ( (int)IppInitializeSpinLockedSet((__int64)(v5 + 160)) < 0 )
  {
LABEL_23:
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 148));
    goto LABEL_24;
  }
  if ( (int)IppInitializePathSet(v5 + 192, *(unsigned int *)(a1 + 17568)) < 0 )
  {
LABEL_22:
    v5[168] = 0;
    goto LABEL_23;
  }
  if ( (int)IppInitializePathSet(v5 + 304, *(unsigned int *)(a1 + 17568)) < 0 )
  {
LABEL_21:
    IppUninitializePathSet(v5 + 192);
    goto LABEL_22;
  }
  if ( (int)IppInitializeSpinLockedSet((__int64)(v5 + 170)) < 0 || (int)IppInitializeMfeSet((_QWORD *)v5 + 89) < 0 )
  {
LABEL_20:
    IppUninitializePathSet(v5 + 304);
    goto LABEL_21;
  }
  if ( (int)IppInitializeEphemeralLoopbackAddressSet((__int64)(v5 + 416)) < 0 )
  {
LABEL_19:
    IppUninitializeMfeSet(*((_QWORD *)v5 + 89));
    goto LABEL_20;
  }
  if ( (int)NetioInitializeWorkQueue(v5 + 20, IppInterfaceDelayedWorker, 0LL, IppDeviceObject) < 0 )
  {
LABEL_17:
    if ( !*((_QWORD *)v5 + 211) )
      ExFreePoolWithTag(*((PVOID *)v5 + 210), 0);
    goto LABEL_19;
  }
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  *((_QWORD *)v5 + 16) = WorkItem;
  if ( !WorkItem )
  {
    NetioShutdownWorkQueue(v5 + 20);
    goto LABEL_17;
  }
  *v5 = a2;
  v5[17] = *(_DWORD *)(a1 + 17596);
  *((_BYTE *)v5 + 64) = 64;
  v5[18] = 0;
  v7 = 8 * (*(_BYTE *)(a1 + 17606) & 1 | 8);
  *((_BYTE *)v5 + 64) = v7;
  *((_BYTE *)v5 + 64) = v7 ^ (v7 ^ (16 * *(_BYTE *)(a1 + 17607))) & 0x10;
  *((_BYTE *)v5 + 65) = *(_BYTE *)(a1 + 17560);
  v5[7] = 0;
  *((_QWORD *)v5 + 5) = a1;
  *((_QWORD *)v5 + 17) = 0LL;
  v5[8] = 1;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11,
      (unsigned int)&WPP_c3c6c29cdebb3c95eb961fa5d91a3149_Traceguids,
      *(_QWORD *)(a1 + 8),
      a2);
  }
  return v5;
}
