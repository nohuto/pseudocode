/*
 * XREFs of NtfsAcquirePagingResourceShared @ 0x1C0005980
 * Callers:
 *     NtfsAcquireScbForReadAhead @ 0x1C00057D0 (NtfsAcquireScbForReadAhead.c)
 *     NtfsAcquireFileForCcFlush @ 0x1C0005870 (NtfsAcquireFileForCcFlush.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001ACEC (NtfsFlushStreamThroughCache.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003A11C (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C003CA58 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsMdlReadA @ 0x1C00AB290 (NtfsMdlReadA.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00C5890 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsOffloadRead @ 0x1C00FD9FC (NtfsOffloadRead.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0101930 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsScanEntireBitmap @ 0x1C011BE68 (NtfsScanEntireBitmap.c)
 *     NtfsFileLevelTrim @ 0x1C01431F4 (NtfsFileLevelTrim.c)
 *     NtfsCompleteMdl @ 0x1C017E190 (NtfsCompleteMdl.c)
 *     NtfsOffloadWrite @ 0x1C019960C (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquirePagingResourceShared(__int64 a1, __int64 a2, BOOLEAN a3)
{
  __int64 v3; // rcx

  v3 = 0LL;
  if ( *(_WORD *)a2 == 1794 )
  {
    v3 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v3 = *(_QWORD *)(a2 + 168);
  }
  return ExAcquireResourceSharedLite(*(PERESOURCE *)(v3 + 104), a3);
}
