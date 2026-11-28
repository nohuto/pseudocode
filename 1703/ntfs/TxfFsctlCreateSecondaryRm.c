/*
 * XREFs of TxfFsctlCreateSecondaryRm @ 0x1C01EC160
 * Callers:
 *     TxfFsctl @ 0x1C0156920 (TxfFsctl.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01EE2C0 (TxfFsctlWriteBackupInformation.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsIsFileDeleteable @ 0x1C00EF2F8 (NtfsIsFileDeleteable.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C0106754 (TxfSetupTxfRmcbForFcb.c)
 *     TxfInitializeRootDirScb @ 0x1C0143068 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C01432E4 (TxfInitializeTxfDir.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttribute @ 0x1C0153EDC (TxfAddTxfDataAttribute.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C020B828 (TxfCloseInternalTxfDirectory.c)
 */

__int64 __fastcall TxfFsctlCreateSecondaryRm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // rsi
  __int64 v10; // r8
  int v11; // ecx
  BOOL v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-A8h]
  char v19; // [rsp+70h] [rbp-58h]
  char v20; // [rsp+D8h] [rbp+10h] BYREF
  int v21; // [rsp+E8h] [rbp+20h]

  v5 = 0;
  v21 = 0;
  v6 = *(_QWORD *)(a1 + 64);
  v7 = *(_QWORD *)(v6 + 6368);
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL);
  v19 = 0;
  if ( (*(_DWORD *)(v6 + 4) & 0x2000000) == 0 )
  {
    if ( *(_QWORD *)(v8 + 288) != v7 )
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2692234LL);
      return v5;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v7 + 16), 1);
    NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
    if ( *(_QWORD *)(v8 + 288) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) + 6368LL)
      && ((v11 = *(_DWORD *)(v8 + 8), v11 != 5) ? (v12 = *(_DWORD *)(*(_QWORD *)(v8 + 288) + 88LL) == v11) : (v12 = 1),
          !v12 && *(_DWORD *)(v8 + 20) <= 1u && NtfsIsFileDeleteable(a1, v8, &v20)) )
    {
      if ( (*(_DWORD *)(v8 + 4) & 0x40000) == 0 )
      {
        TxfSetupTxfRmcbForFcb(v8, (__int64 *)(v8 + 8), 1);
        v14 = *(_QWORD *)(v8 + 288);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 912LL), 1u);
        v19 = 1;
        *(_DWORD *)(v14 + 584) = 1;
        TxfInitializeRootDirScb(a1, v14, v8);
        TxfAddTxfDataAttribute(a1, v14, v8, 0LL, 1, 0, 0LL);
        if ( a3 )
        {
          *(_DWORD *)(v14 + 584) = *(_DWORD *)(a3 + 48);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v8,
            a3 + 24,
            *(_DWORD *)(a3 + 12) & 3,
            v18,
            *(_DWORD *)(a3 + 12) & 3,
            0,
            (_QWORD *)(a3 + 24),
            (_QWORD *)(a3 + 32),
            (_QWORD *)(a3 + 40),
            0LL,
            0LL,
            (int *)(a3 + 48));
        }
        else
        {
          TxfUpdateTxfDataAttributeMembers(a1, v8, v15, v16, v18, 0, 0, 0LL, 0LL, 0LL, 0LL, 0LL, (int *)(v14 + 584));
        }
        TxfInitializeTxfDir((_DWORD *)a1, (_QWORD *)v14, 1u, 0, 1);
        TxfCloseInternalTxfDirectory(v14);
        *(_DWORD *)(v14 + 128) |= 1u;
        goto LABEL_27;
      }
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 2692287LL;
LABEL_25:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v13);
      }
    }
    else
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 2692270LL;
        goto LABEL_25;
      }
    }
    v14 = 0LL;
    v21 = -1073741811;
LABEL_27:
    if ( v14 )
    {
      v17 = *(_QWORD *)(v14 + 96);
      if ( v17 )
      {
        NtfsDecrementCloseCounts(a1, v17, 0, 0, 0, 1, 0LL);
        *(_QWORD *)(v14 + 96) = 0LL;
      }
    }
    NtfsReleaseFcb(a1, v8, v10);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 16) + 2232LL));
    if ( v19 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 912LL));
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
    return v5;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 2692225LL);
  return 3221225634LL;
}
