/*
 * XREFs of WfpAlepReleasePeerInformation @ 0x1C014FD0C
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0082F00 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepDeletePeerTarget @ 0x1C01477E0 (WfpAlepDeletePeerTarget.c)
 *     WfpAleReleasePeerInformation @ 0x1C014FC84 (WfpAleReleasePeerInformation.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C0076F58 (WfpAlepFreePeerInformation.c)
 */

PSLIST_ENTRY __fastcall WfpAlepReleasePeerInformation(PSLIST_ENTRY ListEntry)
{
  PSLIST_ENTRY result; // rax
  _SLIST_ENTRY **v3; // rax
  __int64 v4; // rdx
  _SLIST_ENTRY *Next; // rcx

  result = (PSLIST_ENTRY)(unsigned int)_InterlockedExchangeAdd(
                                         (volatile signed __int32 *)&ListEntry[1].Next + 2,
                                         0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( *((_BYTE *)&ListEntry[6].Next + 8) )
    {
      v3 = &ListEntry->Next + 1;
      v4 = *((_QWORD *)&ListEntry->Next + 1);
      Next = ListEntry[1].Next;
      if ( *(_SLIST_ENTRY ***)(v4 + 8) != v3 || (_SLIST_ENTRY **)Next->Next != v3 )
        __fastfail(3u);
      Next->Next = (_SLIST_ENTRY *)v4;
      *(_QWORD *)(v4 + 8) = Next;
      *((_BYTE *)&ListEntry[6].Next + 8) = 0;
    }
    if ( *((_BYTE *)&ListEntry[4].Next + 8) )
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&ListEntry[5], 0LL);
    return WfpAlepFreePeerInformation(ListEntry);
  }
  return result;
}
