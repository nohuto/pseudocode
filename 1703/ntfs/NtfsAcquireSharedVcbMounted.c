/*
 * XREFs of NtfsAcquireSharedVcbMounted @ 0x1C00292E0
 * Callers:
 *     TxfFsctlQueryRmInformation @ 0x1C0157D28 (TxfFsctlQueryRmInformation.c)
 *     TxfIoCreateFile @ 0x1C01587F8 (TxfIoCreateFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsAcquireSharedVcbMounted(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  LOBYTE(a3) = 1;
  result = NtfsAcquireSharedVcb(a1, a2, a3);
  if ( (_BYTE)result && (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 4474114LL);
    ExRaiseStatus(-1073741202);
  }
  return result;
}
