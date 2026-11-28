/*
 * XREFs of NtfsIoCallSelf @ 0x1C00264E8
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     TxfTransMgrPrepareCommit @ 0x1C013370C (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsIoCallSelf(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  _DEVICE_OBJECT *v7; // rsi
  PIRP v8; // rax
  PIRP v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v12; // esi
  struct _KEVENT Event; // [rsp+30h] [rbp-38h] BYREF

  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 2297556LL);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v7 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a2 + 16) + 8LL);
  v8 = IoBuildAsynchronousFsdRequest(0x10u, v7, 0LL, 0, 0LL, 0LL);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 24) = a2;
    v10 = *((_QWORD *)v8 + 23);
    *(_BYTE *)(v10 - 72) = 9;
    *(_BYTE *)(v10 - 71) = a4;
    *(_QWORD *)(v10 - 24) = a2;
    *(_QWORD *)(v10 - 32) = v7;
    v11 = *((_QWORD *)v9 + 23);
    *(_QWORD *)(v11 - 16) = &NtfsVerifyReadCompletionRoutine;
    *(_QWORD *)(v11 - 8) = &Event;
    *(_BYTE *)(v11 - 69) = -32;
    --*((_BYTE *)v9 + 67);
    *((_QWORD *)v9 + 23) -= 72LL;
    if ( a1 )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
    }
    if ( (unsigned int)_guard_dispatch_icall_fptr() == 259 )
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v12 = *((_DWORD *)v9 + 12);
    IoFreeIrp(v9);
    if ( a1 )
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    return v12;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2297583LL);
    return 3221225626LL;
  }
}
