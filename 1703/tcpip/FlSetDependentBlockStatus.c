/*
 * XREFs of FlSetDependentBlockStatus @ 0x1C016CC10
 * Callers:
 *     IpNlpInitiatePathOffload @ 0x1C016BE50 (IpNlpInitiatePathOffload.c)
 *     IppProcessPendingPathOffloadRequests @ 0x1C016CB50 (IppProcessPendingPathOffloadRequests.c)
 *     FlSetDependentBlockStatus @ 0x1C016CC10 (FlSetDependentBlockStatus.c)
 *     IppTerminatePathOffloadComplete @ 0x1C016CC4C (IppTerminatePathOffloadComplete.c)
 *     IppInitiateNeighborOffload @ 0x1C0178BA4 (IppInitiateNeighborOffload.c)
 *     IppInitiateNeighborOffloadHelper @ 0x1C0178D28 (IppInitiateNeighborOffloadHelper.c)
 *     IppProcessPendingNeighborOffloadRequests @ 0x1C0179038 (IppProcessPendingNeighborOffloadRequests.c)
 *     FlSetBlockTreeStatus @ 0x1C018E604 (FlSetBlockTreeStatus.c)
 * Callees:
 *     FlSetDependentBlockStatus @ 0x1C016CC10 (FlSetDependentBlockStatus.c)
 */

__int64 __fastcall FlSetDependentBlockStatus(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 24) = a2;
  while ( v2 )
  {
    result = FlSetDependentBlockStatus(v2, a2);
    v2 = *(_QWORD *)(v2 + 8);
  }
  return result;
}
