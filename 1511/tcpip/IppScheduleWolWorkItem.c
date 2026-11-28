/*
 * XREFs of IppScheduleWolWorkItem @ 0x1C00AB608
 * Callers:
 *     IppCreateInterface @ 0x1C00853EC (IppCreateInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008618C (IppCommitSetAllInterfaceParameters.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0087FE0 (IppNotifyAddressChangeAtPassive.c)
 *     IpFlcUpdateInterface @ 0x1C008B540 (IpFlcUpdateInterface.c)
 *     IppHandleWolContextEviction @ 0x1C0159910 (IppHandleWolContextEviction.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IppScheduleWolWorkItem(__int64 a1, __int64 a2, char a3)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v6; // rsi
  char *v7; // r10
  char v8; // r11

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x676E7049u);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x30uLL);
  v7 = (char *)(v6 + 3);
  v8 = 1;
  if ( a1 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 144), 1u);
    *(_QWORD *)v7 = a1;
  }
  if ( a2 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
    *((_QWORD *)v7 + 1) = a2;
    a1 = *(_QWORD *)(a2 + 8);
  }
  v7[17] = v8 & (*(_BYTE *)(a1 + 412) >> 2);
  v7[18] = v8 & *(_BYTE *)(a1 + 412);
  v7[19] = v8 & (*(_BYTE *)(a1 + 412) >> 1);
  v7[16] = a3;
  v6[1] = IppSetWolParametersWorker;
  v6[2] = v7;
  NetioInsertWorkQueue(a1 + 240, v6);
  return 0LL;
}
