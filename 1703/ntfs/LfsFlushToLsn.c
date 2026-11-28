/*
 * XREFs of LfsFlushToLsn @ 0x1C00AF740
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsFlushLsnStreams @ 0x1C009DC64 (NtfsFlushLsnStreams.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0136334 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0139908 (TxfMarkObjectAsClfsLog.c)
 *     TxfMakeRmLive @ 0x1C0143D38 (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C01457E4 (TxfTransMgrCheckpoint.c)
 *     TxfTransMgrPrepareCommit @ 0x1C014BF58 (TxfTransMgrPrepareCommit.c)
 *     NtfsStopLogFile @ 0x1C0159C9C (NtfsStopLogFile.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01F20EC (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfTransMgrAbort @ 0x1C0205A9C (TxfTransMgrAbort.c)
 * Callees:
 *     LfsFlushDiskCache @ 0x1C0005BD0 (LfsFlushDiskCache.c)
 *     LfsFlushToLsnPriv @ 0x1C00AF8C4 (LfsFlushToLsnPriv.c)
 */

__int64 __fastcall LfsFlushToLsn(__int64 a1, __int64 a2)
{
  unsigned int v4; // r15d
  bool v5; // r14
  __int64 v6; // r9
  __int64 v7; // rdi
  int v8; // eax

  v4 = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  v5 = qword_1C007E598 == 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    if ( (*(_DWORD *)(v7 + 428) & 0x400) == 0 )
    {
      if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v7 + 200) + 8LL)
        || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v7 + 208) + 20LL) )
      {
        ExRaiseStatus(-1073741790);
      }
      LOBYTE(v6) = v5;
      LfsFlushToLsnPriv(v7, a2, 0LL, v6);
      if ( a2 == 0x7FFFFFFFFFFFFFFFLL )
        a2 = *(_QWORD *)(v7 + 280);
      if ( a2 > *(_QWORD *)(v7 + 296) )
      {
        if ( v5 )
        {
          *(_QWORD *)(v7 + 296) = *(_QWORD *)(v7 + 280);
        }
        else
        {
          LfsFlushToLsnPriv(v7, 0x7FFFFFFFFFFFFFFFLL, 0LL, 0LL);
          v8 = LfsFlushDiskCache(a1, a2);
          v7 = *(_QWORD *)(a1 + 24);
          if ( v8 < 0 )
          {
            if ( !v7 )
              goto LABEL_19;
            ++*(_DWORD *)(v7 + 364);
          }
        }
      }
    }
    if ( v7 )
      v4 = *(_DWORD *)(v7 + 552);
  }
LABEL_19:
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v4;
}
