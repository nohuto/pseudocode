/*
 * XREFs of IppNotifyDad @ 0x1C0169F28
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0004F48 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C00365F4 (IppHandleNeighborSolicitation.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

void __fastcall IppNotifyDad(__int64 a1, unsigned int a2, int a3, __int64 a4, size_t Size)
{
  __int64 v6; // r15
  __int64 v9; // rdx
  unsigned __int64 v10; // r8
  char *PoolWithTag; // rdi
  struct _IO_WORKITEM *WorkItem; // r14
  _BYTE *v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rdx
  _BYTE *v16; // rcx
  __int64 v17; // rbp
  __int64 v18; // rdx

  v6 = a2;
  v9 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v10 = (v9 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v9) >> 1)) >> 8;
  if ( (unsigned int)(v10 - LastDadTickTime) >= 0x258 || !LastDadTickTime )
  {
    LastDadTickTime = v10;
    if ( !(_DWORD)v10 )
      LastDadTickTime = -1;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x676E7049u);
    if ( PoolWithTag )
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      if ( WorkItem )
      {
        if ( (_DWORD)v6 )
        {
          v13 = PoolWithTag + 8;
          v14 = a1 - (_QWORD)PoolWithTag;
          v15 = v6;
          do
          {
            *v13 = v13[v14 - 8];
            ++v13;
            --v15;
          }
          while ( v15 );
        }
        if ( a4 )
        {
          if ( (_DWORD)Size )
          {
            v16 = PoolWithTag + 24;
            v17 = a4 - (_QWORD)PoolWithTag;
            v18 = (unsigned int)Size;
            do
            {
              *v16 = v16[v17 - 24];
              ++v16;
              --v18;
            }
            while ( v18 );
          }
        }
        else if ( (_DWORD)Size )
        {
          memset(PoolWithTag + 24, 0, (unsigned int)Size);
        }
        *(_QWORD *)PoolWithTag = WorkItem;
        *((_DWORD *)PoolWithTag + 15) = v6;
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
