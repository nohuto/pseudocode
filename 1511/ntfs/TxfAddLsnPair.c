/*
 * XREFs of TxfAddLsnPair @ 0x1C0144700
 * Callers:
 *     TxfProcessCancelList @ 0x1C001C9BC (TxfProcessCancelList.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 * Callees:
 *     TxfUpdateHighestFlushedLsnWithHint @ 0x1C00283B8 (TxfUpdateHighestFlushedLsnWithHint.c)
 *     LfsQueryLastLsn @ 0x1C00ABB64 (LfsQueryLastLsn.c)
 *     TxfFlushToLsn @ 0x1C0131274 (TxfFlushToLsn.c)
 */

void __fastcall TxfAddLsnPair(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 LastLsn; // rbx
  int v5; // ecx
  __int64 v6; // rcx
  __int64 v7; // rax
  CLFS_LSN *v8; // rdi
  CLFS_LSN v9; // rax
  struct _FAST_MUTEX *v10; // rcx
  __int64 v11; // rbp
  int v12; // edi
  CLFS_LSN v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 376);
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 216LL));
  while ( v2 && (*(_BYTE *)(v2 + 30) & 1) == 0 )
    v2 = *(_QWORD *)(v2 + 16);
  ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
  while ( (*(unsigned __int16 *)(a1 + 8904) + 1) % 512 == *(unsigned __int16 *)(a1 + 8906) )
  {
    v10 = *(struct _FAST_MUTEX **)(a1 + 8912);
    v11 = (*(unsigned __int16 *)(a1 + 8904) + 511) % 512;
    v13 = *(CLFS_LSN *)(a1 + 16 * v11 + 720);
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
    v5 = *(unsigned __int16 *)(a1 + 8904);
    if ( (_WORD)v5 != *(_WORD *)(a1 + 8906) )
    {
      v6 = 16LL * (unsigned __int16)((v5 + 511) % 512);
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
        v2 &= -(__int64)(ClfsLsnLess((const CLFS_LSN *)(a1 + v6 + 720), (const CLFS_LSN *)v2) != 0);
      }
    }
    if ( v2 )
    {
      *(_QWORD *)(a1 + 16LL * *(unsigned __int16 *)(a1 + 8904) + 712) = LastLsn;
      *(_QWORD *)(a1 + 16LL * *(unsigned __int16 *)(a1 + 8904) + 720) = *(_QWORD *)v2;
      *(_WORD *)(a1 + 8904) = (*(unsigned __int16 *)(a1 + 8904) + 513) % 512;
    }
  }
  ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
}
