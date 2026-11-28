/*
 * XREFs of TxfWaitForEnlistmentCompletion @ 0x1C004F848
 * Callers:
 *     TxfKtmNotification @ 0x1C00279A0 (TxfKtmNotification.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0144CD8 (TxfTransMgrSearchAddTrans.c)
 *     TxfFsctlModifyRm @ 0x1C0156D70 (TxfFsctlModifyRm.c)
 *     TxfShutdownRm @ 0x1C01E9A8C (TxfShutdownRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C013D2C4 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfWaitForEnlistmentCompletion(__int64 a1, __int64 a2, _BYTE *a3, __int64 a4, _BYTE *a5)
{
  struct _KEVENT *PoolWithTag; // rax
  char v10; // cl
  unsigned __int32 v11; // ebx
  _BYTE *v12; // rsi
  __int64 v13; // rax
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  v15 = a2;
  if ( !*(_QWORD *)(a2 + 392) )
  {
    PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x57667854u);
    *(_QWORD *)(a2 + 392) = PoolWithTag;
    if ( !PoolWithTag )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
      v10 = NtfsStatusDebugFlags;
      v11 = -1073741670;
      *a3 = 0;
      if ( v10 )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 3246729LL);
      return v11;
    }
    KeInitializeEvent(PoolWithTag, NotificationEvent, 0);
  }
  ++*(_DWORD *)(a2 + 4);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
  *a3 = 0;
  v12 = a5;
  if ( *a5 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a4 + 16));
    *v12 = 0;
  }
  if ( a1 )
  {
    v13 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
    *(_DWORD *)(v13 + 16) |= 0x20000u;
    *(_QWORD *)(v13 + 24) = a2;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 3246756LL);
    ExRaiseStatus(-1073741608);
  }
  v11 = KeWaitForSingleObject(*(PVOID *)(a2 + 392), Executive, 0, 0, 0LL);
  TxfDereferenceTransaction(&v15, 0LL);
  return v11;
}
