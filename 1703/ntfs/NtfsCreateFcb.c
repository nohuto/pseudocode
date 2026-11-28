/*
 * XREFs of NtfsCreateFcb @ 0x1C00C3370
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00270E8 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfIsNameVisibleInParent @ 0x1C004871C (TxfIsNameVisibleInParent.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C009DE00 (NtfsAcquireParentForSystemFile.c)
 *     NtfsQueryDirectory @ 0x1C00B6760 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C00BCB00 (NtfsWalkUpTree.c)
 *     NtfsBuildRelativeName @ 0x1C00BD690 (NtfsBuildRelativeName.c)
 *     NtfsTryOpenFcb @ 0x1C00BE8F0 (NtfsTryOpenFcb.c)
 *     NtfsOpenSubdirectory @ 0x1C00C14E0 (NtfsOpenSubdirectory.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00DA308 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenFcbById @ 0x1C00F0058 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00FCC30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsBuildNormalizedName2 @ 0x1C011C614 (NtfsBuildNormalizedName2.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011EA34 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeSecurityFile @ 0x1C011F334 (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     NtfsCreatePrerestartScb @ 0x1C0123C88 (NtfsCreatePrerestartScb.c)
 *     TxfCreateAndAcquireFcb @ 0x1C014B7F0 (TxfCreateAndAcquireFcb.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01534CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01C68FC (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01D37A4 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01D54F4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01D7128 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01D7EFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01E4040 (TxfBuildIsolatedNormalizedName.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01F9F10 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02002C0 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C0029794 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsReferenceMftView @ 0x1C00C3258 (NtfsReferenceMftView.c)
 *     TxfCreateTxfFcb @ 0x1C00C3D60 (TxfCreateTxfFcb.c)
 *     NtfsDereferenceMftView @ 0x1C010E080 (NtfsDereferenceMftView.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C011B8B0 (NtfsDeleteNonpagedFcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C014CD74 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall NtfsCreateFcb(__int64 a1, __int64 a2, volatile signed __int32 *a3, __int64 a4, char a5, __int64 *a6)
{
  __int64 v6; // rbx
  __int64 *v8; // r12
  __int64 v9; // r14
  struct _ERESOURCE *v10; // r15
  char v11; // si
  char v12; // r13
  _QWORD *v13; // rax
  char v14; // r15
  int v15; // r14d
  int v16; // r13d
  char v17; // r15
  int v18; // eax
  PSLIST_ENTRY v19; // r15
  __int64 v20; // rsi
  _DWORD *v21; // r15
  PVOID *v22; // r15
  volatile signed __int32 *v23; // rdx
  PSLIST_ENTRY v24; // r15
  _DWORD *v25; // rcx
  char v26; // r13
  _QWORD *v27; // rax
  __int64 v28; // r8
  _DWORD *v29; // rbx
  __int64 v30; // r8
  PSLIST_ENTRY v31; // r15
  _SLIST_ENTRY *v32; // rcx
  int v33; // eax
  PVOID *v34; // rbx
  __int64 v35; // r8
  __int64 v36; // r8
  __int64 v37; // rax
  char v39; // [rsp+30h] [rbp-108h]
  char v40; // [rsp+31h] [rbp-107h]
  char v41; // [rsp+32h] [rbp-106h]
  __int64 v42; // [rsp+38h] [rbp-100h]
  PSLIST_ENTRY v43; // [rsp+38h] [rbp-100h]
  _SLIST_ENTRY *P; // [rsp+40h] [rbp-F8h]
  PSLIST_ENTRY v45; // [rsp+48h] [rbp-F0h]
  char v46; // [rsp+50h] [rbp-E8h]
  int v47; // [rsp+50h] [rbp-E8h]
  _DWORD *v48; // [rsp+58h] [rbp-E0h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp-D8h] BYREF
  _SLIST_ENTRY *v50; // [rsp+68h] [rbp-D0h]
  PVOID NodeOrParent; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v52; // [rsp+78h] [rbp-C0h]
  __int64 v53; // [rsp+80h] [rbp-B8h]
  PSLIST_ENTRY v54; // [rsp+88h] [rbp-B0h]
  __int64 v55; // [rsp+90h] [rbp-A8h] BYREF
  _QWORD *v56; // [rsp+98h] [rbp-A0h]
  __int64 v57; // [rsp+A0h] [rbp-98h]
  __int64 *v58; // [rsp+A8h] [rbp-90h]
  PVOID *v59; // [rsp+B0h] [rbp-88h]
  PERESOURCE Resource; // [rsp+B8h] [rbp-80h]
  __int64 v61; // [rsp+C0h] [rbp-78h] BYREF
  _QWORD Buffer[2]; // [rsp+D0h] [rbp-68h] BYREF
  _QWORD v63[2]; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v64[9]; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v67; // [rsp+158h] [rbp+20h] BYREF

  v67 = a4;
  v6 = a4;
  v41 = 0;
  v40 = 0;
  v54 = 0LL;
  v8 = &v55;
  if ( a6 )
    v8 = a6;
  *(_DWORD *)v8 = 0;
  Buffer[0] = a4;
  v9 = 0LL;
  v42 = 0LL;
  v10 = (struct _ERESOURCE *)(a2 + 624);
  Resource = (PERESOURCE)(a2 + 624);
  ExAcquireResourceSharedLite((PERESOURCE)(a2 + 624), 1u);
  v39 = 1;
  v11 = 1;
  LOBYTE(a6) = 1;
  v12 = a5;
  v46 = a5;
  while ( 1 )
  {
    v13 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1408), Buffer, &NodeOrParent, &SearchResult);
    v56 = v13;
    if ( !v13 )
      goto LABEL_5;
    v9 = v13[1];
    v42 = v9;
    v33 = *(_DWORD *)(v9 + 4);
    if ( (v33 & 1) == 0 )
      break;
    if ( (v33 & 0x2000000) != 0 )
    {
      *(_DWORD *)v8 |= 2u;
      if ( (v12 & 0x10) != 0 )
      {
        if ( (v12 & 0x20) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 28));
          *(_DWORD *)v8 |= 4u;
        }
        if ( (v12 & 0x40) != 0 )
        {
          NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v9);
          *(_DWORD *)v8 |= 8u;
        }
        *(_DWORD *)v8 |= 1u;
        goto LABEL_104;
      }
      if ( (v12 & 4) != 0 )
      {
        v9 = 0LL;
        goto LABEL_104;
      }
      ++NtfsFailedDIPRemoved;
    }
    if ( !v11 )
    {
      v64[0] = *(_QWORD *)(v9 + 8);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v9 + 88) + 1408LL), v64);
      LOBYTE(v36) = 1;
      NtfsDereferenceMftView(a2, v9 + 8, v36);
      *(_DWORD *)(v9 + 4) &= ~0x40u;
      goto LABEL_6;
    }
LABEL_97:
    ExReleaseResourceLite(v10);
    ExAcquireResourceExclusiveLite(v10, 1u);
    v39 = 1;
    v11 = 0;
    LOBYTE(a6) = 0;
  }
  if ( !a3 || *(_QWORD *)(v9 + 288) )
    goto LABEL_70;
  if ( v11 )
    goto LABEL_97;
  if ( *(volatile signed __int32 **)(v9 + 288) != a3 )
  {
    _InterlockedIncrement(a3 + 16);
    _InterlockedIncrement(a3 + 9);
    v37 = *(_QWORD *)(v9 + 288);
    if ( v37 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v37 + 36));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v9 + 288) + 64LL), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*(PVOID *)(v9 + 288));
    }
    *(_QWORD *)(v9 + 288) = a3;
    v6 = v67;
  }
LABEL_70:
  *(_DWORD *)v8 |= 1u;
LABEL_5:
  if ( !v9 )
  {
LABEL_6:
    v52 = 0LL;
    ExReleaseResourceLite(v10);
    v14 = v12;
    v15 = v12 & 2;
    v16 = v12 & 8;
    v17 = v14 & 1;
    if ( v17 || (unsigned int)v6 <= 8 && (v18 = 323, _bittest(&v18, v6)) )
    {
      P = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x140uLL, 0x6666744Eu);
      v45 = P;
      v20 = (__int64)P;
      v43 = P;
      memset(P, 0, 0x140uLL);
      if ( v17 )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 2231225LL);
          NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2231225LL);
        }
        v32 = P;
        HIDWORD(P->Next) |= 4u;
      }
      else
      {
        v32 = P;
      }
      v21 = (_DWORD *)&v32->Next + 1;
      HIDWORD(v32->Next) |= 2u;
    }
    else if ( v15 )
    {
      ++dword_1C0084294;
      v19 = ExpInterlockedPopEntrySList(&NtfsFcbIndexLookasideList);
      P = v19;
      if ( !v19 )
      {
        ++dword_1C0084298;
        v19 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00842B0)(
                              (unsigned int)dword_1C00842A4,
                              (unsigned int)dword_1C00842AC,
                              (unsigned int)dword_1C00842A8);
        P = v19;
      }
      v45 = v19;
      v20 = (__int64)v19;
      v43 = v19;
      memset(v19, 0, 0x600uLL);
      v21 = (_DWORD *)&v19->Next + 1;
      *v21 |= 0x400u;
    }
    else
    {
      ++dword_1C0084314;
      v31 = ExpInterlockedPopEntrySList(&NtfsFcbDataLookasideList);
      P = v31;
      if ( !v31 )
      {
        ++dword_1C0084318;
        v31 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0084330)(
                              (unsigned int)dword_1C0084324,
                              (unsigned int)dword_1C008432C,
                              (unsigned int)dword_1C0084328);
        P = v31;
      }
      v45 = v31;
      v20 = (__int64)v31;
      v43 = v31;
      memset(v31, 0, 0x540uLL);
      v21 = (_DWORD *)&v31->Next + 1;
      *v21 |= 0x200u;
    }
    v48 = v21;
    *(_DWORD *)v20 = 20973314;
    *(_QWORD *)(v20 + 48) = v20 + 40;
    *(_QWORD *)(v20 + 40) = v20 + 40;
    v53 = v20 + 88;
    *(_QWORD *)(v20 + 88) = a2;
    v22 = (PVOID *)(v20 + 288);
    v23 = a3;
    if ( *(volatile signed __int32 **)(v20 + 288) != a3 )
    {
      if ( a3 )
      {
        _InterlockedIncrement(a3 + 16);
        _InterlockedIncrement(a3 + 9);
        v6 = v67;
        P = v45;
        v20 = (__int64)v43;
      }
      if ( *v22 )
      {
        _InterlockedDecrement((volatile signed __int32 *)*v22 + 9);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v22 + 16, 0xFFFFFFFF) == 1 )
        {
          TxfDeleteTxfRmcb(*v22);
          v23 = a3;
        }
        v20 = (__int64)v43;
        P = v45;
        v6 = v67;
      }
      *v22 = (PVOID)v23;
    }
    v58 = (__int64 *)(v20 + 8);
    *(_QWORD *)(v20 + 8) = v6;
    *(_QWORD *)(v20 + 64) = v20 + 56;
    *(_QWORD *)(v20 + 56) = v20 + 56;
    *(_QWORD *)(v20 + 184) = 0LL;
    if ( v15 )
    {
      ++dword_1C0084594;
      v24 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedIndexLookasideList);
      if ( !v24 )
      {
        ++dword_1C0084598;
        v24 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00845B0)(
                              (unsigned int)dword_1C00845A4,
                              (unsigned int)dword_1C00845AC,
                              (unsigned int)dword_1C00845A8);
      }
      if ( v24 )
        LODWORD(v24->Next) = 15730501;
    }
    else
    {
      ++dword_1C0084614;
      v24 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedDataLookasideList);
      if ( !v24 )
      {
        ++dword_1C0084618;
        v24 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0084630)(
                              (unsigned int)dword_1C0084624,
                              (unsigned int)dword_1C008462C,
                              (unsigned int)dword_1C0084628);
      }
      if ( v24 )
        LODWORD(v24->Next) = 22546243;
    }
    v50 = v24;
    *(_QWORD *)(v20 + 96) = v24;
    v54 = v24;
    if ( !v24 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 2231311LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2231311LL);
    }
    NtfsReferenceMftView(a2, &v67);
    if ( v16 || (unsigned int)v6 < 0x10 )
    {
      v25 = v48;
      *v48 |= 0x10000100u;
    }
    else
    {
      v25 = v48;
    }
    if ( (*(_DWORD *)(a2 + 24) & 1) != 0 )
      *v25 |= 0x80u;
    if ( (*(_DWORD *)(a2 + 24) & 8) != 0 )
      *v25 |= 0x8000000u;
    *(_BYTE *)(v20 + 216) = -1;
    v59 = (PVOID *)(v20 + 304);
    *(_QWORD *)(v20 + 304) = TxfCreateTxfFcb(*(_QWORD *)v53, 0, (int)&v67, *v25 & 0x400, 0, 1u);
    v26 = v46;
    v47 = v46 & 0x40;
    if ( v47 )
    {
      NtfsAcquireExclusiveFcb(a1, v20, 0LL, 5);
      v40 = 1;
      *(_DWORD *)v8 |= 8u;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 624), 1u);
    v27 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1408), Buffer, &NodeOrParent, &SearchResult);
    v56 = v27;
    if ( v27 )
    {
      v9 = v27[1];
      v57 = v9;
      if ( (v26 & 0x20) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 28));
        *(_DWORD *)v8 |= 4u;
        P = v45;
        v20 = (__int64)v43;
        v9 = v57;
        v24 = v50;
      }
      if ( v47 )
      {
        NtfsReleaseFcb(a1, v20, v28);
        v40 = 0;
        NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v9);
      }
      v41 = 1;
      *(_DWORD *)v8 |= 1u;
      ExReleaseResourceLite((PERESOURCE)(a2 + 624));
      v39 = 0;
      v52 = v9;
      v29 = v48;
    }
    else
    {
      v63[0] = v6;
      v63[1] = v20;
      RtlInsertElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1408), v63, 0x10u, 0LL, NodeOrParent, SearchResult);
      v29 = v48;
      *v48 |= 0x40u;
      if ( (v26 & 0x20) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v20 + 28));
        *(_DWORD *)v8 |= 4u;
        P = v45;
        v20 = (__int64)v43;
        v24 = v50;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 624));
      v39 = 0;
      v9 = v20;
      v52 = v20;
    }
    if ( v41 )
    {
      if ( (*v29 & 0x40) != 0 )
      {
        v61 = *v58;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)v53 + 1408LL), &v61);
        *v29 &= ~0x40u;
      }
      v34 = v59;
      if ( *v59 )
      {
        TxfDereferenceTxfFcb(*v59);
        *v34 = 0LL;
      }
      LOBYTE(v30) = 1;
      NtfsDereferenceMftView(a2, &v67, v30);
      if ( v40 )
        NtfsReleaseFcb(a1, v20, v35);
      NtfsDeleteNonpagedFcb(v24);
      ExFreePoolWithTag(P, 0);
    }
    v10 = Resource;
    goto LABEL_104;
  }
  if ( (v12 & 0x20) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 28));
    *(_DWORD *)v8 |= 4u;
    v9 = v42;
  }
  if ( (v12 & 0x40) != 0 )
  {
    NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v9);
    *(_DWORD *)v8 |= 8u;
  }
LABEL_104:
  if ( v39 )
    ExReleaseResourceLite(v10);
  return v9;
}
