/*
 * XREFs of FlSetDependentBlockStatus @ 0x1C0167EDC
 * Callers:
 *     IpNlpInitiatePathOffload @ 0x1C01671D0 (IpNlpInitiatePathOffload.c)
 *     IppProcessPendingPathOffloadRequests @ 0x1C0167E24 (IppProcessPendingPathOffloadRequests.c)
 *     FlSetDependentBlockStatus @ 0x1C0167EDC (FlSetDependentBlockStatus.c)
 *     IppTerminatePathOffloadComplete @ 0x1C0167F10 (IppTerminatePathOffloadComplete.c)
 *     IppInitiateNeighborOffload @ 0x1C0173150 (IppInitiateNeighborOffload.c)
 *     IppInitiateNeighborOffloadHelper @ 0x1C01732D0 (IppInitiateNeighborOffloadHelper.c)
 *     IppProcessPendingNeighborOffloadRequests @ 0x1C01735D8 (IppProcessPendingNeighborOffloadRequests.c)
 *     FlSetBlockTreeStatus @ 0x1C0186C70 (FlSetBlockTreeStatus.c)
 * Callees:
 *     FlSetDependentBlockStatus @ 0x1C0167EDC (FlSetDependentBlockStatus.c)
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
