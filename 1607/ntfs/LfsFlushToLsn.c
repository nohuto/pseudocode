/*
 * XREFs of LfsFlushToLsn @ 0x1C00FB710
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     TxfMakeRmLive @ 0x1C012BE6C (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C012D774 (TxfTransMgrCheckpoint.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C013EC70 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C014310C (TxfMarkObjectAsClfsLog.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsFlushLsnStreams @ 0x1C0191254 (NtfsFlushLsnStreams.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     NtfsStopLogFile @ 0x1C01A9548 (NtfsStopLogFile.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01E0EA4 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfTransMgrAbort @ 0x1C01F6A2C (TxfTransMgrAbort.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01F719C (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C0019150 (LfsReleaseLch.c)
 *     LfsFlushDiskCache @ 0x1C00192A4 (LfsFlushDiskCache.c)
 *     LfsFlushToLsnPriv @ 0x1C00FB890 (LfsFlushToLsnPriv.c)
 */

__int64 __fastcall LfsFlushToLsn(__int64 a1, __int64 a2)
{
  unsigned int v3; // r14d
  bool v4; // si
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rax
  int v8; // eax

  v3 = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  v4 = qword_1C0078578 == 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 )
  {
    if ( (*(_DWORD *)(v6 + 428) & 0x400) == 0 )
    {
      if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v6 + 200) + 8LL)
        || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v6 + 208) + 20LL) )
      {
        ExRaiseStatus(-1073741790);
      }
      LOBYTE(v5) = v4;
      LfsFlushToLsnPriv(v6, a2, 0LL, v5);
      v7 = a2;
      if ( a2 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v7 = *(_QWORD *)(v6 + 280);
        a2 = v7;
      }
      if ( v7 > *(_QWORD *)(v6 + 296) )
      {
        if ( v4 )
        {
          *(_QWORD *)(v6 + 296) = *(_QWORD *)(v6 + 280);
        }
        else
        {
          LfsFlushToLsnPriv(v6, 0x7FFFFFFFFFFFFFFFLL, 0LL, 0LL);
          v8 = LfsFlushDiskCache(a1, a2);
          v6 = *(_QWORD *)(a1 + 24);
          if ( v8 < 0 )
          {
            if ( !v6 )
              goto LABEL_19;
            ++*(_DWORD *)(v6 + 364);
          }
        }
      }
    }
    if ( v6 )
      v3 = *(_DWORD *)(v6 + 552);
  }
LABEL_19:
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v3;
}
