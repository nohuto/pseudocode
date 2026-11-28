/*
 * XREFs of TxfSetupTransactionContextFromFcb @ 0x1C0147534
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsCommonSetInformation @ 0x1C00A75A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     TxfCurrentWritableVersion @ 0x1C0026BAC (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01DA1E8 (TxfPostTransactionRelatedWorkItem.c)
 */

__int64 __fastcall TxfSetupTransactionContextFromFcb(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v8; // r14
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // r9d
  __int64 v12; // rdx
  int v13; // r8d
  __int64 v14; // rdx
  unsigned int v16; // [rsp+78h] [rbp+20h]

  v8 = 0;
  v16 = 0;
  *(_QWORD *)a4 = 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL), 1u);
  v9 = *(_QWORD *)(a2 + 296);
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 80LL), 1u);
    v8 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 296) + 24LL) + 16LL) & 0x100) == 0
      && TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), 1, 0) )
    {
      v12 = *(_QWORD *)(a2 + 296);
      v13 = *(_DWORD *)(v12 + 4);
      if ( (v13 & 0x4000) != 0 && (*(_DWORD *)(*(_QWORD *)(v12 + 24) + 16LL) & 2) != 0
        || (v14 = *(_QWORD *)(v12 + 24), (*(_DWORD *)(v14 + 16) & 0x20) != 0) )
      {
        LOBYTE(v16) = 4;
        if ( (v13 & 0x80u) != 0 )
          LOBYTE(v16) = 12;
      }
      else if ( (*(_DWORD *)(v14 + 16) & 0x202) == 512 && (v13 & 0x4000) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
        {
          LOBYTE(v11) = 1;
          TxfPostTransactionRelatedWorkItem(a1, 256, v14, v11, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741608, 3213021);
          ExRaiseStatus(-1073741608);
        }
        LOBYTE(v16) = 4;
      }
      else
      {
        *(_QWORD *)a4 = v14;
        ++*(_WORD *)(v14 + 8);
        ++*(_DWORD *)(*(_QWORD *)a4 + 4LL);
      }
    }
    else
    {
      LOBYTE(v16) = 2;
    }
  }
  else
  {
    LOBYTE(v16) = 2 - ((*(_DWORD *)(v9 + 4) & 0x200000) != 0);
  }
  if ( v8 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 296) + 24LL) + 24LL) + 80LL));
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL));
  return v16;
}
