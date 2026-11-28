/*
 * XREFs of NtfsFlushLsnStreamsWorker @ 0x1C003CC90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFlushLsnStreamsReal @ 0x1C00010C4 (NtfsFlushLsnStreamsReal.c)
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B114 (NtfsInitializeLocalIrpContext.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 */

LONG __fastcall NtfsFlushLsnStreamsWorker(_QWORD *a1)
{
  ULONG_PTR v2; // rax
  char v3; // al
  __int32 v4; // eax
  __int64 v5; // r8
  LONG result; // eax
  _QWORD v7[2]; // [rsp+38h] [rbp-280h] BYREF
  _BYTE v8[40]; // [rsp+48h] [rbp-270h] BYREF
  __int16 v9; // [rsp+70h] [rbp-248h] BYREF
  int v10; // [rsp+78h] [rbp-240h]
  int v11; // [rsp+7Ch] [rbp-23Ch]
  __int64 v12; // [rsp+B0h] [rbp-208h]

  v7[1] = a1;
  memset(v8, 0, sizeof(v8));
  v7[0] = a1[2];
  NtfsInitializeLocalIrpContext(0LL, &v9);
  v2 = NtfsInitializeTopLevelIrp((__int64)v8, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v9, v2);
  NtfsSetIrpContextVcb((__int64)&v9, *a1);
  v10 &= ~1u;
  v3 = NtfsAcquireSharedVcb(&v9, *a1, 0LL);
  v10 |= 1u;
  if ( v3 )
  {
    v4 = NtfsFlushLsnStreamsReal(
           (__int64)&v9,
           *a1,
           *((_BYTE *)a1 + 8),
           *((_BYTE *)a1 + 9),
           *((_BYTE *)a1 + 10),
           (unsigned __int64)v7 & -(__int64)(*((_BYTE *)a1 + 9) != 0));
    if ( v4 )
      _InterlockedExchange((volatile __int32 *)a1 + 7, v4);
    ExReleaseResourceLite((PERESOURCE)(*a1 + 2232LL));
  }
  v12 = 0LL;
  v11 &= ~0x100000u;
  NtfsPurgeFileRecordCache((__int64)&v9);
  NtfsCleanupIrpContext((__int64)&v9, 1LL, v5);
  result = _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 6, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent((PRKEVENT)(a1 + 4), 0, 0);
  return result;
}
