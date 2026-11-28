/*
 * XREFs of NtfsFlushLsnStreamsWorker @ 0x1C003BA30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005C8C (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000E720 (NtfsInitializeLocalIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0027004 (NtfsFlushLsnStreamsReal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 */

LONG __fastcall NtfsFlushLsnStreamsWorker(_QWORD *a1)
{
  ULONG_PTR v2; // rax
  char v3; // al
  __int32 v4; // eax
  LONG result; // eax
  __int64 v6; // [rsp+40h] [rbp-278h] BYREF
  _BYTE v7[40]; // [rsp+48h] [rbp-270h] BYREF
  __int16 v8; // [rsp+70h] [rbp-248h] BYREF
  int v9; // [rsp+78h] [rbp-240h]
  int v10; // [rsp+7Ch] [rbp-23Ch]
  __int64 v11; // [rsp+B0h] [rbp-208h]

  memset(v7, 0, sizeof(v7));
  v6 = a1[2];
  NtfsInitializeLocalIrpContext(0LL, &v8);
  v2 = NtfsInitializeTopLevelIrp((__int64)v7, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v8, v2);
  NtfsSetIrpContextVcb((__int64)&v8, *a1);
  v9 &= ~1u;
  v3 = NtfsAcquireSharedVcb(&v8, *a1, 0LL);
  v9 |= 1u;
  if ( v3 )
  {
    v4 = NtfsFlushLsnStreamsReal(
           (__int64)&v8,
           *a1,
           *((_BYTE *)a1 + 8),
           *((_BYTE *)a1 + 9),
           *((_BYTE *)a1 + 10),
           (unsigned __int64)&v6 & -(__int64)(*((_BYTE *)a1 + 9) != 0));
    if ( v4 )
      _InterlockedExchange((volatile __int32 *)a1 + 7, v4);
    ExReleaseResourceLite((PERESOURCE)(*a1 + 2176LL));
  }
  v11 = 0LL;
  v10 &= ~0x100000u;
  NtfsPurgeFileRecordCache((__int64)&v8);
  NtfsCleanupIrpContext((__int64)&v8, 1LL);
  result = _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 6, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent((PRKEVENT)(a1 + 4), 0, 0);
  return result;
}
