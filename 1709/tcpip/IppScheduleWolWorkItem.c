/*
 * XREFs of IppScheduleWolWorkItem @ 0x1C00A1394
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C0008E00 (IpFlcUpdateInterface.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C000C960 (IppNotifyAddressChangeAtPassive.c)
 *     IppCreateInterface @ 0x1C00165FC (IppCreateInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C001B978 (IppCommitSetAllInterfaceParameters.c)
 *     IppHandleWolContextEviction @ 0x1C01751A8 (IppHandleWolContextEviction.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IppScheduleWolWorkItem(__int64 a1, __int64 a2, char a3)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v7; // rbp
  char *v8; // r10
  char v9; // r11
  char v10; // al

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x676E7049u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x30uLL);
  v8 = (char *)(v7 + 3);
  v9 = 1;
  if ( a1 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 144), 1u);
    *(_QWORD *)v8 = a1;
  }
  if ( a2 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
    *((_QWORD *)v8 + 1) = a2;
    a1 = *(_QWORD *)(a2 + 8);
  }
  v8[17] = v9 & (*(_BYTE *)(a1 + 420) >> 2);
  v8[18] = v9 & *(_BYTE *)(a1 + 420);
  v10 = v9 & (*(_BYTE *)(a1 + 420) >> 1);
  v8[16] = a3;
  v8[19] = v10;
  v7[1] = IppSetWolParametersWorker;
  v7[2] = v8;
  NetioInsertWorkQueue(a1 + 240, v7);
  return 0LL;
}
