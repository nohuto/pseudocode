/*
 * XREFs of NtfsFreeSnapshotsForFcb @ 0x1C000A850
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C000820C (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsReleaseScbWithPaging @ 0x1C000AA30 (NtfsReleaseScbWithPaging.c)
 *     NtfsUpdateFileDupInfo @ 0x1C000E25C (NtfsUpdateFileDupInfo.c)
 *     TxfOverwriteAttribute @ 0x1C004C14C (TxfOverwriteAttribute.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00A0E40 (NtfsQueryFileLayoutWorker.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsFlushUserStream @ 0x1C00B4F18 (NtfsFlushUserStream.c)
 *     NtfsDeleteFcb @ 0x1C00C4AB0 (NtfsDeleteFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00D1E40 (NtfsReleaseSharedResources.c)
 *     NtfsAllocateRecord @ 0x1C00ED838 (NtfsAllocateRecord.c)
 *     NtfsZeroData @ 0x1C014AED8 (NtfsZeroData.c)
 *     NtfsReserveMftRecord @ 0x1C015CE58 (NtfsReserveMftRecord.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01A8B20 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRenameToPrivateDir @ 0x1C01B181C (NtfsRenameToPrivateDir.c)
 *     NtfsLookupLcnWorker @ 0x1C01C9650 (NtfsLookupLcnWorker.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D735C (NtfsWriteRawEncrypted.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsFreeSnapshotsForFcb(__int64 a1, __int64 a2)
{
  _QWORD **v2; // rbx
  _QWORD *v5; // rax
  _SLIST_ENTRY *v6; // rdi
  _SLIST_ENTRY *v7; // r14
  _QWORD *v8; // rax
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
        v7 = 0LL;
        if ( *v2 != v2 )
        {
          v8 = (_QWORD *)*((_QWORD *)&v6->Next + 1);
          if ( v8 != v2 )
          {
            while ( *((_WORD *)v8 - 4) != 1831 )
            {
              v8 = (_QWORD *)*v8;
              if ( v8 == v2 )
                goto LABEL_10;
            }
            v7 = (_SLIST_ENTRY *)(v8 - 1);
          }
        }
LABEL_10:
        Next = v6[5].Next;
        if ( Next )
        {
          if ( a2 && *((_QWORD *)&Next[10].Next + 1) != a2 )
            goto LABEL_21;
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
          FsRtlAcquireHeaderMutex(&v6[5].Next[6].Next + 1, &v6[5].Next[9]);
          v6[5].Next[30].Next = 0LL;
          FsRtlReleaseHeaderMutex(&v6[5].Next[6].Next + 1, &v6[5].Next[9]);
        }
        v10 = *((_QWORD *)&v6->Next + 1);
        if ( *(_SLIST_ENTRY **)(v10 + 8) != (_SLIST_ENTRY *)(&v6->Next + 1)
          || (v11 = v6[1].Next, v11->Next != (_SLIST_ENTRY *)(&v6->Next + 1)) )
        {
          __fastfail(3u);
        }
        v11->Next = (_SLIST_ENTRY *)v10;
        *(_QWORD *)(v10 + 8) = v11;
        if ( v6 != (_SLIST_ENTRY *)(a1 + 456) )
        {
          ++unk_1C00896DC;
          if ( ExQueryDepthSList(&NtfsScbSnapshotLookasideList) >= unk_1C00896D0 )
          {
            ++unk_1C00896E0;
            unk_1C00896F8(v6);
          }
          else
          {
            ExpInterlockedPushEntrySList(&NtfsScbSnapshotLookasideList, v6);
          }
        }
LABEL_21:
        if ( !v7 )
          return;
        v6 = v7;
      }
    }
  }
}
