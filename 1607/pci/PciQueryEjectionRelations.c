/*
 * XREFs of PciQueryEjectionRelations @ 0x1C004A8D0
 * Callers:
 *     PciDevice_QueryDeviceRelations @ 0x1C002F460 (PciDevice_QueryDeviceRelations.c)
 * Callees:
 *     memmove @ 0x1C00090C0 (memmove.c)
 */

__int64 __fastcall PciQueryEjectionRelations(__int64 a1, unsigned int **a2)
{
  struct _KEVENT *v2; // r15
  int v5; // ebx
  _LIST_ENTRY *Flink; // rdx
  unsigned int *v7; // rdi
  _DWORD *PoolWithTag; // rax
  unsigned int *v9; // r14
  _LIST_ENTRY **v10; // rsi
  _LIST_ENTRY *i; // rbx

  v2 = *(struct _KEVENT **)(a1 + 80);
  v5 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v2[5], Executive, 0, 0, 0LL);
  Flink = v2[4].Header.WaitListHead.Flink;
  if ( Flink )
  {
    do
    {
      if ( Flink != (_LIST_ENTRY *)a1
        && ((__int64)Flink[89].Blink & 0x100LL) != 0
        && ((*(_BYTE *)(a1 + 28) ^ BYTE4(Flink[1].Blink)) & 0x1F) == 0 )
      {
        ++v5;
      }
      Flink = Flink[5].Blink;
    }
    while ( Flink );
    if ( v5 )
    {
      v7 = *a2;
      if ( *a2 )
        v5 += *v7;
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 8LL * (unsigned int)(v5 - 1) + 16, 0x42696350u);
      v9 = PoolWithTag;
      if ( PoolWithTag )
      {
        *PoolWithTag = v5;
        v10 = (_LIST_ENTRY **)(PoolWithTag + 2);
        if ( v7 )
        {
          memmove(PoolWithTag + 2, v7 + 2, 8LL * *v7);
          v10 += *v7;
          ExFreePoolWithTag(v7, 0);
        }
        for ( i = v2[4].Header.WaitListHead.Flink; i; i = i[5].Blink )
        {
          if ( i != (_LIST_ENTRY *)a1
            && ((__int64)i[89].Blink & 0x100LL) != 0
            && ((*(_BYTE *)(a1 + 28) ^ BYTE4(i[1].Blink)) & 0x1F) == 0 )
          {
            ObfReferenceObject(i[4].Flink);
            *v10++ = i[4].Flink;
          }
        }
        *a2 = v9;
      }
    }
  }
  KeSetEvent(v2 + 5, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
