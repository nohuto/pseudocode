/*
 * XREFs of NtfsFlushLsnStreamsWorker @ 0x1C002D0F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C00242E4 (NtfsFlushLsnStreamsReal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 */

LONG __fastcall NtfsFlushLsnStreamsWorker(_QWORD *a1)
{
  ULONG_PTR v2; // rax
  char v3; // al
  __int64 v4; // r8
  __int32 v5; // eax
  LONG result; // eax
  _QWORD v7[2]; // [rsp+38h] [rbp-280h] BYREF
  _BYTE v8[40]; // [rsp+48h] [rbp-270h] BYREF
  _BYTE v9[8]; // [rsp+70h] [rbp-248h] BYREF
  int v10; // [rsp+78h] [rbp-240h]
  int v11; // [rsp+7Ch] [rbp-23Ch]
  __int64 v12; // [rsp+B0h] [rbp-208h]

  v7[1] = a1;
  memset(v8, 0, sizeof(v8));
  v7[0] = a1[2];
  NtfsInitializeLocalIrpContext(0LL, (__int64)v9);
  v2 = NtfsInitializeTopLevelIrp((__int64)v8, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v9, v2);
  NtfsSetIrpContextVcb((__int64)v9, *a1);
  v10 &= ~1u;
  v3 = NtfsAcquireSharedVcb(v9, *a1, 0LL);
  v10 |= 1u;
  if ( v3 )
  {
    LOBYTE(v4) = *((_BYTE *)a1 + 8);
    v5 = NtfsFlushLsnStreamsReal(
           (__int64)v9,
           *a1,
           v4,
           *((_BYTE *)a1 + 9),
           *((_BYTE *)a1 + 10),
           (unsigned __int64)v7 & -(__int64)(*((_BYTE *)a1 + 9) != 0));
    if ( v5 )
      _InterlockedExchange((volatile __int32 *)a1 + 7, v5);
    ExReleaseResourceLite((PERESOURCE)(*a1 + 2232LL));
  }
  v12 = 0LL;
  v11 &= ~0x100000u;
  NtfsPurgeFileRecordCache((__int64)v9);
  NtfsCleanupIrpContext((__int64)v9, 1LL);
  result = _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 6, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent((PRKEVENT)(a1 + 4), 0, 0);
  return result;
}
