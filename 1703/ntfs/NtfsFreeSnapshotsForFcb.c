/*
 * XREFs of NtfsFreeSnapshotsForFcb @ 0x1C0008A10
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C0001D74 (NtfsUpdateFileDupInfo.c)
 *     NtfsReleaseScbWithPaging @ 0x1C0008DC0 (NtfsReleaseScbWithPaging.c)
 *     TxfOverwriteAttribute @ 0x1C0048B04 (TxfOverwriteAttribute.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00A0920 (NtfsQueryFileLayoutWorker.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsDeleteFcb @ 0x1C00C2650 (NtfsDeleteFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00CD6C0 (NtfsReleaseSharedResources.c)
 *     NtfsAllocateRecord @ 0x1C00E6B34 (NtfsAllocateRecord.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsZeroData @ 0x1C010BD7C (NtfsZeroData.c)
 *     NtfsReserveMftRecord @ 0x1C0142118 (NtfsReserveMftRecord.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01940F0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRenameToPrivateDir @ 0x1C019E478 (NtfsRenameToPrivateDir.c)
 *     NtfsLookupLcnWorker @ 0x1C01B73F0 (NtfsLookupLcnWorker.c)
 *     NtfsWriteRawEncrypted @ 0x1C01C3724 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsFreeSnapshotsForFcb(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD **v3; // rbx
  _QWORD *v6; // rax
  _SLIST_ENTRY *v7; // rsi
  _QWORD *v8; // rax
  _SLIST_ENTRY *v9; // r14
  _SLIST_ENTRY *Next; // rcx
  __int64 v11; // rdx
  _SLIST_ENTRY *v12; // rcx
  _SLIST_ENTRY *v13; // rcx

  v3 = (_QWORD **)(a1 + 240);
  if ( *v3 != v3 )
  {
    v6 = *v3;
    v7 = 0LL;
    while ( *((_WORD *)v6 - 4) != 1831 )
    {
      v6 = (_QWORD *)*v6;
      if ( v6 == v3 )
        goto LABEL_5;
    }
    v7 = (_SLIST_ENTRY *)(v6 - 1);
LABEL_5:
    if ( v7 )
    {
      while ( 1 )
      {
        v8 = *v3;
        v9 = 0LL;
        if ( *v3 != v3 )
        {
          if ( v7 )
            v8 = (_QWORD *)*((_QWORD *)&v7->Next + 1);
          if ( v8 != v3 )
          {
            while ( *((_WORD *)v8 - 4) != 1831 )
            {
              v8 = (_QWORD *)*v8;
              if ( v8 == v3 )
                goto LABEL_12;
            }
            v9 = (_SLIST_ENTRY *)(v8 - 1);
          }
        }
LABEL_12:
        Next = v7[5].Next;
        if ( !Next )
          goto LABEL_18;
        if ( !a2 || *((_QWORD *)&Next[10].Next + 1) == a2 )
          break;
LABEL_23:
        v7 = v9;
        if ( !v9 )
          return;
      }
      if ( (*(_DWORD *)(&Next[11].Next + 1) & 0x2000) != 0 || ((__int64)Next[31].Next & 0x4040) != 0 )
      {
        if ( LODWORD(Next[15].Next) == 256 && ((__int64)Next[31].Next & 0x40) != 0 )
          LODWORD(Next[15].Next) = 0;
        v13 = v7[5].Next;
        if ( (*(_DWORD *)(&v13[11].Next + 1) & 0x2000) != 0 || ((__int64)v13[31].Next & 0x4000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)&v13[11].Next + 2, 0xFFFFDFFF);
          LODWORD(v7[5].Next[31].Next) &= ~0x4000u;
        }
      }
      FsRtlAcquireHeaderMutex(&v7[5].Next[6].Next + 1, &v7[5].Next[9], a3);
      v7[5].Next[30].Next = 0LL;
      FsRtlReleaseHeaderMutex(&v7[5].Next[6].Next + 1, &v7[5].Next[9]);
LABEL_18:
      v11 = *((_QWORD *)&v7->Next + 1);
      v12 = v7[1].Next;
      if ( *(_SLIST_ENTRY **)(v11 + 8) != (_SLIST_ENTRY *)(&v7->Next + 1)
        || v12->Next != (_SLIST_ENTRY *)(&v7->Next + 1) )
      {
        __fastfail(3u);
      }
      v12->Next = (_SLIST_ENTRY *)v11;
      *(_QWORD *)(v11 + 8) = v12;
      if ( v7 != (_SLIST_ENTRY *)(a1 + 456) )
      {
        ++dword_1C008451C;
        if ( ExQueryDepthSList(&NtfsScbSnapshotLookasideList) >= (unsigned __int16)word_1C0084510 )
        {
          ++dword_1C0084520;
          ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C0084538)(v7);
        }
        else
        {
          ExpInterlockedPushEntrySList(&NtfsScbSnapshotLookasideList, v7);
        }
      }
      goto LABEL_23;
    }
  }
}
