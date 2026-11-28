/*
 * XREFs of TxfRestoreIsoSnapshots @ 0x1C01CB41C
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     TxfCompleteRequest @ 0x1C0026398 (TxfCompleteRequest.c)
 *     NtfsAbortTransaction @ 0x1C009069C (NtfsAbortTransaction.c)
 *     NtfsCompleteLargeAllocation @ 0x1C00927F8 (NtfsCompleteLargeAllocation.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C013A43C (TxfInsertNamesIntoParentIsoTree.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     TxfDeleteSavedDeletedLink @ 0x1C002636C (TxfDeleteSavedDeletedLink.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTxfFcb @ 0x1C013452C (TxfDereferenceTxfFcb.c)
 *     TxfLookupIsoName @ 0x1C013D2F8 (TxfLookupIsoName.c)
 *     TxfDeleteIsoNames @ 0x1C01D09C8 (TxfDeleteIsoNames.c)
 */

void __fastcall TxfRestoreIsoSnapshots(unsigned __int16 *Entry)
{
  __int64 v2; // rcx
  __int16 *v3; // rdi
  __int16 *v4; // rsi
  __int64 v5; // r8
  __int16 *v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  _QWORD *v11; // rdi
  void *v12; // rcx
  __int16 v13; // [rsp+30h] [rbp-28h] BYREF
  char v14; // [rsp+32h] [rbp-26h]
  char v15; // [rsp+33h] [rbp-25h]
  __int64 v16; // [rsp+38h] [rbp-20h]
  __int16 *v17; // [rsp+68h] [rbp+10h] BYREF

  while ( Entry )
  {
    v2 = *((_QWORD *)Entry + 5);
    if ( !v2 )
      goto LABEL_17;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 64) + 136LL), 1u);
    v13 = 0;
    v14 = (unsigned __int64)Entry[4] >> 1;
    v15 = 0;
    v16 = *((_QWORD *)Entry + 2);
    v3 = TxfLookupIsoName(*((_QWORD *)Entry + 5), &v13, 0, 0LL, &v17);
    v4 = v17;
    if ( v3 == v17 )
      v3 = (__int16 *)*((_QWORD *)v17 + 1);
    if ( (*(_DWORD *)Entry & 2) != 0 )
    {
      *v17 &= 0x7FCFu;
      if ( v3 )
        *v3 &= 0x7FCFu;
      v5 = 0LL;
      v6 = v4;
      goto LABEL_11;
    }
    if ( (*(_DWORD *)Entry & 1) != 0 )
    {
      *v3 &= 0x7FCFu;
      v5 = 1LL;
      v6 = v3;
LABEL_11:
      TxfDeleteIsoNames(*((_QWORD *)Entry + 5), v6, v5);
    }
    if ( (*(_DWORD *)Entry & 4) != 0 )
      *v3 = Entry[12];
    if ( (*(_DWORD *)Entry & 8) != 0 )
      *v4 = Entry[13];
    --*(_DWORD *)(*((_QWORD *)Entry + 5) + 28LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Entry + 5) + 64LL) + 136LL));
LABEL_17:
    if ( (*(_DWORD *)Entry & 0x10) != 0 )
    {
      v7 = *((_QWORD *)Entry + 6);
      if ( v7 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
        v8 = (_QWORD *)*((_QWORD *)Entry + 7);
        v9 = *v8;
        v10 = (_QWORD *)v8[1];
        if ( *(_QWORD **)(*v8 + 8LL) != v8 || (_QWORD *)*v10 != v8 )
          __fastfail(3u);
        *v10 = v9;
        *(_QWORD *)(v9 + 8) = v10;
        TxfDeleteSavedDeletedLink(*((_QWORD **)Entry + 7));
        ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)Entry + 6) + 136LL));
        TxfDereferenceTxfFcb(*((PERESOURCE **)Entry + 6), 0);
      }
    }
    v11 = Entry;
    Entry = (unsigned __int16 *)*((_QWORD *)Entry + 4);
    v12 = (void *)v11[2];
    if ( v12 )
      ExFreePoolWithTag(v12, 0);
    ExFreeToNPagedLookasideList(&TxfIsoSnapshotLookasideList, v11);
  }
}
