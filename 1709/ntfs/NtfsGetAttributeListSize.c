/*
 * XREFs of NtfsGetAttributeListSize @ 0x1C00AC3D4
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003EA8 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001D7E0 (NtfsFlushStreamThroughCache.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C00E3080 (NtfsTelemetryVolumeInfo.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C015440C (NtfsCheckSecurityFragmentation.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsGetAttributeListSize(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  char v6; // r15
  char v7; // r12
  _QWORD *NextChildScb; // rax
  __int64 v9; // rcx
  _QWORD v11[17]; // [rsp+60h] [rbp-88h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
  do
  {
    NextChildScb = NtfsGetNextChildScb(a2, v4, 0);
    v4 = (__int64)NextChildScb;
  }
  while ( NextChildScb && *((_DWORD *)NextChildScb + 60) != 32 );
  if ( NextChildScb )
  {
    FsRtlAcquireHeaderMutex(NextChildScb + 13, NextChildScb + 18);
    v6 = 1;
    if ( (*(_DWORD *)(v4 + 184) & 0x200) == 0 )
      NtfsUpdateScbFromAttribute(a1, v4, 0LL);
    v5 = *(_QWORD *)(v4 + 32);
  }
  else
  {
    memset(v11, 0, 0x58uLL);
    v7 = 1;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v11) )
    {
      if ( *(_BYTE *)(v11[0] + 8LL) )
        v5 = *(_QWORD *)(v11[0] + 48LL);
      else
        v5 = *(unsigned int *)(v11[0] + 16LL);
    }
  }
  if ( v6 )
    FsRtlReleaseHeaderMutex(v4 + 104, v4 + 144);
  if ( v7 )
    NtfsCleanupAttributeContext(v9, v11);
  NtfsReleaseFcb(a1, a2);
  return v5;
}
