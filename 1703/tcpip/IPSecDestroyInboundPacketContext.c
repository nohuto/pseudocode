/*
 * XREFs of IPSecDestroyInboundPacketContext @ 0x1C02214D0
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00B1890 (Ipv4pReceiveFragment.c)
 *     IppReassemblyTimeout @ 0x1C00B4FE8 (IppReassemblyTimeout.c)
 *     IppReassemblyNetBufferListsComplete @ 0x1C00B5B40 (IppReassemblyNetBufferListsComplete.c)
 *     IPsecDestroyReassemblyContext @ 0x1C017B5BC (IPsecDestroyReassemblyContext.c)
 *     IPSecCleanupInboundPacketState @ 0x1C02136C4 (IPSecCleanupInboundPacketState.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0213854 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPsecPacketStateCloneInbound @ 0x1C0215B04 (IPsecPacketStateCloneInbound.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     IPSecDeleteNsConnEntry @ 0x1C017F034 (IPSecDeleteNsConnEntry.c)
 *     IPSecDeRefSa @ 0x1C021B048 (IPSecDeRefSa.c)
 *     IPSecDerefNsConnEntry @ 0x1C021D6D0 (IPSecDerefNsConnEntry.c)
 *     IPsecCleanupAuthContext @ 0x1C0224410 (IPsecCleanupAuthContext.c)
 */

__int64 __fastcall IPSecDestroyInboundPacketContext(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rbx
  __int64 v3; // rbx
  int LockArray_high; // eax
  _DWORD *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(PSLIST_ENTRY, __int64); // rax
  __int64 result; // rax
  struct _LOCK_STATE_EX v10; // [rsp+40h] [rbp+20h] BYREF
  volatile signed __int32 *v11; // [rsp+48h] [rbp+28h] BYREF
  volatile signed __int32 *v12; // [rsp+50h] [rbp+30h] BYREF
  _SLIST_ENTRY *v13; // [rsp+58h] [rbp+38h] BYREF

  Next = ListEntry[1].Next;
  v11 = 0LL;
  v12 = 0LL;
  v13 = Next;
  if ( Next )
  {
    if ( ((__int64)Next[9].Next & 4) == 0 )
    {
      WfpAcquireFastWriteLock(&gNsConnDbLock, &v10);
      if ( ((__int64)Next[9].Next & 4) == 0 && LODWORD(Next[5].Next) == 2 )
        IPSecDeleteNsConnEntry((__int64)Next);
      WfpReleaseFastWriteLock(&gNsConnDbLock, &v10);
    }
    IPSecDerefNsConnEntry((__int64)ListEntry, (PVOID *)&v13);
  }
  IPsecCleanupAuthContext(*((_QWORD *)&ListEntry[17].Next + 1), &ListEntry[16]);
  v11 = (volatile signed __int32 *)*((_QWORD *)&ListEntry->Next + 1);
  if ( ((__int64)ListEntry->Next & 8) != 0 )
  {
    v12 = (volatile signed __int32 *)*((_QWORD *)&ListEntry[30].Next + 1);
    v3 = *((_QWORD *)qword_1C01E52D0 + 4);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v5 = qword_1C01E52D0;
  }
  else
  {
    v3 = *((_QWORD *)qword_1C01E52C0 + 4);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v5 = qword_1C01E52C0;
  }
  v6 = (unsigned int)(LockArray_high + 1);
  if ( (unsigned int)v6 >= *v5 )
    v6 = (unsigned int)(*v5 - 1);
  v7 = *(_QWORD *)(v3 + 8 * v6);
  if ( !*(_BYTE *)(v7 + 112) )
    PplpLazyInitializeLookasideList((__int64)v5, v7);
  ++*(_DWORD *)(v7 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v7) < *(_WORD *)(v7 + 16) )
  {
    result = (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, ListEntry);
  }
  else
  {
    v8 = *(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v7 + 56);
    ++*(_DWORD *)(v7 + 32);
    result = v8(ListEntry, v7);
  }
  if ( v11 )
    result = IPSecDeRefSa(4LL, &v11);
  if ( v12 )
    return IPSecDeRefSa(4LL, &v12);
  return result;
}
