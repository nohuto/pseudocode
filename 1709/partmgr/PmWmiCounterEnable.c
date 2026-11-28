/*
 * XREFs of PmWmiCounterEnable @ 0x1C001F280
 * Callers:
 *     PmStartDevice @ 0x1C0005BFC (PmStartDevice.c)
 *     PmIoctlGetPerformanceInfo @ 0x1C001AF30 (PmIoctlGetPerformanceInfo.c)
 *     PmWmiFunctionControl @ 0x1C001F1E0 (PmWmiFunctionControl.c)
 *     PmIoctlPerformance @ 0x1C00233EC (PmIoctlPerformance.c)
 * Callees:
 *     memset @ 0x1C0009F00 (memset.c)
 */

__int64 __fastcall PmWmiCounterEnable(struct _KMUTANT **a1)
{
  unsigned int v1; // ebx
  struct _KMUTANT *v3; // rax
  __int64 MaximumProcessorCount; // r15
  ULONG ActiveProcessorCount; // r14d
  SIZE_T v7; // rsi
  struct _KMUTANT *PoolWithTag; // rax
  struct _KMUTANT *v9; // rbp
  struct _KMUTANT *v10; // rsi
  _LIST_ENTRY *p_OwnerThread; // rbp
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  ULONG64 v15; // rax
  unsigned __int64 QpcTimeStamp; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v3 = *a1;
    if ( *a1 )
    {
      if ( !v3[1].Header.LockNV && !HIDWORD(v3[1].Header.WaitListHead.Flink) )
      {
        (*a1)[1].MutantListEntry.Blink = (_LIST_ENTRY *)KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
        if ( !LODWORD((*a1)[1].Header.WaitListHead.Flink) )
          (*a1)[1].MutantListEntry.Flink = (*a1)[1].MutantListEntry.Blink;
      }
      _InterlockedIncrement(&(*a1)[1].Header.Lock);
    }
    else
    {
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      v7 = 8 * ((unsigned int)MaximumProcessorCount + 16 * ActiveProcessorCount) + 224;
      PoolWithTag = (struct _KMUTANT *)ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x45506D50u);
      v9 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, (unsigned int)v7);
        v10 = v9;
        p_OwnerThread = (_LIST_ENTRY *)&v9[1].OwnerThread;
        v12 = ((unsigned __int64)&p_OwnerThread[8] + 8 * MaximumProcessorCount) & 0xFFFFFFFFFFFFFF80uLL;
        v10[1].Header.WaitListHead.Blink = p_OwnerThread;
        if ( ActiveProcessorCount )
        {
          v13 = 0LL;
          v14 = ActiveProcessorCount;
          do
          {
            *(_LIST_ENTRY **)((char *)&v10[1].Header.WaitListHead.Blink->Flink + v13) = (_LIST_ENTRY *)v12;
            v12 += 128LL;
            v13 += 8LL;
            --v14;
          }
          while ( v14 );
        }
        v10[1].Header.LockNV = 1;
        v10[1].Header.SignalState = ActiveProcessorCount;
        v15 = KeQueryUnbiasedInterruptTimePrecise(&v17);
        v10[1].MutantListEntry.Flink = (_LIST_ENTRY *)v15;
        v10[1].MutantListEntry.Blink = (_LIST_ENTRY *)v15;
        KeInitializeMutex(v10, 0);
        *a1 = v10;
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
