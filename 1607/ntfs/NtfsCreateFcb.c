/*
 * XREFs of NtfsCreateFcb @ 0x1C00C3830
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0024F2C (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfIsNameVisibleInParent @ 0x1C0046858 (TxfIsNameVisibleInParent.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0097A14 (NtfsAcquireParentForSystemFile.c)
 *     NtfsWalkUpTree @ 0x1C00A4440 (NtfsWalkUpTree.c)
 *     NtfsBuildRelativeName @ 0x1C00A4F50 (NtfsBuildRelativeName.c)
 *     NtfsQueryDirectory @ 0x1C00B4360 (NtfsQueryDirectory.c)
 *     NtfsOpenSubdirectory @ 0x1C00C2250 (NtfsOpenSubdirectory.c)
 *     NtfsTryOpenFcb @ 0x1C00C4610 (NtfsTryOpenFcb.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsOpenFcbById @ 0x1C00D8228 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E7A74 (NtfsUpdateDuplicateInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00F110C (NtfsRemoveSupersededTarget.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F66CC (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011FC88 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     NtfsCreatePrerestartScb @ 0x1C01274D4 (NtfsCreatePrerestartScb.c)
 *     NtfsInitializeSecurityFile @ 0x1C013988C (NtfsInitializeSecurityFile.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0185E30 (NtfsBuildNormalizedName2.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01A7D9C (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B5478 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B6314 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B8094 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01B9CC8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01BAAF4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01C8320 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateAndAcquireFcb @ 0x1C01C9578 (TxfCreateAndAcquireFcb.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01D46A8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01E93B0 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01EF9C4 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfCreateTxfFcb @ 0x1C00BB9C0 (TxfCreateTxfFcb.c)
 *     NtfsReferenceMftView @ 0x1C00C3DBC (NtfsReferenceMftView.c)
 *     NtfsDereferenceMftView @ 0x1C0103448 (NtfsDereferenceMftView.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C01C4C24 (NtfsDeleteNonpagedFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01CBCD4 (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C01CC29C (TxfDereferenceTxfFcb.c)
 */

_DWORD *__fastcall NtfsCreateFcb(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        __int64 a4,
        char a5,
        char *SearchResult)
{
  char *v9; // rdi
  _DWORD *PoolWithTag; // rsi
  _QWORD *v11; // rax
  char v12; // r14
  bool v13; // r15
  bool v14; // r13
  int v15; // ecx
  _DWORD *v16; // rdi
  __int64 *v17; // r12
  PVOID *v18; // r14
  volatile signed __int32 *v19; // rcx
  PSLIST_ENTRY v20; // rax
  _RTL_AVL_TABLE *v21; // rcx
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // rax
  char v26; // [rsp+30h] [rbp-B8h]
  _DWORD *v27; // [rsp+38h] [rbp-B0h]
  char v28; // [rsp+50h] [rbp-98h] BYREF
  PVOID NodeOrParent; // [rsp+58h] [rbp-90h] BYREF
  _QWORD v30[2]; // [rsp+60h] [rbp-88h] BYREF
  _QWORD v31[2]; // [rsp+70h] [rbp-78h] BYREF
  __int64 Buffer; // [rsp+80h] [rbp-68h] BYREF
  __int64 v33[11]; // [rsp+90h] [rbp-58h] BYREF
  __int64 v36; // [rsp+108h] [rbp+20h] BYREF

  v36 = a4;
  v26 = 0;
  v9 = SearchResult;
  if ( !SearchResult )
    v9 = &v28;
  *(_DWORD *)v9 = 0;
  Buffer = a4;
  PoolWithTag = 0LL;
  v11 = RtlLookupElementGenericTableFullAvl(
          (PRTL_AVL_TABLE)(a2 + 1360),
          &Buffer,
          &NodeOrParent,
          (TABLE_SEARCH_RESULT *)&SearchResult);
  if ( !v11 )
  {
LABEL_4:
    if ( !PoolWithTag )
    {
      v12 = a5;
      goto LABEL_6;
    }
    return PoolWithTag;
  }
  PoolWithTag = (_DWORD *)v11[1];
  v23 = PoolWithTag[1];
  if ( (v23 & 1) == 0 )
  {
    *(_DWORD *)v9 |= 1u;
    if ( a3 && !*((_QWORD *)PoolWithTag + 35) )
    {
      _InterlockedIncrement(a3 + 16);
      _InterlockedIncrement(a3 + 9);
      v25 = *((_QWORD *)PoolWithTag + 35);
      if ( v25 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v25 + 36));
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)PoolWithTag + 35) + 64LL)) )
          TxfDeleteTxfRmcb(*((PVOID *)PoolWithTag + 35));
      }
      *((_QWORD *)PoolWithTag + 35) = a3;
    }
    goto LABEL_4;
  }
  v12 = a5;
  if ( (v23 & 0x2000000) == 0 )
  {
LABEL_67:
    v33[0] = *((_QWORD *)PoolWithTag + 1);
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*((_QWORD *)PoolWithTag + 11) + 1360LL), v33);
    LOBYTE(v24) = 1;
    NtfsDereferenceMftView(a2, PoolWithTag + 2, v24);
    PoolWithTag[1] &= ~0x40u;
    v26 = 1;
LABEL_6:
    v13 = (v12 & 2) != 0;
    v14 = (v12 & 8) != 0;
    if ( (v12 & 1) != 0 || (unsigned int)v36 <= 8 && (v15 = 323, _bittest(&v15, v36)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x138uLL, 0x6666744Eu);
      v27 = PoolWithTag;
      memset(PoolWithTag, 0, 0x138uLL);
      if ( (v12 & 1) != 0 )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 2231053LL);
          NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2231053LL);
        }
        PoolWithTag[1] |= 4u;
      }
      v16 = PoolWithTag + 1;
      PoolWithTag[1] |= 2u;
    }
    else if ( (v12 & 2) != 0 )
    {
      ++dword_1C007DCD4;
      PoolWithTag = ExpInterlockedPopEntrySList(&NtfsFcbIndexLookasideList);
      if ( !PoolWithTag )
      {
        ++dword_1C007DCD8;
        PoolWithTag = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C007DCF0)(
                                  (unsigned int)dword_1C007DCE4,
                                  (unsigned int)dword_1C007DCEC,
                                  (unsigned int)dword_1C007DCE8);
      }
      v27 = PoolWithTag;
      memset(PoolWithTag, 0, 0x600uLL);
      v16 = PoolWithTag + 1;
      PoolWithTag[1] |= 0x400u;
    }
    else
    {
      ++unk_1C007DD54;
      PoolWithTag = ExpInterlockedPopEntrySList(&NtfsFcbDataLookasideList);
      if ( !PoolWithTag )
      {
        ++unk_1C007DD58;
        PoolWithTag = (_DWORD *)unk_1C007DD70(unk_1C007DD64, unk_1C007DD6C, unk_1C007DD68);
      }
      v27 = PoolWithTag;
      memset(PoolWithTag, 0, 0x540uLL);
      v16 = PoolWithTag + 1;
      PoolWithTag[1] |= 0x200u;
    }
    *PoolWithTag = 20449026;
    *((_QWORD *)PoolWithTag + 6) = PoolWithTag + 10;
    *((_QWORD *)PoolWithTag + 5) = PoolWithTag + 10;
    v17 = (__int64 *)(PoolWithTag + 22);
    *((_QWORD *)PoolWithTag + 11) = a2;
    v18 = (PVOID *)(PoolWithTag + 70);
    v19 = a3;
    if ( *((volatile signed __int32 **)PoolWithTag + 35) != a3 )
    {
      if ( a3 )
      {
        _InterlockedIncrement(a3 + 16);
        _InterlockedIncrement(a3 + 9);
        PoolWithTag = v27;
      }
      if ( *v18 )
      {
        _InterlockedDecrement((volatile signed __int32 *)*v18 + 9);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v18 + 16, 0xFFFFFFFF) == 1 )
        {
          TxfDeleteTxfRmcb(*v18);
          v19 = a3;
        }
        PoolWithTag = v27;
      }
      *v18 = (PVOID)v19;
    }
    *((_QWORD *)PoolWithTag + 1) = v36;
    *((_QWORD *)PoolWithTag + 8) = PoolWithTag + 14;
    *((_QWORD *)PoolWithTag + 7) = PoolWithTag + 14;
    *((_QWORD *)PoolWithTag + 23) = 0LL;
    if ( v13 )
    {
      ++dword_1C007DFD4;
      v20 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedIndexLookasideList);
      if ( v20
        || (++dword_1C007DFD8,
            (v20 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C007DFF0)(
                                   (unsigned int)dword_1C007DFE4,
                                   (unsigned int)dword_1C007DFEC,
                                   (unsigned int)dword_1C007DFE8)) != 0LL) )
      {
        LODWORD(v20->Next) = 15730501;
      }
      else
      {
        v20 = 0LL;
      }
    }
    else
    {
      ++unk_1C007E054;
      v20 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedDataLookasideList);
      if ( v20
        || (++unk_1C007E058, (v20 = (PSLIST_ENTRY)unk_1C007E070(unk_1C007E064, unk_1C007E06C, unk_1C007E068)) != 0LL) )
      {
        LODWORD(v20->Next) = 22546243;
      }
      else
      {
        v20 = 0LL;
      }
    }
    *((_QWORD *)PoolWithTag + 12) = v20;
    if ( !v20 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 2231139LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2231139LL);
    }
    NtfsReferenceMftView(a2, &v36);
    v21 = (_RTL_AVL_TABLE *)(a2 + 1360);
    if ( v26 )
    {
      v30[0] = v36;
      v30[1] = PoolWithTag;
      RtlInsertElementGenericTableAvl(v21, v30, 0x10u, 0LL);
    }
    else
    {
      v31[0] = v36;
      v31[1] = PoolWithTag;
      RtlInsertElementGenericTableFullAvl(v21, v31, 0x10u, 0LL, NodeOrParent, (TABLE_SEARCH_RESULT)SearchResult);
    }
    *v16 |= 0x40u;
    if ( v14 || (unsigned int)v36 < 0x10 )
      *v16 |= 0x10000100u;
    if ( (*(_DWORD *)(a2 + 24) & 1) != 0 )
      *v16 |= 0x80u;
    if ( (*(_DWORD *)(a2 + 24) & 8) != 0 )
      *v16 |= 0x8000000u;
    *((_QWORD *)PoolWithTag + 37) = TxfCreateTxfFcb(*v17, 0LL, &v36, *(_WORD *)v16 & 0x400, 0, 1);
    return PoolWithTag;
  }
  *(_DWORD *)v9 |= 2u;
  if ( (v12 & 0x10) != 0 )
  {
    *(_DWORD *)v9 |= 1u;
    return PoolWithTag;
  }
  if ( (v12 & 4) == 0 )
  {
    ++NtfsFailedDIPRemoved;
    goto LABEL_67;
  }
  return 0LL;
}
