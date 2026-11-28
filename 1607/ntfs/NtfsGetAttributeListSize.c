/*
 * XREFs of NtfsGetAttributeListSize @ 0x1C00A310C
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003FAC (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001ACEC (NtfsFlushStreamThroughCache.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0105FE0 (NtfsTelemetryVolumeInfo.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01496A0 (NtfsCheckSecurityFragmentation.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall NtfsGetAttributeListSize(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  char v6; // r15
  char v7; // r12
  _QWORD *NextChildScb; // rax
  __int64 v9; // rcx
  size_t v11; // [rsp+40h] [rbp-A8h]
  __int64 v12[17]; // [rsp+60h] [rbp-88h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(a2, v4, 0);
    v4 = (__int64)NextChildScb;
    if ( !NextChildScb )
      break;
    if ( *((_DWORD *)NextChildScb + 60) == 32 )
    {
      FsRtlAcquireHeaderMutex(NextChildScb + 13, NextChildScb + 18);
      v6 = 1;
      if ( (*(_DWORD *)(v4 + 184) & 0x200) == 0 )
        NtfsUpdateScbFromAttribute(a1);
      v5 = *(_QWORD *)(v4 + 32);
      goto LABEL_12;
    }
  }
  memset(v12, 0, 0x58uLL);
  v7 = 1;
  LODWORD(v11) = 0;
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0, 0LL, 0, 0LL, v11, (__int64)v12) )
  {
    if ( *(_BYTE *)(v12[0] + 8) )
      v5 = *(_QWORD *)(v12[0] + 48);
    else
      v5 = *(unsigned int *)(v12[0] + 16);
  }
LABEL_12:
  if ( v6 )
    FsRtlReleaseHeaderMutex(v4 + 104, v4 + 144);
  if ( v7 )
    NtfsCleanupAttributeContext(v9, v12);
  NtfsReleaseFcb(a1, a2);
  return v5;
}
