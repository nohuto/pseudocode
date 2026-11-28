/*
 * XREFs of LfsFreeSpanningBuffer @ 0x1C009FD50
 * Callers:
 *     LfsReadNextLogRecord @ 0x1C009EF2C (LfsReadNextLogRecord.c)
 *     LfsFindLogRecord @ 0x1C009F9E4 (LfsFindLogRecord.c)
 *     LfsCleanupLeb @ 0x1C009FC44 (LfsCleanupLeb.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsFreeSpanningBuffer(__int64 a1, void *a2)
{
  __int64 v2; // rbx
  int v3; // edi

  v2 = *(_QWORD *)(a1 + 544);
  if ( a2 == *(void **)v2 )
  {
    v3 = 1;
  }
  else
  {
    if ( a2 != *(void **)(v2 + 8) )
    {
      ExFreePoolWithTag(a2, 0);
      return;
    }
    v3 = 2;
  }
  ExAcquireFastMutex((PFAST_MUTEX)(v2 + 32));
  *(_DWORD *)(v2 + 24) &= ~v3;
  if ( (*(_DWORD *)(v2 + 24) & 3) == 0 )
  {
    *(_QWORD *)(v2 + 16) = 0LL;
    KeSetEvent((PRKEVENT)(v2 + 88), 0, 0);
  }
  ExReleaseFastMutex((PFAST_MUTEX)(v2 + 32));
}
