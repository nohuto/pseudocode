/*
 * XREFs of TxfSetupTxfRmcbForFcb @ 0x1C0106754
 * Callers:
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01EC160 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCreateTxfRmcb @ 0x1C013BFFC (TxfCreateTxfRmcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall TxfSetupTxfRmcbForFcb(__int64 a1, __int64 *a2, char a3)
{
  __int64 *v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 result; // rax
  __int64 Buffer; // [rsp+20h] [rbp-28h] BYREF
  char v12; // [rsp+28h] [rbp-20h]
  __int64 *v13; // [rsp+58h] [rbp+10h]

  Buffer = *a2;
  v12 = 1;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 88) + 6376LL));
  v6 = (__int64 *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 88) + 5880LL), &Buffer);
  v13 = v6;
  if ( v6 )
  {
    v7 = _InterlockedIncrement((volatile signed __int32 *)(*v6 + 64));
    v8 = *v13;
    if ( v7 > 1 )
    {
      if ( *(_QWORD *)(a1 + 288) != v8 )
      {
        if ( v8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*v13 + 36));
        }
        v9 = *(_QWORD *)(a1 + 288);
        if ( v9 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v9 + 36));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 288) + 64LL), 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(*(PVOID *)(a1 + 288));
        }
        *(_QWORD *)(a1 + 288) = *v13;
      }
      _InterlockedDecrement((volatile signed __int32 *)(*v13 + 64));
      goto LABEL_14;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 64));
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 88) + 5880LL), v13);
  }
  TxfCreateTxfRmcb(a2, a1);
  if ( *(_DWORD *)a2 == 5 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 88) + 6368LL) = *(_QWORD *)(a1 + 288);
    *(_DWORD *)(*(_QWORD *)(a1 + 288) + 128LL) |= 1u;
  }
LABEL_14:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 88) + 6376LL));
  result = *(_QWORD *)(a1 + 288);
  if ( result )
  {
    if ( !a3 )
      *(_DWORD *)(result + 128) |= 1u;
  }
  return result;
}
