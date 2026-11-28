/*
 * XREFs of LfsAllocateSpanningBuffer @ 0x1C021D24C
 * Callers:
 *     LfsFindLogRecord @ 0x1C0150758 (LfsFindLogRecord.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C00079EC (LfsReleaseLfcb.c)
 */

PVOID __fastcall LfsAllocateSpanningBuffer(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  PVOID PoolWithTag; // rdi
  char v4; // si
  SIZE_T v5; // r12
  struct _KTHREAD *CurrentThread; // r15
  int v8; // eax
  char v9; // r14
  int v10; // eax

  v2 = *(_QWORD *)(a1 + 544);
  PoolWithTag = 0LL;
  v4 = 0;
  v5 = a2;
  while ( 1 )
  {
    if ( (unsigned int)v5 > 0x10000 )
    {
      if ( v4 )
        ExRaiseStatus(-1073741670);
      goto LABEL_18;
    }
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread == *(struct _KTHREAD **)(v2 + 16) )
      break;
    v9 = 1;
    while ( 1 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(v2 + 32));
      if ( !*(_QWORD *)(v2 + 16) )
        break;
      if ( !v4 )
        goto LABEL_16;
      if ( v9 )
      {
        LfsReleaseLfcb(a1);
        v9 = 0;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(v2 + 32));
      KeWaitForSingleObject((PVOID)(v2 + 88), Executive, 0, 0, 0LL);
    }
    PoolWithTag = *(PVOID *)v2;
    *(_DWORD *)(v2 + 24) |= 1u;
    *(_QWORD *)(v2 + 16) = CurrentThread;
    KeClearEvent((PRKEVENT)(v2 + 88));
    if ( !v9 )
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 456), 1u);
LABEL_16:
    ExReleaseFastMutex((PFAST_MUTEX)(v2 + 32));
LABEL_18:
    if ( !PoolWithTag )
      goto LABEL_19;
LABEL_20:
    v4 = 1;
    if ( PoolWithTag )
      return PoolWithTag;
  }
  v8 = *(_DWORD *)(v2 + 24);
  if ( (v8 & 1) != 0 )
  {
    if ( (v8 & 2) == 0 )
    {
      PoolWithTag = *(PVOID *)(v2 + 8);
      v10 = v8 | 2;
      goto LABEL_24;
    }
    if ( v4 )
      ExRaiseStatus(-1073741670);
LABEL_19:
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v5, 0x5073664Cu);
    goto LABEL_20;
  }
  PoolWithTag = *(PVOID *)v2;
  v10 = v8 | 1;
LABEL_24:
  *(_DWORD *)(v2 + 24) = v10;
  return PoolWithTag;
}
