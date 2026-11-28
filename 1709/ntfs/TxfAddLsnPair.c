/*
 * XREFs of TxfAddLsnPair @ 0x1C0168430
 * Callers:
 *     TxfProcessCancelList @ 0x1C0021E8C (TxfProcessCancelList.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 * Callees:
 *     TxfUpdateHighestFlushedLsnWithHint @ 0x1C002D908 (TxfUpdateHighestFlushedLsnWithHint.c)
 *     LfsQueryLastLsn @ 0x1C0103ED0 (LfsQueryLastLsn.c)
 *     TxfFlushToLsn @ 0x1C0146868 (TxfFlushToLsn.c)
 */

void __fastcall TxfAddLsnPair(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 LastLsn; // rbx
  __int16 v5; // ax
  __int64 v6; // rdi
  __int64 v7; // rax
  const CLFS_LSN *v8; // rcx
  CLFS_LSN v9; // rax
  struct _FAST_MUTEX *v10; // rcx
  unsigned __int16 v11; // bp
  int v12; // edi
  CLFS_LSN v13; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 376);
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 224LL));
  while ( v2 && (*(_BYTE *)(v2 + 30) & 1) == 0 )
    v2 = *(_QWORD *)(v2 + 16);
  ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
  while ( ((*(_WORD *)(a1 + 8904) + 1) & 0x1FF) == *(_WORD *)(a1 + 8906) )
  {
    v10 = *(struct _FAST_MUTEX **)(a1 + 8912);
    v11 = (*(_WORD *)(a1 + 8904) - 1) & 0x1FF;
    v13 = *(CLFS_LSN *)(a1 + 16LL * ((*(unsigned __int16 *)(a1 + 8904) - 1) & 0x1FF) + 720);
    ExReleaseFastMutex(v10);
    v12 = TxfFlushToLsn(a1, v13.ullOffset);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
    if ( v12 >= 0 )
    {
      ++*(_DWORD *)(a1 + 8932);
      TxfUpdateHighestFlushedLsnWithHint(a1, &v13, v11);
    }
  }
  if ( v2 )
  {
    v5 = *(_WORD *)(a1 + 8904);
    if ( v5 != *(_WORD *)(a1 + 8906) )
    {
      v6 = 16LL * ((v5 - 1) & 0x1FF);
      v7 = *(_QWORD *)(v6 + a1 + 712);
      if ( v7 > LastLsn )
        LastLsn = *(_QWORD *)(v6 + a1 + 712);
      v8 = (const CLFS_LSN *)(v6 + a1 + 720);
      if ( v7 == LastLsn )
      {
        if ( ClfsLsnLess(v8, (const CLFS_LSN *)v2) )
        {
          v9 = *(CLFS_LSN *)v2;
          v2 = 0LL;
          *(CLFS_LSN *)(v6 + a1 + 720) = v9;
        }
      }
      else
      {
        v2 &= -(__int64)(ClfsLsnLess(v8, (const CLFS_LSN *)v2) != 0);
      }
    }
    if ( v2 )
    {
      *(_QWORD *)(a1 + 16LL * *(unsigned __int16 *)(a1 + 8904) + 712) = LastLsn;
      *(_QWORD *)(a1 + 16LL * *(unsigned __int16 *)(a1 + 8904) + 720) = *(_QWORD *)v2;
      *(_WORD *)(a1 + 8904) = (*(_WORD *)(a1 + 8904) + 1) & 0x1FF;
    }
  }
  ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
}
