/*
 * XREFs of TxfFsctlRollforwardRedo @ 0x1C01D9F70
 * Callers:
 *     TxfFsctl @ 0x1C01D63F0 (TxfFsctl.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCleanTxfDir @ 0x1C011F6D8 (TxfCleanTxfDir.c)
 *     TxfRollforwardRedo @ 0x1C013DAB8 (TxfRollforwardRedo.c)
 */

__int64 __fastcall TxfFsctlRollforwardRedo(_FILE_OBJECT *a1, __int64 a2, CLFS_LSN *a3, _DWORD *a4)
{
  const CLFS_LSN *v7; // rdi
  unsigned __int32 v8; // ebx
  __int64 v10; // r8
  CLFS_RECORD_INDEX idxRecord; // eax
  CLFS_LSN *v12; // rbx
  CLFS_LSN *v13; // r14

  v7 = *(const CLFS_LSN **)(a2 + 280);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 2690497LL);
  if ( a3 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v7[3].ullOffset + 912), 1u);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)&v7[16].offset.cidContainer, 4, 4) == 1 )
    {
      idxRecord = a3[3].offset.idxRecord;
      if ( (idxRecord & 0xFFFFFFFC) != 0 )
      {
        v8 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_43;
        v10 = 2690537LL;
        goto LABEL_11;
      }
      if ( (idxRecord & 1) != 0 )
        v12 = a3 + 1;
      else
        v12 = 0LL;
      v13 = (CLFS_LSN *)((unsigned __int64)a3 & -(__int64)((idxRecord & 2) != 0));
      if ( v13 )
      {
        if ( v12 )
        {
          v8 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_43;
          v10 = 2690553LL;
          goto LABEL_11;
        }
      }
      else if ( v12 && ClfsLsnLess(v12, v7 + 51) )
      {
        v8 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_43;
        v10 = 2690564LL;
        goto LABEL_11;
      }
      if ( v13 && (ClfsLsnInvalid(v7 + 54) || (signed __int64)v13->ullOffset < (signed __int64)v7[55].ullOffset) )
      {
        v8 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_43;
        v10 = 2690578LL;
        goto LABEL_11;
      }
      if ( !v12 || !ClfsLsnInvalid(v7 + 54) && !ClfsLsnLess(v12, v7 + 54) )
      {
        if ( (v7[16].offset.idxRecord & 8) == 0 )
          TxfCleanTxfDir(a1, (__int64)v7);
        v7[16].offset.idxRecord |= 8u;
        NtfsPurgeFileRecordCache((__int64)a1);
        *((_DWORD *)a1 + 1) |= 0x200u;
        v8 = TxfRollforwardRedo((__int64)v7, v12, v13);
        if ( !v8 )
        {
          a3[2] = v7[56];
          *a4 = 32;
        }
        goto LABEL_43;
      }
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 2690592LL;
        goto LABEL_11;
      }
    }
    else
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)&v7[16].offset.cidContainer, 4, 4) != 2 )
      {
        v8 = -1072103419;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_43;
        v10 = 2690525LL;
        goto LABEL_11;
      }
      v8 = 1075380276;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 2690520LL;
LABEL_11:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v10);
      }
    }
LABEL_43:
    *((_DWORD *)a1 + 1) &= ~0x200u;
    ExReleaseResourceLite((PERESOURCE)(v7[3].ullOffset + 912));
    return v8;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2690501LL);
  return v8;
}
