/*
 * XREFs of IPSecDestroyInboundPacketContext @ 0x1C0234EC8
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C01873C0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecDestroyReassemblyContext @ 0x1C01876A8 (IPsecDestroyReassemblyContext.c)
 *     IPSecCleanupInboundPacketState @ 0x1C0224D30 (IPSecCleanupInboundPacketState.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0224F18 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPsecPacketStateCloneInbound @ 0x1C022790C (IPsecPacketStateCloneInbound.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IPSecDeleteNsConnEntry @ 0x1C018CA9C (IPSecDeleteNsConnEntry.c)
 *     IPSecDeRefSa @ 0x1C0229524 (IPSecDeRefSa.c)
 *     IPSecDerefNsConnEntry @ 0x1C02307BC (IPSecDerefNsConnEntry.c)
 *     IPsecCleanupAuthContext @ 0x1C0237FE4 (IPsecCleanupAuthContext.c)
 */

__int64 __fastcall IPSecDestroyInboundPacketContext(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rdi
  int LockArray_high; // eax
  _QWORD *v4; // rcx
  unsigned int v5; // r8d
  unsigned int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(PSLIST_ENTRY, __int64); // rax
  __int64 result; // rax
  struct _LOCK_STATE_EX v12; // [rsp+40h] [rbp+20h] BYREF
  volatile signed __int32 *v13; // [rsp+48h] [rbp+28h] BYREF
  _SLIST_ENTRY *v14; // [rsp+50h] [rbp+30h] BYREF
  _SLIST_ENTRY *v15; // [rsp+58h] [rbp+38h] BYREF

  Next = ListEntry[1].Next;
  v13 = 0LL;
  v14 = 0LL;
  v15 = Next;
  if ( Next )
  {
    if ( ((__int64)Next[9].Next & 4) == 0 )
    {
      WfpAcquireFastWriteLock(&gNsConnDbLock, &v12);
      if ( ((__int64)Next[9].Next & 4) == 0 && LODWORD(Next[5].Next) == 2 )
        IPSecDeleteNsConnEntry((__int64)Next);
      WfpReleaseFastWriteLock(&gNsConnDbLock, &v12);
    }
    IPSecDerefNsConnEntry((__int64)ListEntry, (PVOID *)&v15);
  }
  IPsecCleanupAuthContext(*((_QWORD *)&ListEntry[17].Next + 1), &ListEntry[16]);
  v13 = (volatile signed __int32 *)*((_QWORD *)&ListEntry->Next + 1);
  if ( ((__int64)ListEntry->Next & 8) != 0 )
  {
    v14 = ListEntry[35].Next;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v4 = qword_1C01F7458;
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v4 = qword_1C01F7448;
  }
  v5 = LockArray_high + 1;
  v6 = *(_DWORD *)v4 - 1;
  if ( v5 < *(_DWORD *)v4 )
    v6 = v5;
  v7 = v6;
  v8 = v4[4];
  v9 = *(_QWORD *)(v8 + 8 * v7);
  if ( !*(_BYTE *)(v9 + 112) )
    PplpLazyInitializeLookasideList((__int64)v4, *(_QWORD *)(v8 + 8 * v7));
  ++*(_DWORD *)(v9 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v9) < *(_WORD *)(v9 + 16) )
  {
    result = (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v9, ListEntry);
  }
  else
  {
    v10 = *(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v9 + 56);
    ++*(_DWORD *)(v9 + 32);
    result = v10(ListEntry, v9);
  }
  if ( v13 )
    result = IPSecDeRefSa(4LL, &v13);
  if ( v14 )
    return IPSecDeRefSa(4LL, (volatile signed __int32 **)&v14);
  return result;
}
