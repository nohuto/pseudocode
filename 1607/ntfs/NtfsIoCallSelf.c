/*
 * XREFs of NtfsIoCallSelf @ 0x1C004F970
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01F719C (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NtfsIoCallSelf(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  _DEVICE_OBJECT *v7; // rsi
  PIRP v8; // rax
  PIRP v9; // rdi
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v13; // esi
  struct _KEVENT Event; // [rsp+30h] [rbp-38h] BYREF

  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 2297831LL);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v7 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a2 + 16) + 8LL);
  v8 = IoBuildAsynchronousFsdRequest(0x10u, v7, 0LL, 0, 0LL, 0LL);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 24) = a2;
    v11 = *((_QWORD *)v8 + 23);
    *(_BYTE *)(v11 - 72) = 9;
    *(_BYTE *)(v11 - 71) = a4;
    *(_QWORD *)(v11 - 24) = a2;
    *(_QWORD *)(v11 - 32) = v7;
    v12 = *((_QWORD *)v9 + 23);
    *(_QWORD *)(v12 - 16) = &NtfsVerifyReadCompletionRoutine;
    *(_QWORD *)(v12 - 8) = &Event;
    *(_BYTE *)(v12 - 69) = -32;
    --*((_BYTE *)v9 + 67);
    *((_QWORD *)v9 + 23) -= 72LL;
    if ( a1 )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
    }
    if ( (unsigned int)_guard_dispatch_icall_fptr() == 259 )
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v13 = *((_DWORD *)v9 + 12);
    IoFreeIrp(v9);
    if ( a1 )
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    return v13;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 2297858LL);
    return 3221225626LL;
  }
}
