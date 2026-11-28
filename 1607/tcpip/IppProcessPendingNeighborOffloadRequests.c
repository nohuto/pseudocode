/*
 * XREFs of IppProcessPendingNeighborOffloadRequests @ 0x1C01735D8
 * Callers:
 *     IpFlcInitiateNeighborOffloadComplete @ 0x1C0172960 (IpFlcInitiateNeighborOffloadComplete.c)
 *     IppInitiateNeighborOffloadHelper @ 0x1C01732D0 (IppInitiateNeighborOffloadHelper.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IppInitiatePathOffloadComplete @ 0x1C0167A3C (IppInitiatePathOffloadComplete.c)
 *     FlSetDependentBlockStatus @ 0x1C0167EDC (FlSetDependentBlockStatus.c)
 *     IppCleanupNeighborOffloadState @ 0x1C0173108 (IppCleanupNeighborOffloadState.c)
 */

PSLIST_ENTRY __fastcall IppProcessPendingNeighborOffloadRequests(__int64 a1, signed int a2)
{
  _SLIST_HEADER *i; // rcx
  PSLIST_ENTRY v5; // r8
  char *Next; // rbx
  signed __int32 v7; // edi
  signed __int32 v8; // ebx
  PSLIST_ENTRY result; // rax

  for ( i = (_SLIST_HEADER *)(a1 + 112); ; i = (_SLIST_HEADER *)(a1 + 112) )
  {
    result = ExpInterlockedPopEntrySList(i);
    if ( !result )
      break;
    v5 = result - 2;
    if ( a2 >= 0 )
      return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, PSLIST_ENTRY))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 112LL)
                                                                                       + 24LL)
                                                                           + 96LL))(
                             *(_QWORD *)(*(_QWORD *)(a1 + 8) + 104LL),
                             v5);
    Next = (char *)v5[1].Next;
    ExFreePoolWithTag(&result[-2], 0);
    FlSetDependentBlockStatus((__int64)Next, a2);
    IppInitiatePathOffloadComplete(Next);
    do
    {
      v7 = *(_DWORD *)(a1 + 160);
      v8 = v7 - 16;
      if ( ((v7 - 16) & 0x7FFFFFF0) == 0 )
      {
        IppCleanupNeighborOffloadState((_SLIST_HEADER *)a1);
        v8 &= 0xFFFFFFF8;
      }
    }
    while ( v7 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 160), v8, v7) );
  }
  return result;
}
