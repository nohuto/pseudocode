/*
 * XREFs of IppCleanupNeighborOffloadState @ 0x1C0173108
 * Callers:
 *     IpFlcInitiateNeighborOffloadComplete @ 0x1C0172960 (IpFlcInitiateNeighborOffloadComplete.c)
 *     IpFlcTerminateNeighborOffloadComplete @ 0x1C0172C50 (IpFlcTerminateNeighborOffloadComplete.c)
 *     IppProcessPendingNeighborOffloadRequests @ 0x1C01735D8 (IppProcessPendingNeighborOffloadRequests.c)
 * Callees:
 *     <none>
 */

PSLIST_ENTRY __fastcall IppCleanupNeighborOffloadState(_SLIST_HEADER *a1)
{
  _SLIST_HEADER *v1; // rbx
  PSLIST_ENTRY result; // rax

  v1 = a1 + 8;
  while ( 1 )
  {
    result = ExpInterlockedPopEntrySList(v1);
    if ( !result )
      break;
    ExFreePoolWithTag(&result[-2], 0);
  }
  return result;
}
