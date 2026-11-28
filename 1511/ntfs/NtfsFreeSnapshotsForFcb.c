/*
 * XREFs of NtfsFreeSnapshotsForFcb @ 0x1C00162D0
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C000C080 (NtfsUpdateFileDupInfo.c)
 *     NtfsReleaseScbWithPaging @ 0x1C000C4D0 (NtfsReleaseScbWithPaging.c)
 *     TxfOverwriteAttribute @ 0x1C004550C (TxfOverwriteAttribute.c)
 *     NtfsAllocateRecord @ 0x1C00BCDCC (NtfsAllocateRecord.c)
 *     NtfsReleaseSharedResources @ 0x1C00CC170 (NtfsReleaseSharedResources.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00D3C30 (NtfsQueryFileLayoutWorker.c)
 *     NtfsFlushUserStream @ 0x1C00DAD3C (NtfsFlushUserStream.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsDeleteFcb @ 0x1C00DD1B0 (NtfsDeleteFcb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 *     NtfsZeroData @ 0x1C0103E54 (NtfsZeroData.c)
 *     NtfsReserveMftRecord @ 0x1C0125ACC (NtfsReserveMftRecord.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C017F310 (NtfsConsolidateAllFileRecords.c)
 *     NtfsLookupLcnWorker @ 0x1C019DFD0 (NtfsLookupLcnWorker.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A973C (NtfsWriteRawEncrypted.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsFreeSnapshotsForFcb(__int64 a1, __int64 a2)
{
  _QWORD **v2; // rdi
  _QWORD *v5; // rax
  _SLIST_ENTRY *v6; // rbx
  _QWORD *v7; // rax
  _SLIST_ENTRY *v8; // rbp
  _SLIST_ENTRY *Next; // rcx
  __int64 v10; // rdx
  _SLIST_ENTRY *v11; // rcx
  _SLIST_ENTRY *v12; // rcx

  v2 = (_QWORD **)(a1 + 240);
  if ( *v2 != v2 )
  {
    v5 = *v2;
    v6 = 0LL;
    while ( *((_WORD *)v5 - 4) != 1831 )
    {
      v5 = (_QWORD *)*v5;
      if ( v5 == v2 )
        goto LABEL_5;
    }
    v6 = (_SLIST_ENTRY *)(v5 - 1);
LABEL_5:
    if ( v6 )
    {
      while ( 1 )
      {
        v7 = *v2;
        v8 = 0LL;
        if ( *v2 != v2 )
        {
          if ( v6 )
            v7 = (_QWORD *)*((_QWORD *)&v6->Next + 1);
          if ( v7 != v2 )
          {
            while ( *((_WORD *)v7 - 4) != 1831 )
            {
              v7 = (_QWORD *)*v7;
              if ( v7 == v2 )
                goto LABEL_12;
            }
            v8 = (_SLIST_ENTRY *)(v7 - 1);
          }
        }
LABEL_12:
        Next = v6[5].Next;
        if ( !Next )
          goto LABEL_18;
        if ( !a2 || *((_QWORD *)&Next[10].Next + 1) == a2 )
          break;
LABEL_23:
        v6 = v8;
        if ( !v8 )
          return;
      }
      if ( (*(_DWORD *)(&Next[11].Next + 1) & 0x2000) != 0 || ((__int64)Next[31].Next & 0x4040) != 0 )
      {
        if ( LODWORD(Next[15].Next) == 256 && ((__int64)Next[31].Next & 0x40) != 0 )
          LODWORD(Next[15].Next) = 0;
        v12 = v6[5].Next;
        if ( (*(_DWORD *)(&v12[11].Next + 1) & 0x2000) != 0 || ((__int64)v12[31].Next & 0x4000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)&v12[11].Next + 2, 0xFFFFDFFF);
          LODWORD(v6[5].Next[31].Next) &= ~0x4000u;
        }
      }
      FsRtlAcquireHeaderMutex(&v6[5].Next[6].Next + 1);
      _InterlockedIncrement((volatile signed __int32 *)&v6[5].Next[9]);
      v6[5].Next[30].Next = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)&v6[5].Next[9]);
      FsRtlReleaseHeaderMutex(&v6[5].Next[6].Next + 1);
LABEL_18:
      v10 = *((_QWORD *)&v6->Next + 1);
      v11 = v6[1].Next;
      if ( *(_SLIST_ENTRY **)(v10 + 8) != (_SLIST_ENTRY *)(&v6->Next + 1)
        || v11->Next != (_SLIST_ENTRY *)(&v6->Next + 1) )
      {
        __fastfail(3u);
      }
      v11->Next = (_SLIST_ENTRY *)v10;
      *(_QWORD *)(v10 + 8) = v11;
      if ( v6 != (_SLIST_ENTRY *)(a1 + 456) )
      {
        ++unk_1C007919C;
        if ( ExQueryDepthSList(&NtfsScbSnapshotLookasideList) >= unk_1C0079190 )
        {
          ++unk_1C00791A0;
          unk_1C00791B8(v6);
        }
        else
        {
          ExpInterlockedPushEntrySList(&NtfsScbSnapshotLookasideList, v6);
        }
      }
      goto LABEL_23;
    }
  }
}
