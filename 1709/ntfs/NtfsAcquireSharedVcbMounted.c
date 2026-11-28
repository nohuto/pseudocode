/*
 * XREFs of NtfsAcquireSharedVcbMounted @ 0x1C002D2DC
 * Callers:
 *     TxfFsctlQueryRmInformation @ 0x1C01690AC (TxfFsctlQueryRmInformation.c)
 *     TxfIoCreateFile @ 0x1C0169B7C (TxfIoCreateFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsAcquireSharedVcbMounted(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  LOBYTE(a3) = 1;
  result = NtfsAcquireSharedVcb(a1, a2, a3);
  if ( (_BYTE)result && (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 4474558LL);
    ExRaiseStatus(-1073741202);
  }
  return result;
}
