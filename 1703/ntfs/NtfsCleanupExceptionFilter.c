/*
 * XREFs of NtfsCleanupExceptionFilter @ 0x1C00A0310
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C020B9D0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C0020D14 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCleanupExceptionFilter(__int64 a1, unsigned __int32 **a2, int *a3)
{
  unsigned __int32 v6; // edx
  int v7; // eax
  NTSTATUS v8; // ecx
  __int64 v10; // rax
  __int64 v11; // rcx

  v6 = **a2;
  if ( NtfsStatusDebugFlags && v6 )
    NtfsStatusTraceAndDebugInternal(0LL, v6, 464854LL);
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
    if ( (*(_DWORD *)(a1 + 396) & 0x100) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 360);
      if ( v10 )
      {
        v11 = *(_QWORD *)(v10 + 208);
        if ( *(_BYTE *)(v11 + 480) )
        {
          if ( (*(_DWORD *)(v11 + 136) & 0x1000) != 0 )
            goto LABEL_18;
        }
      }
    }
    return 0LL;
  }
  if ( v8 == -1073741432 || !FsRtlIsNtstatusExpected(v8) )
    return 0LL;
LABEL_18:
  *(_DWORD *)(a1 + 4) &= ~0x100u;
  return 1LL;
}
