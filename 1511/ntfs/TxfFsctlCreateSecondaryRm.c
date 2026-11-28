/*
 * XREFs of TxfFsctlCreateSecondaryRm @ 0x1C01CCA94
 * Callers:
 *     TxfFsctl @ 0x1C0141A24 (TxfFsctl.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01CE9B4 (TxfFsctlWriteBackupInformation.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIsFileDeleteable @ 0x1C00A3390 (NtfsIsFileDeleteable.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00FE8B0 (TxfSetupTxfRmcbForFcb.c)
 *     TxfInitializeRootDirScb @ 0x1C0126B80 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C0126DF4 (TxfInitializeTxfDir.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttribute @ 0x1C013B518 (TxfAddTxfDataAttribute.c)
 *     TxfDeleteTxfRmcb @ 0x1C01483A4 (TxfDeleteTxfRmcb.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C01E9E2C (TxfCloseInternalTxfDirectory.c)
 */

__int64 __fastcall TxfFsctlCreateSecondaryRm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // rsi
  __int64 v10; // rcx
  int v11; // eax
  int v12; // r8d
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
  v7 = *(_QWORD *)(v6 + 6312);
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL);
  v18 = 0;
  if ( (*(_DWORD *)(v6 + 4) & 0x2000000) == 0 )
  {
    if ( *(_QWORD *)(v8 + 280) != v7 )
    {
      v5 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2692226);
      return v5;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v7 + 16), 1);
    NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
    v10 = *(_QWORD *)(v8 + 280);
    if ( v10 != *(_QWORD *)(*(_QWORD *)(v10 + 16) + 6312LL)
      || (v11 = *(_DWORD *)(v8 + 8), v11 == 5)
      || *(_DWORD *)(v10 + 88) == v11
      || *(_DWORD *)(v8 + 20) > 1u
      || !NtfsIsFileDeleteable(a1, v8, &v19) )
    {
      v5 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v12 = 2692262;
        goto LABEL_23;
      }
    }
    else
    {
      if ( (*(_DWORD *)(v8 + 4) & 0x40000) == 0 )
      {
        TxfSetupTxfRmcbForFcb(v8, (__int64 *)(v8 + 8), 1);
        v13 = *(_QWORD *)(v8 + 280);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 912LL), 1u);
        v18 = 1;
        *(_DWORD *)(v13 + 584) = 1;
        TxfInitializeRootDirScb(a1, v13, v8);
        TxfAddTxfDataAttribute(a1, v13, v8, 0LL, 1, 0, 0LL);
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
            (int *)(a3 + 48));
        }
        else
        {
          TxfUpdateTxfDataAttributeMembers(a1, v8, v14, v15, v17, 0, 0, 0LL, 0LL, 0LL, 0LL, 0LL, (int *)(v13 + 584));
        }
        TxfInitializeTxfDir((_DWORD *)a1, (_QWORD *)v13, 1u, 0, 1);
        TxfCloseInternalTxfDirectory(v13);
        *(_DWORD *)(v13 + 128) |= 1u;
        goto LABEL_25;
      }
      v5 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v12 = 2692279;
LABEL_23:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v12);
      }
    }
    v13 = 0LL;
    v20 = -1073741811;
LABEL_25:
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
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 16) + 2176LL));
    if ( v18 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 912LL));
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
    return v5;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 2692217);
  return 3221225634LL;
}
