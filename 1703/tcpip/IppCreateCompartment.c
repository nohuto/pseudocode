/*
 * XREFs of IppCreateCompartment @ 0x1C0099738
 * Callers:
 *     IppFindOrCreateCompartmentById @ 0x1C008E328 (IppFindOrCreateCompartmentById.c)
 * Callees:
 *     IppInitializeIprLockedSet @ 0x1C00995D8 (IppInitializeIprLockedSet.c)
 *     IppInitializePathSet @ 0x1C009992C (IppInitializePathSet.c)
 *     IppInitializeEphemeralLoopbackAddressSet @ 0x1C0099A0C (IppInitializeEphemeralLoopbackAddressSet.c)
 *     IppInitializeMfeSet @ 0x1C0099A94 (IppInitializeMfeSet.c)
 *     IppInitializeLockedList @ 0x1C009AA80 (IppInitializeLockedList.c)
 *     IppInitializeSpinLockedSet @ 0x1C009ABC0 (IppInitializeSpinLockedSet.c)
 *     IppInitializeIpnLockedSet @ 0x1C009ABEC (IppInitializeIpnLockedSet.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppUninitializePathSet @ 0x1C01634B4 (IppUninitializePathSet.c)
 *     IppUninitializeIprLockedSet @ 0x1C016D858 (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x1C0174F60 (IppUninitializeMfeSet.c)
 */

char *__fastcall IppCreateCompartment(__int64 a1, int a2)
{
  char *PoolWithTag; // rax
  char *v5; // rdi
  PIO_WORKITEM WorkItem; // rax
  char v7; // cl
  char *result; // rax

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x6C0uLL, 0x70634C4Eu);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x6C0uLL);
    *((_DWORD *)v5 + 6) = 1835233353;
    IppInitializeLockedList(v5 + 144);
    *((_DWORD *)v5 + 46) = 0;
    if ( (int)IppInitializeIprLockedSet((__int64)(v5 + 192), *(unsigned __int16 *)(a1 + 46)) >= 0 )
    {
      if ( (int)IppInitializeIpnLockedSet((PKSPIN_LOCK)v5 + 72) >= 0 )
      {
        *((_DWORD *)v5 + 168) = 0;
        if ( (int)((__int64 (*)(void))IppInitializeSpinLockedSet)() >= 0 )
        {
          if ( (int)IppInitializePathSet(v5 + 768, *(unsigned int *)(a1 + 17584)) >= 0 )
          {
            if ( (int)IppInitializePathSet(v5 + 1216, *(unsigned int *)(a1 + 17584)) >= 0 )
            {
              if ( (int)IppInitializeSpinLockedSet(v5 + 680) >= 0 && (int)IppInitializeMfeSet(v5 + 712) >= 0 )
              {
                if ( (int)IppInitializeEphemeralLoopbackAddressSet(v5 + 1664) >= 0 )
                {
                  if ( (int)NetioInitializeWorkQueue(v5 + 80, IppInterfaceDelayedWorker, 0LL, IppDeviceObject) >= 0 )
                  {
                    WorkItem = IoAllocateWorkItem(IppDeviceObject);
                    *((_QWORD *)v5 + 16) = WorkItem;
                    if ( WorkItem )
                    {
                      *(_DWORD *)v5 = a2;
                      *((_DWORD *)v5 + 17) = *(_DWORD *)(a1 + 17612);
                      v5[64] = 64;
                      *((_DWORD *)v5 + 18) = 0;
                      v7 = 8 * (*(_BYTE *)(a1 + 17622) & 1 | 8);
                      v5[64] = v7;
                      v5[64] = v7 ^ (v7 ^ (16 * *(_BYTE *)(a1 + 17623))) & 0x10;
                      v5[65] = *(_BYTE *)(a1 + 17576);
                      result = v5;
                      *((_DWORD *)v5 + 7) = 0;
                      *((_QWORD *)v5 + 5) = a1;
                      *((_QWORD *)v5 + 17) = 0LL;
                      *((_DWORD *)v5 + 8) = 1;
                      return result;
                    }
                    NetioShutdownWorkQueue(v5 + 80);
                  }
                  if ( !*((_QWORD *)v5 + 211) )
                    ExFreePoolWithTag(*((PVOID *)v5 + 210), 0);
                }
                IppUninitializeMfeSet(*((_QWORD *)v5 + 89));
              }
              IppUninitializePathSet(v5 + 1216);
            }
            IppUninitializePathSet(v5 + 768);
          }
          *((_DWORD *)v5 + 168) = 0;
        }
        RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 592));
      }
      IppUninitializeIprLockedSet(v5 + 192);
    }
    ExFreePoolWithTag(v5, 0);
  }
  return 0LL;
}
