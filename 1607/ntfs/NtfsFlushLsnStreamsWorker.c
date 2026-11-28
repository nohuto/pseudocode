/*
 * XREFs of NtfsFlushLsnStreamsWorker @ 0x1C00399C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000CB6C (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C003918C (NtfsFlushLsnStreamsReal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 */

LONG __fastcall NtfsFlushLsnStreamsWorker(struct _ERESOURCE **a1)
{
  ULONG_PTR v2; // rax
  char v3; // al
  __int32 v4; // eax
  LONG result; // eax
  _QWORD v6[2]; // [rsp+38h] [rbp-280h] BYREF
  _BYTE v7[40]; // [rsp+48h] [rbp-270h] BYREF
  _BYTE v8[8]; // [rsp+70h] [rbp-248h] BYREF
  int v9; // [rsp+78h] [rbp-240h]
  int v10; // [rsp+7Ch] [rbp-23Ch]
  __int64 v11; // [rsp+B0h] [rbp-208h]

  v6[1] = a1;
  memset(v7, 0, sizeof(v7));
  v6[0] = a1[2];
  NtfsInitializeLocalIrpContext(0LL, (__int64)v8);
  v2 = NtfsInitializeTopLevelIrp((__int64)v7, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v8, v2);
  NtfsSetIrpContextVcb((__int64)v8, (__int64)*a1);
  v9 &= ~1u;
  v3 = NtfsAcquireSharedVcb(v8, *a1, 0LL);
  v9 |= 1u;
  if ( v3 )
  {
    v4 = NtfsFlushLsnStreamsReal(
           (__int64)v8,
           (__int64)*a1,
           *((_BYTE *)a1 + 8),
           *((_BYTE *)a1 + 9),
           *((_BYTE *)a1 + 10),
           (unsigned __int64)v6 & -(__int64)(*((_BYTE *)a1 + 9) != 0));
    if ( v4 )
      _InterlockedExchange((volatile __int32 *)a1 + 7, v4);
    ExReleaseResourceLite(*a1 + 21);
  }
  v11 = 0LL;
  v10 &= ~0x100000u;
  NtfsPurgeFileRecordCache((__int64)v8);
  NtfsCleanupIrpContext((__int64)v8, 1LL);
  result = _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 6, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent((PRKEVENT)(a1 + 4), 0, 0);
  return result;
}
