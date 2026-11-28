/*
 * XREFs of TxfFsctlCreateSecondaryRm @ 0x1C01FB19C
 * Callers:
 *     TxfFsctl @ 0x1C0150C94 (TxfFsctl.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01FD108 (TxfFsctlWriteBackupInformation.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00C04D0 (TxfSetupTxfRmcbForFcb.c)
 *     TxfInitializeRootDirScb @ 0x1C0122CDC (TxfInitializeRootDirScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfInitializeTxfDir @ 0x1C01291DC (TxfInitializeTxfDir.c)
 *     NtfsIsFileDeleteable @ 0x1C012A048 (NtfsIsFileDeleteable.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 *     TxfAddTxfDataAttribute @ 0x1C015E018 (TxfAddTxfDataAttribute.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C021A580 (TxfCloseInternalTxfDirectory.c)
 */

__int64 __fastcall TxfFsctlCreateSecondaryRm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // rsi
  int v10; // ecx
  BOOL v11; // eax
  __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-A8h]
  char v18; // [rsp+70h] [rbp-58h]
  char v19; // [rsp+D8h] [rbp+10h] BYREF
  int v20; // [rsp+E8h] [rbp+20h]

  v5 = 0;
  v20 = 0;
  v6 = *(_QWORD *)(a1 + 64);
  v7 = *(_QWORD *)(v6 + 6304);
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL);
  v18 = 0;
  if ( (*(_DWORD *)(v6 + 4) & 0x2000000) == 0 )
  {
    if ( *(_QWORD *)(v8 + 288) != v7 )
    {
      v5 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2692233LL);
      return v5;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v7 + 16), 1);
    NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
    if ( *(_QWORD *)(v8 + 288) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) + 6304LL)
      && ((v10 = *(_DWORD *)(v8 + 8), v10 != 5) ? (v11 = *(_DWORD *)(*(_QWORD *)(v8 + 288) + 88LL) == v10) : (v11 = 1),
          !v11 && *(_DWORD *)(v8 + 20) <= 1u && NtfsIsFileDeleteable(a1, v8, &v19)) )
    {
      if ( (*(_DWORD *)(v8 + 4) & 0x40000) == 0 )
      {
        TxfSetupTxfRmcbForFcb(v8, (__int64 *)(v8 + 8), 1);
        v13 = *(_QWORD *)(v8 + 288);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 912LL), 1u);
        v18 = 1;
        *(_DWORD *)(v13 + 584) = 1;
        TxfInitializeRootDirScb(a1, v13, v8);
        TxfAddTxfDataAttribute(a1, v13, v8, 0, 1, 0, 0LL);
        if ( a3 )
        {
          *(_DWORD *)(v13 + 584) = *(_DWORD *)(a3 + 48);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v8,
            a3 + 24,
            *(_DWORD *)(a3 + 12) & 3,
            v17,
            *(_DWORD *)(a3 + 12) & 3,
            0,
            (_QWORD *)(a3 + 24),
            (_QWORD *)(a3 + 32),
            (_QWORD *)(a3 + 40),
            0LL,
            0LL,
            (_DWORD *)(a3 + 48));
        }
        else
        {
          TxfUpdateTxfDataAttributeMembers(a1, v8, v14, v15, v17, 0, 0, 0LL, 0LL, 0LL, 0LL, 0LL, (_DWORD *)(v13 + 584));
        }
        TxfInitializeTxfDir(a1, (_QWORD *)v13, 1u, 0, 1);
        TxfCloseInternalTxfDirectory(v13);
        *(_DWORD *)(v13 + 128) |= 1u;
        goto LABEL_27;
      }
      v5 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v12 = 2692286LL;
LABEL_25:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v12);
      }
    }
    else
    {
      v5 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v12 = 2692269LL;
        goto LABEL_25;
      }
    }
    v13 = 0LL;
    v20 = -1073741811;
LABEL_27:
    if ( v13 )
    {
      v16 = *(_QWORD *)(v13 + 96);
      if ( v16 )
      {
        NtfsDecrementCloseCounts(a1, v16, 0, 0, 0, 1, 0LL);
        *(_QWORD *)(v13 + 96) = 0LL;
      }
    }
    NtfsReleaseFcb(a1, v8);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 16) + 2232LL));
    if ( v18 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 912LL));
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
    return v5;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2692224LL);
  return 3221225634LL;
}
