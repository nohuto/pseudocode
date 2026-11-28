/*
 * XREFs of NtfsCreateFcb @ 0x1C00DD8E0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00231E0 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfIsNameVisibleInParent @ 0x1C00451C0 (TxfIsNameVisibleInParent.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00912CC (NtfsAcquireParentForSystemFile.c)
 *     NtfsOpenFcbById @ 0x1C00A34E0 (NtfsOpenFcbById.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B426C (NtfsUpdateDuplicateInfo.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00BFBE8 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsOpenFile @ 0x1C00C0690 (NtfsOpenFile.c)
 *     NtfsTryOpenFcb @ 0x1C00C1F70 (NtfsTryOpenFcb.c)
 *     NtfsOpenSubdirectory @ 0x1C00C2720 (NtfsOpenSubdirectory.c)
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C00D4970 (NtfsWalkUpTree.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsBuildRelativeName @ 0x1C00EDC60 (NtfsBuildRelativeName.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 *     NtfsCreatePrerestartScb @ 0x1C010E058 (NtfsCreatePrerestartScb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeSecurityFile @ 0x1C011126C (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0112884 (NtfsInitializeExtendDirectory.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0132594 (TxfCreateAndAcquireFcb.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C013AB38 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsBuildNormalizedName2 @ 0x1C018E974 (NtfsBuildNormalizedName2.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01ABFC4 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B7004 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B7EA0 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B9C34 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01BB864 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01BC690 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01C78E4 (TxfBuildIsolatedNormalizedName.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01D9E34 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01DF864 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCreateTxfFcb @ 0x1C00DDE60 (TxfCreateTxfFcb.c)
 *     NtfsReferenceMftView @ 0x1C00DE158 (NtfsReferenceMftView.c)
 *     NtfsDereferenceMftView @ 0x1C01045A8 (NtfsDereferenceMftView.c)
 *     TxfDereferenceTxfFcb @ 0x1C013452C (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01483A4 (TxfDeleteTxfRmcb.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C01C5D48 (NtfsDeleteNonpagedFcb.c)
 */

_DWORD *__fastcall NtfsCreateFcb(__int64 a1, __int64 a2, volatile signed __int32 *a3, __int64 a4, char a5, char *a6)
{
  char *v9; // rbx
  _DWORD *PoolWithTag; // rdi
  _QWORD *v11; // rax
  char v12; // r14
  int v13; // ecx
  _DWORD *v14; // rbx
  _QWORD *v15; // r13
  PVOID *v16; // r14
  PSLIST_ENTRY v17; // rax
  _RTL_AVL_TABLE *v18; // rcx
  bool v19; // r12
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // rax
  char v24; // [rsp+31h] [rbp-C7h]
  _DWORD *v25; // [rsp+38h] [rbp-C0h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+48h] [rbp-B0h] BYREF
  PSLIST_ENTRY v27; // [rsp+50h] [rbp-A8h]
  char v28; // [rsp+58h] [rbp-A0h] BYREF
  PVOID NodeOrParent; // [rsp+60h] [rbp-98h] BYREF
  _QWORD Buffer[2]; // [rsp+68h] [rbp-90h] BYREF
  _QWORD v31[2]; // [rsp+78h] [rbp-80h] BYREF
  __int64 v32; // [rsp+88h] [rbp-70h] BYREF
  _QWORD v33[12]; // [rsp+98h] [rbp-60h] BYREF
  __int64 v36; // [rsp+118h] [rbp+20h] BYREF

  v36 = a4;
  v24 = 0;
  v27 = 0LL;
  v9 = &v28;
  if ( a6 )
    v9 = a6;
  *(_DWORD *)v9 = 0;
  v32 = a4;
  PoolWithTag = 0LL;
  v11 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1352), &v32, &NodeOrParent, &SearchResult);
  if ( !v11 )
  {
LABEL_4:
    if ( !PoolWithTag )
    {
      v12 = a5;
      goto LABEL_41;
    }
    return PoolWithTag;
  }
  PoolWithTag = (_DWORD *)v11[1];
  v21 = PoolWithTag[1];
  if ( (v21 & 1) == 0 )
  {
    *(_DWORD *)v9 |= 1u;
    if ( a3 && !*((_QWORD *)PoolWithTag + 35) )
    {
      _InterlockedIncrement(a3 + 16);
      _InterlockedIncrement(a3 + 9);
      v23 = *((_QWORD *)PoolWithTag + 35);
      if ( v23 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v23 + 36));
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)PoolWithTag + 35) + 64LL)) )
          TxfDeleteTxfRmcb(*((PVOID *)PoolWithTag + 35));
      }
      *((_QWORD *)PoolWithTag + 35) = a3;
    }
    goto LABEL_4;
  }
  v12 = a5;
  if ( (v21 & 0x2000000) == 0 )
  {
LABEL_67:
    v33[0] = *((_QWORD *)PoolWithTag + 1);
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*((_QWORD *)PoolWithTag + 11) + 1352LL), v33);
    LOBYTE(v22) = 1;
    NtfsDereferenceMftView(a2, PoolWithTag + 2, v22);
    PoolWithTag[1] &= ~0x40u;
    v24 = 1;
LABEL_41:
    v19 = (v12 & 2) != 0;
    LOBYTE(a6) = (v12 & 8) != 0;
    if ( (v12 & 1) != 0 || (unsigned int)v36 <= 8 && (v13 = 323, _bittest(&v13, v36)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x138uLL, 0x6666744Eu);
      v25 = PoolWithTag;
      memset(PoolWithTag, 0, 0x138uLL);
      if ( (v12 & 1) != 0 )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741662, 2230947);
          NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2230947LL);
        }
        PoolWithTag[1] |= 4u;
      }
      v14 = PoolWithTag + 1;
      PoolWithTag[1] |= 2u;
    }
    else if ( (v12 & 2) != 0 )
    {
      ++dword_1C0079014;
      PoolWithTag = ExpInterlockedPopEntrySList(&NtfsFcbIndexLookasideList);
      if ( !PoolWithTag )
      {
        ++dword_1C0079018;
        PoolWithTag = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0079030)(
                                  (unsigned int)dword_1C0079024,
                                  (unsigned int)dword_1C007902C,
                                  (unsigned int)dword_1C0079028);
      }
      v25 = PoolWithTag;
      memset(PoolWithTag, 0, 0x600uLL);
      v14 = PoolWithTag + 1;
      PoolWithTag[1] |= 0x400u;
    }
    else
    {
      ++unk_1C0079094;
      PoolWithTag = ExpInterlockedPopEntrySList(&NtfsFcbDataLookasideList);
      if ( !PoolWithTag )
      {
        ++unk_1C0079098;
        PoolWithTag = (_DWORD *)unk_1C00790B0(unk_1C00790A4, unk_1C00790AC, unk_1C00790A8);
      }
      v25 = PoolWithTag;
      memset(PoolWithTag, 0, 0x540uLL);
      v14 = PoolWithTag + 1;
      PoolWithTag[1] |= 0x200u;
    }
    *PoolWithTag = 20449026;
    *((_QWORD *)PoolWithTag + 6) = PoolWithTag + 10;
    *((_QWORD *)PoolWithTag + 5) = PoolWithTag + 10;
    v15 = PoolWithTag + 22;
    *((_QWORD *)PoolWithTag + 11) = a2;
    v16 = (PVOID *)(PoolWithTag + 70);
    if ( *((volatile signed __int32 **)PoolWithTag + 35) != a3 )
    {
      if ( a3 )
      {
        _InterlockedIncrement(a3 + 16);
        _InterlockedIncrement(a3 + 9);
        PoolWithTag = v25;
      }
      if ( *v16 )
      {
        _InterlockedDecrement((volatile signed __int32 *)*v16 + 9);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v16 + 16, 0xFFFFFFFF) == 1 )
          TxfDeleteTxfRmcb(*v16);
        PoolWithTag = v25;
      }
      *v16 = (PVOID)a3;
    }
    *((_QWORD *)PoolWithTag + 1) = v36;
    *((_QWORD *)PoolWithTag + 8) = PoolWithTag + 14;
    *((_QWORD *)PoolWithTag + 7) = PoolWithTag + 14;
    *((_QWORD *)PoolWithTag + 23) = 0LL;
    if ( v19 )
    {
      ++dword_1C0079214;
      v17 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedIndexLookasideList);
      if ( v17
        || (++dword_1C0079218,
            (v17 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0079230)(
                                   (unsigned int)dword_1C0079224,
                                   (unsigned int)dword_1C007922C,
                                   (unsigned int)dword_1C0079228)) != 0LL) )
      {
        LODWORD(v17->Next) = 15730501;
      }
      else
      {
        v17 = 0LL;
      }
    }
    else
    {
      ++unk_1C0079294;
      v17 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedDataLookasideList);
      if ( v17
        || (++unk_1C0079298, (v17 = (PSLIST_ENTRY)unk_1C00792B0(unk_1C00792A4, unk_1C00792AC, unk_1C00792A8)) != 0LL) )
      {
        LODWORD(v17->Next) = 22546243;
      }
    }
    *((_QWORD *)PoolWithTag + 12) = v17;
    v27 = v17;
    if ( !v17 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 2231033);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2231033LL);
    }
    NtfsReferenceMftView(a2, &v36);
    v18 = (_RTL_AVL_TABLE *)(a2 + 1352);
    if ( v24 )
    {
      v31[0] = v36;
      v31[1] = PoolWithTag;
      RtlInsertElementGenericTableAvl(v18, v31, 0x10u, 0LL);
    }
    else
    {
      Buffer[0] = v36;
      Buffer[1] = PoolWithTag;
      RtlInsertElementGenericTableFullAvl(v18, Buffer, 0x10u, 0LL, NodeOrParent, SearchResult);
    }
    *v14 |= 0x40u;
    if ( (unsigned int)v36 < 0x10 || (_BYTE)a6 )
      *v14 |= 0x10000100u;
    if ( (*(_DWORD *)(a2 + 24) & 1) != 0 )
      *v14 |= 0x80u;
    if ( (*(_DWORD *)(a2 + 24) & 8) != 0 )
      *v14 |= 0x8000000u;
    *((_QWORD *)PoolWithTag + 37) = TxfCreateTxfFcb(*v15, 0, (int)&v36, *v14 & 0x400, 0, 1u);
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
