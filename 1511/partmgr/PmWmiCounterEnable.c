/*
 * XREFs of PmWmiCounterEnable @ 0x1C0014E50
 * Callers:
 *     PmStartDevice @ 0x1C0003F6C (PmStartDevice.c)
 *     PmIoctlGetPerformanceInfo @ 0x1C0013C40 (PmIoctlGetPerformanceInfo.c)
 *     PmWmiFunctionControl @ 0x1C0014DB0 (PmWmiFunctionControl.c)
 *     PmIoctlPerformance @ 0x1C0019FCC (PmIoctlPerformance.c)
 * Callees:
 *     memset @ 0x1C0005C40 (memset.c)
 */

__int64 __fastcall PmWmiCounterEnable(LARGE_INTEGER **a1)
{
  unsigned int v1; // ebx
  LARGE_INTEGER *v3; // rax
  __int64 MaximumProcessorCount; // r15
  ULONG ActiveProcessorCount; // r14d
  char *PoolWithTag; // rax
  char *v8; // rbp
  LARGE_INTEGER *v9; // rsi
  char *v10; // rbp
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  LARGE_INTEGER PerformanceCounter; // rax

  v1 = 0;
  if ( a1 )
  {
    v3 = *a1;
    if ( *a1 )
    {
      if ( !v3[7].LowPart && !v3[8].HighPart )
      {
        (*a1)[11] = KeQueryPerformanceCounter(0LL);
        if ( !(*a1)[8].LowPart )
          (*a1)[10] = (*a1)[11];
      }
      _InterlockedIncrement((volatile signed __int32 *)&(*a1)[7]);
    }
    else
    {
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      PoolWithTag = (char *)ExAllocatePoolWithTag(
                              (POOL_TYPE)512,
                              8 * ((unsigned int)MaximumProcessorCount + 16 * ActiveProcessorCount) + 224,
                              0x45506D50u);
      v8 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 8 * ((unsigned int)MaximumProcessorCount + 16 * ActiveProcessorCount) + 224);
        v9 = (LARGE_INTEGER *)v8;
        v10 = v8 + 96;
        v11 = (unsigned __int64)&v10[8 * MaximumProcessorCount + 128] & 0xFFFFFFFFFFFFFF80uLL;
        v9[9].QuadPart = (LONGLONG)v10;
        if ( ActiveProcessorCount )
        {
          v12 = 0LL;
          v13 = ActiveProcessorCount;
          do
          {
            *(_QWORD *)(v12 + v9[9].QuadPart) = v11;
            v11 += 128LL;
            v12 += 8LL;
            --v13;
          }
          while ( v13 );
        }
        v9[7].LowPart = 1;
        v9[7].HighPart = ActiveProcessorCount;
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v9[10] = PerformanceCounter;
        v9[11] = PerformanceCounter;
        KeInitializeMutex((PRKMUTEX)v9, 0);
        *a1 = v9;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
