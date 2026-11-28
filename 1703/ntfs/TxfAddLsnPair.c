/*
 * XREFs of TxfAddLsnPair @ 0x1C015A114
 * Callers:
 *     TxfProcessCancelList @ 0x1C001F92C (TxfProcessCancelList.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 * Callees:
 *     TxfUpdateHighestFlushedLsnWithHint @ 0x1C00299D0 (TxfUpdateHighestFlushedLsnWithHint.c)
 *     LfsQueryLastLsn @ 0x1C0106B58 (LfsQueryLastLsn.c)
 *     TxfFlushToLsn @ 0x1C0136844 (TxfFlushToLsn.c)
 */

void __fastcall TxfAddLsnPair(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 LastLsn; // rbx
  __int16 v5; // ax
  __int64 v6; // rdx
  __int64 v7; // rax
  CLFS_LSN *v8; // rdi
  CLFS_LSN v9; // rax
  __int16 v10; // cx
  __int16 v11; // bp
  __int16 v12; // ax
  struct _FAST_MUTEX *v13; // rcx
  int v14; // edi
  CLFS_LSN v15; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 376);
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 224LL));
  while ( v2 && (*(_BYTE *)(v2 + 30) & 1) == 0 )
    v2 = *(_QWORD *)(v2 + 16);
  ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
  while ( ((*(_WORD *)(a1 + 8904) + 1) & 0x1FF) == *(_WORD *)(a1 + 8906) )
  {
    v10 = *(_WORD *)(a1 + 8904);
    v11 = v10 + 511;
    v12 = v10 - 1;
    v13 = *(struct _FAST_MUTEX **)(a1 + 8912);
    v15 = *(CLFS_LSN *)(a1 + 16LL * (v12 & 0x1FF) + 720);
    ExReleaseFastMutex(v13);
    v14 = TxfFlushToLsn(a1, v15.ullOffset);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
    if ( v14 >= 0 )
    {
      ++*(_DWORD *)(a1 + 8932);
      TxfUpdateHighestFlushedLsnWithHint(a1, &v15, v11 & 0x1FF);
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
      if ( v7 == LastLsn )
      {
        v8 = (CLFS_LSN *)(v6 + a1);
        if ( ClfsLsnLess((const CLFS_LSN *)(v6 + a1 + 720), (const CLFS_LSN *)v2) )
        {
          v9 = *(CLFS_LSN *)v2;
          v2 = 0LL;
          v8[90] = v9;
        }
      }
      else
      {
        v2 &= -(__int64)(ClfsLsnLess((const CLFS_LSN *)(v6 + a1 + 720), (const CLFS_LSN *)v2) != 0);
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
