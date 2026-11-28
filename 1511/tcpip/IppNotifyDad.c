/*
 * XREFs of IppNotifyDad @ 0x1C0159AA4
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0027C38 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C0028F70 (IppHandleNeighborSolicitation.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall IppNotifyDad(__int64 a1, unsigned int a2, int a3, __int64 a4, size_t Size)
{
  __int64 v5; // r14
  __int64 v8; // rdx
  unsigned __int64 v9; // r8
  char *PoolWithTag; // rbx
  struct _IO_WORKITEM *WorkItem; // rbp
  _BYTE *v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rdx
  _BYTE *v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // rdx

  v5 = a2;
  v8 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v9 = (v8 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v8) >> 1)) >> 8;
  if ( (unsigned int)(v9 - LastDadTickTime) >= 0x258 || !LastDadTickTime )
  {
    LastDadTickTime = v9;
    if ( !(_DWORD)v9 )
      LastDadTickTime = -1;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x676E7049u);
    if ( PoolWithTag )
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      if ( WorkItem )
      {
        if ( (_DWORD)v5 )
        {
          v12 = PoolWithTag + 8;
          v13 = a1 - (_QWORD)PoolWithTag;
          v14 = v5;
          do
          {
            *v12 = v12[v13 - 8];
            ++v12;
            --v14;
          }
          while ( v14 );
        }
        if ( a4 )
        {
          if ( (_DWORD)Size )
          {
            v15 = PoolWithTag + 24;
            v16 = a4 - (_QWORD)PoolWithTag;
            v17 = (unsigned int)Size;
            do
            {
              *v15 = v15[v16 - 24];
              ++v15;
              --v17;
            }
            while ( v17 );
          }
        }
        else if ( (_DWORD)Size )
        {
          memset(PoolWithTag + 24, 0, (unsigned int)Size);
        }
        *(_QWORD *)PoolWithTag = WorkItem;
        *((_DWORD *)PoolWithTag + 15) = v5;
        *((_DWORD *)PoolWithTag + 16) = Size;
        *((_DWORD *)PoolWithTag + 17) = -1073737625;
        *((_DWORD *)PoolWithTag + 14) = a3;
        IoQueueWorkItem(WorkItem, IppNotifyDadWorker, DelayedWorkQueue, PoolWithTag);
      }
      else
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
}
