/*
 * XREFs of NtfsCleanupExceptionFilter @ 0x1C0188CFC
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E9FD0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C001EDF8 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCleanupExceptionFilter(__int64 a1, NTSTATUS **a2, int *a3)
{
  NTSTATUS v6; // edx
  int v7; // eax
  NTSTATUS v8; // ecx
  __int64 v9; // rax
  __int64 v10; // rcx

  v6 = **a2;
  if ( (_BYTE)NtfsStatusDebugFlags && v6 )
    NtfsStatusTraceAndDebugInternal(0LL, v6, 464636);
  *a3 = **a2;
  _InterlockedIncrement(&NtfsDebugCleanupExceptions);
  NtfsCorruptionBreakPointTest(a1, *a3);
  if ( a1 == *(_QWORD *)(a1 + 104) )
  {
    v7 = *(_DWORD *)(a1 + 16);
    if ( v7 == -1073741432 || v7 == -1073741608 )
      *(_DWORD *)(a1 + 4) |= 0x10000000u;
  }
  v8 = *a3;
  if ( *a3 == -1073741608 )
  {
    if ( (*(_DWORD *)(a1 + 396) & 0x100) == 0 )
      return 0LL;
    v9 = *(_QWORD *)(a1 + 360);
    if ( !v9 )
      return 0LL;
    v10 = *(_QWORD *)(v9 + 208);
    if ( !*(_BYTE *)(v10 + 480) || (*(_DWORD *)(v10 + 136) & 0x1000) == 0 )
      return 0LL;
  }
  else if ( v8 == -1073741432 || !FsRtlIsNtstatusExpected(v8) )
  {
    return 0LL;
  }
  *(_DWORD *)(a1 + 4) &= ~0x100u;
  return 1LL;
}
