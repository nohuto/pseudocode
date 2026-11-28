/*
 * XREFs of NtfsGetAttributeListSize @ 0x1C009F540
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003478 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0017D00 (NtfsFlushStreamThroughCache.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0094D98 (NtfsTelemetryVolumeInfo.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C0107E08 (NtfsCheckSecurityFragmentation.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall NtfsGetAttributeListSize(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  char v6; // r15
  _QWORD *NextChildScb; // rax
  __int64 v8; // rcx
  char v10; // [rsp+50h] [rbp-98h]
  _QWORD *v11; // [rsp+58h] [rbp-90h]
  _QWORD v12[17]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v13; // [rsp+100h] [rbp+18h]

  v4 = 0LL;
  v5 = 0LL;
  v13 = 0LL;
  v6 = 0;
  v10 = 0;
  NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(a2, v4, 0);
    v4 = (__int64)NextChildScb;
    v11 = NextChildScb;
    if ( !NextChildScb )
      break;
    if ( *((_DWORD *)NextChildScb + 60) == 32 )
    {
      FsRtlAcquireHeaderMutex(NextChildScb + 13);
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 144));
      v6 = 1;
      v4 = (__int64)v11;
      if ( (v11[23] & 0x200) == 0 )
        NtfsUpdateScbFromAttribute(a1, v11, 0LL);
      v5 = v11[4];
      goto LABEL_8;
    }
  }
  memset(v12, 0, 0x58uLL);
  v10 = 1;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v12) )
    goto LABEL_13;
  if ( *(_BYTE *)(v12[0] + 8LL) )
    v5 = *(_QWORD *)(v12[0] + 48LL);
  else
    v5 = *(unsigned int *)(v12[0] + 16LL);
LABEL_8:
  v13 = v5;
LABEL_13:
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 144));
    FsRtlReleaseHeaderMutex(v11 + 13);
    v5 = v13;
  }
  if ( v10 )
    NtfsCleanupAttributeContext(v8, v12);
  NtfsReleaseFcb(a1, a2);
  return v5;
}
