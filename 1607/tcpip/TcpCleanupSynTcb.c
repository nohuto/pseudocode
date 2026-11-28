/*
 * XREFs of TcpCleanupSynTcb @ 0x1C0128FFC
 * Callers:
 *     TcpDereferenceSynTcb @ 0x1C01192EC (TcpDereferenceSynTcb.c)
 * Callees:
 *     TcpipTraceActivityIDStop @ 0x1C0001C38 (TcpipTraceActivityIDStop.c)
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     InetInspectCleanupEndpoint @ 0x1C00850D0 (InetInspectCleanupEndpoint.c)
 *     TcpDereferenceListener @ 0x1C00875DC (TcpDereferenceListener.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpListenerRemovePendingConnection @ 0x1C01246A4 (TcpListenerRemovePendingConnection.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupSynTcb(PSLIST_ENTRY ListEntry)
{
  struct _EX_RUNDOWN_REF *v2; // rcx
  __int64 v3; // rcx
  _SLIST_ENTRY *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v10[6]; // [rsp+38h] [rbp-50h] BYREF
  _SLIST_ENTRY *Next; // [rsp+68h] [rbp-20h] BYREF
  int v12; // [rsp+70h] [rbp-18h]

  v2 = (struct _EX_RUNDOWN_REF *)*((_QWORD *)&ListEntry[5].Next + 1);
  if ( v2 )
  {
    if ( (BYTE2(ListEntry[8].Next) & 4) != 0 && ExAcquireRundownProtection(v2) == 1 )
    {
      v3 = *((_QWORD *)&ListEntry[5].Next + 1);
      Next = ListEntry[2].Next;
      v12 = (int)ListEntry[4].Next;
      (*(void (__fastcall **)(_QWORD, _SLIST_ENTRY **))(*(_QWORD *)(v3 + 192) + 24LL))(*(_QWORD *)(v3 + 200), &Next);
      RtlAcquireWriteLock(*((_QWORD *)&ListEntry[5].Next + 1) + 8LL, &LockHandle);
      TcpListenerRemovePendingConnection(*((_QWORD *)&ListEntry[5].Next + 1), (ULONG_PTR)Next, v12);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)&ListEntry[5].Next + 1));
    }
    TcpDereferenceListener(*((_QWORD *)&ListEntry[5].Next + 1));
  }
  v4 = ListEntry[6].Next;
  if ( v4 )
    InetInspectCleanupEndpoint((__int64)v4);
  v5 = *((_QWORD *)&ListEntry[4].Next + 1);
  memset(&v10[1], 0, 0x28uLL);
  v10[0] = *(_QWORD *)(v5 + 40);
  v10[3] = ListEntry[5].Next;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v5 + 48) + 184LL))(v10);
  InetDereferenceAf(*((_QWORD *)&ListEntry[4].Next + 1));
  TcpipTraceActivityIDStop((__int64)ListEntry);
  v6 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v6 >= *(_DWORD *)SynTcbPool )
    v6 = (unsigned int)(*(_DWORD *)SynTcbPool - 1);
  v7 = *(_QWORD *)(*((_QWORD *)SynTcbPool + 4) + 8 * v6);
  if ( !*(_BYTE *)(v7 + 112) )
    PplpLazyInitializeLookasideList((__int64)SynTcbPool, *(_QWORD *)(*((_QWORD *)SynTcbPool + 4) + 8 * v6));
  ++*(_DWORD *)(v7 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v7) < *(_WORD *)(v7 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, ListEntry);
  ++*(_DWORD *)(v7 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v7 + 56))(ListEntry, v7);
}
