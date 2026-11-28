/*
 * XREFs of IppPathRandomizeIdentifiers @ 0x1C00BBA94
 * Callers:
 *     IppAllocatePathUnderLock @ 0x1C00976B4 (IppAllocatePathUnderLock.c)
 * Callees:
 *     RngGetBufferRngPoolUnderLock @ 0x1C00BB6EC (RngGetBufferRngPoolUnderLock.c)
 */

void __fastcall IppPathRandomizeIdentifiers(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdx
  KIRQL v6; // r14

  v2 = *(_QWORD *)(a2 + 40);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 21048));
  if ( !TcpipGlobalDisableRandomFlowLabel && *(int **)(a2 + 40) == &Ipv6Global )
    RngGetBufferRngPoolUnderLock(v2 + 21032, v5, (char *)(a1 + 240));
  RngGetBufferRngPoolUnderLock(v2 + 21032, v5, (char *)(a1 + 156));
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 21048), v6);
}
