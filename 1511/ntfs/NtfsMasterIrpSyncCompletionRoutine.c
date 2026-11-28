/*
 * XREFs of NtfsMasterIrpSyncCompletionRoutine @ 0x1C001D0A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C00392FC (NtfsCopyAlignedMdlDataForRead.c)
 */

__int64 __fastcall NtfsMasterIrpSyncCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r9d
  _BYTE *v5; // r8
  int v8; // eax
  int v9; // ebx

  v3 = *(_DWORD *)(a2 + 48);
  v5 = *(_BYTE **)(a2 + 184);
  if ( v3 == -1073741670 && (*(_DWORD *)a3 & 2) != 0 && *v5 == 3 )
    ++NtfsFailedHandedOffPagingReads;
  if ( *(_QWORD *)(a3 + 32) && *v5 == 3 && ((unsigned int)v3 <= 0x40000009 || v3 >= 1073741836) )
  {
    v8 = NtfsCopyAlignedMdlDataForRead();
    v9 = v8;
    if ( v8 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, 800711LL);
      *(_DWORD *)(a2 + 48) = v9;
    }
  }
  KeSetEvent((PRKEVENT)(a3 + 8), 1, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225494LL, 800723LL);
  return 3221225494LL;
}
