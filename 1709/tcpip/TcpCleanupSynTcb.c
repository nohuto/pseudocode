/*
 * XREFs of TcpCleanupSynTcb @ 0x1C012DE28
 * Callers:
 *     TcpDereferenceSynTcb @ 0x1C011E1E4 (TcpDereferenceSynTcb.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     TcpDereferenceListener @ 0x1C0011B2C (TcpDereferenceListener.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     TcpipTraceActivityIDStop @ 0x1C0090044 (TcpipTraceActivityIDStop.c)
 *     InetInspectCleanupEndpoint @ 0x1C0090290 (InetInspectCleanupEndpoint.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpListenerRemovePendingConnection @ 0x1C0128E64 (TcpListenerRemovePendingConnection.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupSynTcb(PSLIST_ENTRY ListEntry)
{
  struct _EX_RUNDOWN_REF *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rbx
  _SLIST_ENTRY *v5; // rcx
  __int64 v6; // rbx
  unsigned int v7; // edx
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v14[6]; // [rsp+38h] [rbp-50h] BYREF
  _SLIST_ENTRY *Next; // [rsp+68h] [rbp-20h] BYREF
  int v16; // [rsp+70h] [rbp-18h]

  v2 = (struct _EX_RUNDOWN_REF *)*((_QWORD *)&ListEntry[5].Next + 1);
  if ( v2 )
  {
    if ( (BYTE2(ListEntry[8].Next) & 4) != 0 && ExAcquireRundownProtection(v2) == 1 )
    {
      v3 = *((_QWORD *)&ListEntry[5].Next + 1);
      Next = ListEntry[2].Next;
      v16 = (int)ListEntry[4].Next;
      (*(void (__fastcall **)(_QWORD, _SLIST_ENTRY **))(*(_QWORD *)(v3 + 192) + 24LL))(*(_QWORD *)(v3 + 200), &Next);
      v4 = *((_QWORD *)&ListEntry[5].Next + 1);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 8), &LockHandle);
      while ( *(_DWORD *)(v4 + 16) )
        ;
      TcpListenerRemovePendingConnection(*((_QWORD *)&ListEntry[5].Next + 1), (ULONG_PTR)Next, v16);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)&ListEntry[5].Next + 1));
    }
    TcpDereferenceListener(*((_QWORD *)&ListEntry[5].Next + 1));
  }
  v5 = ListEntry[6].Next;
  if ( v5 )
    InetInspectCleanupEndpoint((__int64)v5);
  v6 = *((_QWORD *)&ListEntry[4].Next + 1);
  memset(&v14[1], 0, 0x28uLL);
  v14[0] = *(_QWORD *)(v6 + 40);
  v14[3] = ListEntry[5].Next;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 48) + 184LL))(v14);
  InetDereferenceAf(*((_QWORD *)&ListEntry[4].Next + 1));
  TcpipTraceActivityIDStop((__int64)ListEntry);
  v7 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v8 = *(_DWORD *)SynTcbPool - 1;
  if ( v7 < *(_DWORD *)SynTcbPool )
    v8 = v7;
  v9 = v8;
  v10 = *((_QWORD *)SynTcbPool + 4);
  v11 = *(_QWORD *)(v10 + 8 * v9);
  if ( !*(_BYTE *)(v11 + 112) )
    PplpLazyInitializeLookasideList((__int64)SynTcbPool, *(_QWORD *)(v10 + 8 * v9));
  ++*(_DWORD *)(v11 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v11) < *(_WORD *)(v11 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v11, ListEntry);
  ++*(_DWORD *)(v11 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v11 + 56))(ListEntry, v11);
}
