/*
 * XREFs of NtfsCreateFcb @ 0x1C00C5A90
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0027250 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfIsNameVisibleInParent @ 0x1C004BE6C (TxfIsNameVisibleInParent.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00A52A0 (NtfsAcquireParentForSystemFile.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsQueryDirectory @ 0x1C00BA100 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C00C0640 (NtfsWalkUpTree.c)
 *     NtfsBuildRelativeName @ 0x1C00C11E0 (NtfsBuildRelativeName.c)
 *     NtfsTryOpenFcb @ 0x1C00C3550 (NtfsTryOpenFcb.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F5E90 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F75A4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsOpenFcbById @ 0x1C00FEA38 (NtfsOpenFcbById.c)
 *     NtfsOpenSubdirectory @ 0x1C00FFAC8 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C01166CC (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011BC48 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsCreatePrerestartScb @ 0x1C01368B8 (NtfsCreatePrerestartScb.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0156154 (NtfsBuildNormalizedName2.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0163958 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfCreateAndAcquireFcb @ 0x1C016704C (TxfCreateAndAcquireFcb.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01DA284 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E46DC (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E55DC (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01E732C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01E8F58 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01E9CFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01F5A80 (TxfBuildIsolatedNormalizedName.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C0208DB8 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C020EFC8 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002D420 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsReferenceMftView @ 0x1C00C5980 (NtfsReferenceMftView.c)
 *     TxfCreateTxfFcb @ 0x1C00C9550 (TxfCreateTxfFcb.c)
 *     NtfsDereferenceMftView @ 0x1C013CFC4 (NtfsDereferenceMftView.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C0152A3C (NtfsDeleteNonpagedFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C0168BDC (TxfDereferenceTxfFcb.c)
 */

__int64 __fastcall NtfsCreateFcb(__int64 a1, __int64 a2, volatile signed __int32 *a3, __int64 a4, char a5, __int64 *a6)
{
  __int64 v6; // rbx
  __int64 *v8; // r12
  __int64 v9; // r14
  char v10; // si
  char v11; // r13
  _QWORD *v12; // rax
  int v13; // eax
  PSLIST_ENTRY v14; // r15
  __int64 v15; // rsi
  PVOID *v16; // r15
  volatile signed __int32 *v17; // rcx
  PSLIST_ENTRY v18; // r15
  _DWORD *v19; // rcx
  _QWORD *v20; // rax
  _DWORD *v21; // rbx
  __int64 v22; // r8
  PSLIST_ENTRY v23; // r15
  _DWORD *v24; // r15
  _SLIST_ENTRY *v25; // rdx
  int v26; // eax
  volatile signed __int32 *v27; // rdx
  PVOID *v28; // rbx
  __int64 v29; // r8
  PVOID *v30; // rbx
  __int64 v31; // rax
  char v33; // [rsp+30h] [rbp-108h]
  char v34; // [rsp+31h] [rbp-107h]
  char v35; // [rsp+32h] [rbp-106h]
  __int64 v36; // [rsp+38h] [rbp-100h]
  PSLIST_ENTRY v37; // [rsp+38h] [rbp-100h]
  _SLIST_ENTRY *P; // [rsp+40h] [rbp-F8h]
  PSLIST_ENTRY v39; // [rsp+48h] [rbp-F0h]
  _DWORD *v40; // [rsp+58h] [rbp-E0h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp-D8h] BYREF
  _SLIST_ENTRY *v42; // [rsp+68h] [rbp-D0h]
  PVOID NodeOrParent; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v44; // [rsp+78h] [rbp-C0h]
  __int64 v45; // [rsp+80h] [rbp-B8h]
  PSLIST_ENTRY v46; // [rsp+88h] [rbp-B0h]
  __int64 v47; // [rsp+90h] [rbp-A8h] BYREF
  _QWORD *v48; // [rsp+98h] [rbp-A0h]
  __int64 v49; // [rsp+A0h] [rbp-98h]
  __int64 *v50; // [rsp+A8h] [rbp-90h]
  PVOID *v51; // [rsp+B0h] [rbp-88h]
  __int64 v52; // [rsp+B8h] [rbp-80h] BYREF
  _QWORD Buffer[2]; // [rsp+C8h] [rbp-70h] BYREF
  _QWORD v54[2]; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v55[10]; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v58; // [rsp+158h] [rbp+20h] BYREF

  v58 = a4;
  v6 = a4;
  v35 = 0;
  v34 = 0;
  v46 = 0LL;
  v8 = &v47;
  if ( a6 )
    v8 = a6;
  *(_DWORD *)v8 = 0;
  Buffer[0] = a4;
  v9 = 0LL;
  v36 = 0LL;
  ExAcquireResourceSharedLite((PERESOURCE)(a2 + 624), 1u);
  v33 = 1;
  v10 = 1;
  LOBYTE(a6) = 1;
  v11 = a5;
  while ( 1 )
  {
    v12 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1408), Buffer, &NodeOrParent, &SearchResult);
    v48 = v12;
    if ( !v12 )
      goto LABEL_5;
    v9 = v12[1];
    v36 = v9;
    v26 = *(_DWORD *)(v9 + 4);
    if ( (v26 & 1) == 0 )
      break;
    if ( (v26 & 0x2000000) != 0 )
    {
      *(_DWORD *)v8 |= 2u;
      if ( (v11 & 0x10) != 0 )
      {
        if ( (v11 & 0x20) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 28));
          *(_DWORD *)v8 |= 4u;
        }
        if ( (v11 & 0x40) != 0 )
        {
          NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v9);
          *(_DWORD *)v8 |= 8u;
        }
        *(_DWORD *)v8 |= 1u;
        goto LABEL_105;
      }
      if ( (v11 & 4) != 0 )
      {
        v9 = 0LL;
        goto LABEL_105;
      }
      ++NtfsFailedDIPRemoved;
    }
    if ( !v10 )
    {
      v55[0] = *(_QWORD *)(v9 + 8);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v9 + 88) + 1408LL), v55);
      LOBYTE(v29) = 1;
      NtfsDereferenceMftView(a2, v9 + 8, v29);
      *(_DWORD *)(v9 + 4) &= ~0x40u;
      v9 = 0LL;
      goto LABEL_6;
    }
LABEL_98:
    ExReleaseResourceLite((PERESOURCE)(a2 + 624));
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 624), 1u);
    v33 = 1;
    v10 = 0;
    LOBYTE(a6) = 0;
  }
  v27 = a3;
  if ( !a3 || *(_QWORD *)(v9 + 288) )
    goto LABEL_72;
  if ( v10 )
    goto LABEL_98;
  _InterlockedIncrement(a3 + 16);
  _InterlockedIncrement(a3 + 9);
  v30 = (PVOID *)(v9 + 288);
  v31 = *(_QWORD *)(v9 + 288);
  if ( v31 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v31 + 36));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v30 + 16, 0xFFFFFFFF) == 1 )
    {
      TxfDeleteTxfRmcb(*v30);
      v27 = a3;
    }
  }
  *v30 = (PVOID)v27;
  v6 = v58;
LABEL_72:
  *(_DWORD *)v8 |= 1u;
LABEL_5:
  if ( !v9 )
  {
LABEL_6:
    v44 = 0LL;
    ExReleaseResourceLite((PERESOURCE)(a2 + 624));
    v33 = 0;
    if ( v11 < 0 )
      goto LABEL_105;
    if ( (v11 & 1) != 0 || (unsigned int)v6 <= 8 && (v13 = 323, _bittest(&v13, v6)) )
    {
      P = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x140uLL, 0x6666744Eu);
      v39 = P;
      v15 = (__int64)P;
      v37 = P;
      memset(P, 0, 0x140uLL);
      if ( (v11 & 1) != 0 )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2231266LL);
          NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2231266LL);
        }
        v25 = P;
        HIDWORD(P->Next) |= 4u;
      }
      else
      {
        v25 = P;
      }
      v24 = (_DWORD *)&v25->Next + 1;
      HIDWORD(v25->Next) |= 2u;
    }
    else
    {
      if ( (v11 & 2) != 0 )
      {
        ++dword_1C0089454;
        v14 = ExpInterlockedPopEntrySList(&NtfsFcbIndexLookasideList);
        P = v14;
        if ( !v14 )
        {
          ++dword_1C0089458;
          v14 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0089470)(
                                (unsigned int)dword_1C0089464,
                                (unsigned int)dword_1C008946C,
                                (unsigned int)dword_1C0089468);
          P = v14;
        }
        v39 = v14;
        v15 = (__int64)v14;
        v37 = v14;
        memset(v14, 0, 0x610uLL);
        v40 = (_DWORD *)&v14->Next + 1;
        HIDWORD(v14->Next) |= 0x400u;
        goto LABEL_14;
      }
      ++dword_1C00894D4;
      v23 = ExpInterlockedPopEntrySList(&NtfsFcbDataLookasideList);
      P = v23;
      if ( !v23 )
      {
        ++dword_1C00894D8;
        v23 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00894F0)(
                              (unsigned int)dword_1C00894E4,
                              (unsigned int)dword_1C00894EC,
                              (unsigned int)dword_1C00894E8);
        P = v23;
      }
      v39 = v23;
      v15 = (__int64)v23;
      v37 = v23;
      memset(v23, 0, 0x550uLL);
      v24 = (_DWORD *)&v23->Next + 1;
      *v24 |= 0x200u;
    }
    v40 = v24;
LABEL_14:
    *(_DWORD *)v15 = 20973314;
    *(_QWORD *)(v15 + 48) = v15 + 40;
    *(_QWORD *)(v15 + 40) = v15 + 40;
    v45 = v15 + 88;
    *(_QWORD *)(v15 + 88) = a2;
    v16 = (PVOID *)(v15 + 288);
    v17 = a3;
    if ( *(volatile signed __int32 **)(v15 + 288) != a3 )
    {
      if ( a3 )
      {
        _InterlockedIncrement(a3 + 16);
        _InterlockedIncrement(a3 + 9);
        v6 = v58;
        P = v39;
        v15 = (__int64)v37;
      }
      if ( *v16 )
      {
        _InterlockedDecrement((volatile signed __int32 *)*v16 + 9);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v16 + 16, 0xFFFFFFFF) == 1 )
        {
          TxfDeleteTxfRmcb(*v16);
          v17 = a3;
        }
        v15 = (__int64)v37;
        P = v39;
        v6 = v58;
      }
      *v16 = (PVOID)v17;
    }
    v50 = (__int64 *)(v15 + 8);
    *(_QWORD *)(v15 + 8) = v6;
    *(_QWORD *)(v15 + 64) = v15 + 56;
    *(_QWORD *)(v15 + 56) = v15 + 56;
    *(_QWORD *)(v15 + 184) = 0LL;
    if ( (v11 & 2) != 0 )
    {
      ++dword_1C0089754;
      v18 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedIndexLookasideList);
      if ( !v18 )
      {
        ++dword_1C0089758;
        v18 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0089770)(
                              (unsigned int)dword_1C0089764,
                              (unsigned int)dword_1C008976C,
                              (unsigned int)dword_1C0089768);
      }
      if ( v18 )
        LODWORD(v18->Next) = 15730501;
    }
    else
    {
      ++dword_1C00897D4;
      v18 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedDataLookasideList);
      if ( !v18 )
      {
        ++dword_1C00897D8;
        v18 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00897F0)(
                              (unsigned int)dword_1C00897E4,
                              (unsigned int)dword_1C00897EC,
                              (unsigned int)dword_1C00897E8);
      }
      if ( v18 )
        LODWORD(v18->Next) = 22546243;
    }
    v42 = v18;
    *(_QWORD *)(v15 + 96) = v18;
    v46 = v18;
    if ( !v18 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2231352LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2231352LL);
    }
    NtfsReferenceMftView(a2, (unsigned int *)&v58);
    if ( (unsigned int)v6 < 0x10 || (v11 & 8) != 0 )
    {
      v19 = v40;
      *v40 |= 0x10000100u;
    }
    else
    {
      v19 = v40;
    }
    if ( (*(_DWORD *)(a2 + 24) & 1) != 0 )
      *v19 |= 0x80u;
    if ( (*(_DWORD *)(a2 + 24) & 8) != 0 )
      *v19 |= 0x8000000u;
    *(_BYTE *)(v15 + 216) = -1;
    v51 = (PVOID *)(v15 + 304);
    *(_QWORD *)(v15 + 304) = TxfCreateTxfFcb(*(_QWORD *)v45, 0, (int)&v58, *v19 & 0x400, 0, 1u);
    if ( (v11 & 0x40) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, v15, 0LL, 5);
      v34 = 1;
      *(_DWORD *)v8 |= 8u;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 624), 1u);
    v20 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1408), Buffer, &NodeOrParent, &SearchResult);
    v48 = v20;
    if ( v20 )
    {
      v9 = v20[1];
      v49 = v9;
      if ( (v11 & 0x20) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 28));
        *(_DWORD *)v8 |= 4u;
        P = v39;
        v15 = (__int64)v37;
        v9 = v49;
        v18 = v42;
      }
      if ( (v11 & 0x40) != 0 )
      {
        NtfsReleaseFcb(a1, v15);
        v34 = 0;
        NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v9);
      }
      v35 = 1;
      *(_DWORD *)v8 |= 1u;
      ExReleaseResourceLite((PERESOURCE)(a2 + 624));
      v33 = 0;
      v44 = v9;
      v21 = v40;
    }
    else
    {
      v54[0] = v6;
      v54[1] = v15;
      RtlInsertElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1408), v54, 0x10u, 0LL, NodeOrParent, SearchResult);
      v21 = v40;
      *v40 |= 0x40u;
      if ( (v11 & 0x20) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 28));
        *(_DWORD *)v8 |= 4u;
        P = v39;
        v15 = (__int64)v37;
        v18 = v42;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 624));
      v33 = 0;
      v9 = v15;
      v44 = v15;
    }
    if ( v35 )
    {
      if ( (*v21 & 0x40) != 0 )
      {
        v52 = *v50;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)v45 + 1408LL), &v52);
        *v21 &= ~0x40u;
      }
      v28 = v51;
      if ( *v51 )
      {
        TxfDereferenceTxfFcb(*v51);
        *v28 = 0LL;
      }
      LOBYTE(v22) = 1;
      NtfsDereferenceMftView(a2, &v58, v22);
      if ( v34 )
        NtfsReleaseFcb(a1, v15);
      NtfsDeleteNonpagedFcb(v18);
      ExFreePoolWithTag(P, 0);
    }
    goto LABEL_105;
  }
  if ( (v11 & 0x20) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 28));
    *(_DWORD *)v8 |= 4u;
    v9 = v36;
  }
  if ( (v11 & 0x40) != 0 )
  {
    NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v9);
    *(_DWORD *)v8 |= 8u;
  }
LABEL_105:
  if ( v33 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 624));
  return v9;
}
