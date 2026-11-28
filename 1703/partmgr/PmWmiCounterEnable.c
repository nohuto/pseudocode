/*
 * XREFs of PmWmiCounterEnable @ 0x1C001C7C0
 * Callers:
 *     PmStartDevice @ 0x1C00053CC (PmStartDevice.c)
 *     PmIoctlGetPerformanceInfo @ 0x1C0018888 (PmIoctlGetPerformanceInfo.c)
 *     PmWmiFunctionControl @ 0x1C001D3F0 (PmWmiFunctionControl.c)
 *     PmIoctlPerformance @ 0x1C0021708 (PmIoctlPerformance.c)
 * Callees:
 *     memset @ 0x1C0008800 (memset.c)
 */

__int64 __fastcall PmWmiCounterEnable(struct _KMUTANT **a1)
{
  unsigned int v1; // ebx
  struct _KMUTANT *v3; // rax
  __int64 MaximumProcessorCount; // r15
  ULONG ActiveProcessorCount; // r14d
  SIZE_T v6; // rsi
  struct _KMUTANT *PoolWithTag; // rax
  struct _KMUTANT *v8; // rbp
  struct _KMUTANT *v9; // rsi
  _LIST_ENTRY *p_OwnerThread; // rbp
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  ULONG64 v14; // rax
  unsigned __int64 v16; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v3 = *a1;
    if ( *a1 )
    {
      if ( !v3[1].Header.LockNV && !HIDWORD(v3[1].Header.WaitListHead.Flink) )
      {
        (*a1)[1].MutantListEntry.Blink = (_LIST_ENTRY *)KeQueryUnbiasedInterruptTimePrecise(&v16);
        if ( !LODWORD((*a1)[1].Header.WaitListHead.Flink) )
          (*a1)[1].MutantListEntry.Flink = (*a1)[1].MutantListEntry.Blink;
      }
      _InterlockedIncrement(&(*a1)[1].Header.Lock);
    }
    else
    {
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      v6 = 8 * ((unsigned int)MaximumProcessorCount + 16 * ActiveProcessorCount) + 224;
      PoolWithTag = (struct _KMUTANT *)ExAllocatePoolWithTag((POOL_TYPE)512, v6, 0x45506D50u);
      v8 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, (unsigned int)v6);
        v9 = v8;
        p_OwnerThread = (_LIST_ENTRY *)&v8[1].OwnerThread;
        v11 = ((unsigned __int64)&p_OwnerThread[8] + 8 * MaximumProcessorCount) & 0xFFFFFFFFFFFFFF80uLL;
        v9[1].Header.WaitListHead.Blink = p_OwnerThread;
        if ( ActiveProcessorCount )
        {
          v12 = 0LL;
          v13 = ActiveProcessorCount;
          do
          {
            *(_LIST_ENTRY **)((char *)&v9[1].Header.WaitListHead.Blink->Flink + v12) = (_LIST_ENTRY *)v11;
            v11 += 128LL;
            v12 += 8LL;
            --v13;
          }
          while ( v13 );
        }
        v9[1].Header.LockNV = 1;
        v9[1].Header.SignalState = ActiveProcessorCount;
        v14 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
        v9[1].MutantListEntry.Flink = (_LIST_ENTRY *)v14;
        v9[1].MutantListEntry.Blink = (_LIST_ENTRY *)v14;
        KeInitializeMutex(v9, 0);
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
