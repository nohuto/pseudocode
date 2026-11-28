/*
 * XREFs of TcpInitializeIsnGenerator @ 0x1C00A605C
 * Callers:
 *     TcpInitializeAf @ 0x1C00A5D40 (TcpInitializeAf.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     TcpInitializeIsnProcessorHashData @ 0x1C00A58B0 (TcpInitializeIsnProcessorHashData.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 *__fastcall TcpInitializeIsnGenerator(__int16 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  ULONG MaximumProcessorCount; // edi
  __int64 *PoolWithTag; // rax
  __int64 *v9; // rbx
  size_t v10; // r8
  void *v11; // rcx
  __int64 ActiveProcessorCount; // rdi
  unsigned __int64 v13; // rbp
  __int64 i; // rsi
  __int64 v15; // rcx
  unsigned int v16; // esi
  unsigned int v17; // ebp
  __int64 **v18; // rax
  __int64 v20; // r14
  PVOID v21; // rax
  __int64 j; // r14
  __int64 v23; // rcx
  __int64 *v24; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 8 * MaximumProcessorCount + 88, 0x49706354u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    PoolWithTag[3] = (__int64)(PoolWithTag + 5);
    v10 = MaximumProcessorCount;
    PoolWithTag[4] = (__int64)&PoolWithTag[v10 + 5];
    PoolWithTag[1] = (__int64)PoolWithTag;
    *PoolWithTag = (__int64)PoolWithTag;
    v11 = (void *)PoolWithTag[3];
    *((_WORD *)PoolWithTag + 9) = a1;
    *((_WORD *)PoolWithTag + 8) = 4;
    *((_WORD *)PoolWithTag + 10) = a3;
    *((_WORD *)PoolWithTag + 11) = a4;
    memset(v11, 0, v10 * 8);
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    if ( (int)NetioAllocateOpaquePerProcessorContext(
                v9[3],
                596LL,
                1232102228LL,
                ActiveProcessorCount,
                TcpInitializeIsnProcessorHashData,
                0LL,
                0LL) >= 0 )
    {
      v13 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      for ( i = 0LL; i < 48; i += 12LL )
      {
        v15 = i + v9[4];
        *(_DWORD *)(v15 + 8) = 5;
        *(_DWORD *)(v15 + 4) = v13;
        SystemPrng(v15, 4LL);
      }
      RtlAcquireWriteLock((__int64)&AfIsnLock, &LockHandle);
      v16 = dword_1C01BEEC0;
      v17 = ActiveProcessorCount;
      if ( (unsigned int)ActiveProcessorCount < dword_1C01BEEC0 )
      {
        v20 = 8 * ActiveProcessorCount;
        while ( 1 )
        {
          v21 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x254uLL, 0x49706354u);
          if ( !v21 )
            break;
          ++v17;
          *(_QWORD *)(v20 + v9[3]) = v21;
          v20 += 8LL;
          if ( v17 >= v16 )
            goto LABEL_6;
        }
      }
      else
      {
LABEL_6:
        v18 = (__int64 **)qword_1C01BE0F8;
        *v9 = (__int64)&AfIsnListHead;
        v9[1] = (__int64)v18;
        if ( *v18 != &AfIsnListHead )
          __fastfail(3u);
        *v18 = v9;
        qword_1C01BE0F8 = (__int64)v9;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( (unsigned int)ActiveProcessorCount >= v16 )
          return v9;
        for ( j = 8 * ActiveProcessorCount; (int)TcpInitializeIsnProcessorHashData(*(_QWORD *)(j + v9[3])) >= 0; j += 8LL )
        {
          LODWORD(ActiveProcessorCount) = ActiveProcessorCount + 1;
          if ( (unsigned int)ActiveProcessorCount >= v16 )
            return v9;
        }
        RtlAcquireWriteLock((__int64)&AfIsnLock, &LockHandle);
        v23 = *v9;
        v24 = (__int64 *)v9[1];
        if ( *(__int64 **)(*v9 + 8) != v9 || (__int64 *)*v24 != v9 )
          __fastfail(3u);
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    NetioFreeOpaquePerProcessorContext(v9[3], 0LL);
    ExFreePoolWithTag(v9, 0);
  }
  return 0LL;
}
