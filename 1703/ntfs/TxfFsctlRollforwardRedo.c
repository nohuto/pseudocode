/*
 * XREFs of TxfFsctlRollforwardRedo @ 0x1C01ED7F4
 * Callers:
 *     TxfFsctl @ 0x1C0156920 (TxfFsctl.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRollforwardRedo @ 0x1C0135190 (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C013EBF4 (TxfCleanTxfDir.c)
 */

__int64 __fastcall TxfFsctlRollforwardRedo(_FILE_OBJECT *a1, __int64 a2, CLFS_LSN *a3, _DWORD *a4)
{
  const CLFS_LSN *v7; // rdi
  unsigned __int32 v8; // ebx
  __int64 v10; // r8
  CLFS_RECORD_INDEX idxRecord; // eax
  CLFS_LSN *v12; // rbx
  _QWORD *v13; // r14

  v7 = *(const CLFS_LSN **)(a2 + 288);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 2690498LL);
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
        v10 = 2690538LL;
        goto LABEL_11;
      }
      if ( (idxRecord & 1) != 0 )
        v12 = a3 + 1;
      else
        v12 = 0LL;
      v13 = (_QWORD *)((unsigned __int64)a3 & -(__int64)((idxRecord & 2) != 0));
      if ( v13 )
      {
        if ( v12 )
        {
          v8 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_43;
          v10 = 2690554LL;
          goto LABEL_11;
        }
      }
      else if ( v12 && ClfsLsnLess(v12, v7 + 51) )
      {
        v8 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_43;
        v10 = 2690565LL;
        goto LABEL_11;
      }
      if ( v13 && (ClfsLsnInvalid(v7 + 54) || *v13 < (signed __int64)v7[55].ullOffset) )
      {
        v8 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_43;
        v10 = 2690579LL;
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
        v10 = 2690593LL;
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
        v10 = 2690526LL;
        goto LABEL_11;
      }
      v8 = 1075380276;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 2690521LL;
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
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2690502LL);
  return v8;
}
