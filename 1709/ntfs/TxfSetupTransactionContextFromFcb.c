/*
 * XREFs of TxfSetupTransactionContextFromFcb @ 0x1C0161714
 * Callers:
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsCommonSetInformation @ 0x1C00F2F90 (NtfsCommonSetInformation.c)
 * Callees:
 *     TxfCurrentWritableVersion @ 0x1C002BE8C (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01610C0 (TxfPostTransactionRelatedWorkItem.c)
 */

__int64 __fastcall TxfSetupTransactionContextFromFcb(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v8; // r14
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // r8d
  __int64 v13; // rdx
  unsigned int v15; // [rsp+88h] [rbp+20h]

  v8 = 0;
  v15 = 0;
  *(_QWORD *)a4 = 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL), 1u);
  v9 = *(_QWORD *)(a2 + 304);
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 80LL), 1u);
    v8 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 304) + 24LL) + 16LL) & 0x100) == 0
      && TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), 1, 0) )
    {
      v11 = *(_QWORD *)(a2 + 304);
      v12 = *(_DWORD *)(v11 + 4);
      if ( (v12 & 0x4000) != 0 && (*(_DWORD *)(*(_QWORD *)(v11 + 24) + 16LL) & 2) != 0
        || (v13 = *(_QWORD *)(v11 + 24), (*(_DWORD *)(v13 + 16) & 0x20) != 0) )
      {
        LOBYTE(v15) = 4;
        if ( (v12 & 0x80u) != 0 )
          LOBYTE(v15) = 12;
      }
      else if ( (*(_DWORD *)(v13 + 16) & 0x202) == 512 && (v12 & 0x4000) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
        {
          TxfPostTransactionRelatedWorkItem(a1, 256, v13, 1, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3213021LL);
          ExRaiseStatus(-1073741608);
        }
        LOBYTE(v15) = 4;
      }
      else
      {
        *(_QWORD *)a4 = v13;
        ++*(_WORD *)(v13 + 8);
        ++*(_DWORD *)(*(_QWORD *)a4 + 4LL);
      }
    }
    else
    {
      LOBYTE(v15) = 2;
    }
  }
  else
  {
    LOBYTE(v15) = 2 - ((*(_DWORD *)(v9 + 4) & 0x200000) != 0);
  }
  if ( v8 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 304) + 24LL) + 24LL) + 80LL));
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL));
  return v15;
}
