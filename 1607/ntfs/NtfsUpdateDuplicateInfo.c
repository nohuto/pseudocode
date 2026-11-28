/*
 * XREFs of NtfsUpdateDuplicateInfo @ 0x1C00E7A74
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C00163F4 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsUpdateAllInformation @ 0x1C00F641C (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtfsInitializeSecurity @ 0x1C0139F64 (NtfsInitializeSecurity.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C00408BC (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00EA1B0 (NtfsUpdateFileNameInParent.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C014A004 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsUpdateDuplicateInfo(__int64 a1, __int64 a2, __int64 a3, _SLIST_ENTRY *a4)
{
  PSLIST_ENTRY Scb; // rdi
  __int64 v8; // r13
  _DWORD *Fcb; // r15
  char v10; // r12
  __int64 *v11; // r12
  char v12; // r13
  ULONG v13; // r8d
  char updated; // di
  int v15; // eax
  int v16; // r9d
  PSLIST_ENTRY v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // r8
  unsigned __int8 v21; // al
  size_t Size; // [rsp+70h] [rbp-160h]
  size_t v24; // [rsp+78h] [rbp-158h]
  size_t v25; // [rsp+78h] [rbp-158h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+8Ch] [rbp-144h] BYREF
  char v27[4]; // [rsp+90h] [rbp-140h]
  BOOL v28; // [rsp+94h] [rbp-13Ch]
  int v29; // [rsp+98h] [rbp-138h]
  __int64 v30; // [rsp+A0h] [rbp-130h]
  _DWORD *v31; // [rsp+A8h] [rbp-128h]
  PSLIST_ENTRY v32; // [rsp+B0h] [rbp-120h]
  __int64 v33; // [rsp+B8h] [rbp-118h]
  __int64 v34; // [rsp+C0h] [rbp-110h]
  __int64 v35[12]; // [rsp+C8h] [rbp-108h] BYREF
  _QWORD v36[12]; // [rsp+128h] [rbp-A8h] BYREF

  Scb = a4;
  v34 = a1;
  v30 = 0LL;
  v8 = *(_QWORD *)(a2 + 88);
  v33 = v8;
  Fcb = 0LL;
  v31 = 0LL;
  v27[0] = 0;
  v10 = 1;
  SearchResult = TableFoundNode;
  if ( (*(_DWORD *)(v8 + 4) & 0x2000002) != 0 )
    return 0;
  v28 = a4 != 0LL;
  memset(v35, 0, 0x58uLL);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v8 + 32) + 168LL) )
  {
    a3 = *(_QWORD *)(v8 + 232);
    Scb = *(PSLIST_ENTRY *)(v8 + 32);
    v32 = Scb;
    v30 = a3 + 168;
    v11 = v36;
    memset(v36, 0, 0x44uLL);
    v36[0] = *(_QWORD *)(a2 + 8);
    LOWORD(v36[8]) = 769;
    memmove((char *)&v36[8] + 2, L".", 2uLL);
    v12 = v27[0];
    goto LABEL_9;
  }
  if ( Scb && *(int *)(*((_QWORD *)&Scb[10].Next + 1) + 160LL) < 0 || (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
  {
    updated = 1;
    goto LABEL_55;
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a3 + 4) & 2) != 0 )
      goto LABEL_54;
    v30 = a3 + 168;
    v11 = *(__int64 **)(a3 + 208);
    v12 = v27[0];
    goto LABEL_9;
  }
  LODWORD(v24) = 0;
  LOBYTE(v15) = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x30u, 0LL, 0LL, 0, 0LL, v24, (__int64)v35);
  *(_DWORD *)v27 = v15;
  if ( !(_BYTE)v15 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 207067, v16, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3D000328DBLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 207067LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 207067LL);
  }
  while ( 1 )
  {
    v11 = (__int64 *)(v35[0] + *(unsigned __int16 *)(v35[0] + 20));
    if ( v28 )
    {
      if ( *(_DWORD *)v11 == *(_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL) )
        goto LABEL_26;
      goto LABEL_41;
    }
    if ( *(_DWORD *)v11 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 32) + 168LL) + 8LL) )
    {
      Scb = *(PSLIST_ENTRY *)(v8 + 32);
      v32 = Scb;
      v17 = Scb;
      v18 = a1;
LABEL_25:
      NtfsAcquireSharedScbForTransaction(v18, v17);
      goto LABEL_26;
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 624));
    v19 = *(_DWORD *)(a2 + 8);
    if ( v19 == 5 || (v20 = *(_QWORD *)(a2 + 280), *(_DWORD *)(v20 + 88) == v19) )
      v20 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 6320LL);
    Fcb = NtfsCreateFcb(a1, v8, (volatile signed __int32 *)v20, *v11, 2, (char *)&SearchResult);
    v31 = Fcb;
    if ( (int)Fcb[40] >= 0 )
      break;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 624));
    if ( (SearchResult & 1) == 0 )
    {
      NtfsTeardownStructures(a1, (__int64)Fcb, 0LL, 1u, 0LL);
      Fcb = 0LL;
      v31 = 0LL;
    }
LABEL_41:
    if ( v35[5] )
    {
      LODWORD(Size) = 0;
      v21 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v35);
    }
    else
    {
      LODWORD(v25) = 0;
      v21 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, v25, (__int64)v35);
    }
    *(_DWORD *)v27 = v21;
    if ( !v21 )
      goto LABEL_26;
  }
  NtfsAcquireExclusiveFcbHoldingFcbTable(a1, (__int64)Fcb);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 624));
  if ( (Fcb[1] & 8) == 0 )
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, (__int64)Fcb, 0LL, 0LL);
  Scb = NtfsCreateScb(a1, (__int64)Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
  v32 = Scb;
  v17 = Scb;
  v18 = a1;
  if ( (SearchResult & 1) != 0 )
    goto LABEL_25;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Scb, 0);
LABEL_26:
  v12 = v27[0];
  if ( v27[0] )
  {
LABEL_9:
    if ( !Scb )
      goto LABEL_53;
    if ( *((_QWORD *)&Scb[10].Next + 1) != a2 && (*(_DWORD *)(a2 + 168) & 0xD000003C) != 0
      || a3 && (*(_DWORD *)(a3 + 196) & 0x10000000) != 0 )
    {
      v13 = 16;
      v29 = 16;
      if ( (*(_DWORD *)(a2 + 168) & 0x10000000) != 0 || a3 && (*(_DWORD *)(a3 + 196) & 0x10000000) != 0 )
      {
        v13 = 24;
        v29 = 24;
      }
      if ( FsRtlCheckOplockEx((POPLOCK)&Scb[5].Next + 1, *(PIRP *)(a1 + 72), v13, 0LL, 0LL, 0LL) == -1073741670 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 207263LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 207263LL);
      }
    }
    updated = NtfsUpdateFileNameInParent(a1, a2, (__int64)v11, v12, 0);
    v10 = SearchResult;
    goto LABEL_55;
  }
LABEL_53:
  v10 = SearchResult;
LABEL_54:
  updated = 0;
LABEL_55:
  if ( v35[2] )
  {
    CcUnpinData((PVOID)v35[2]);
    v35[2] = 0LL;
  }
  if ( v35[5] )
  {
    CcUnpinData((PVOID)v35[5]);
    v35[5] = 0LL;
  }
  if ( v35[9] )
  {
    CcUnpinData((PVOID)v35[9]);
    v35[9] = 0LL;
  }
  if ( (v10 & 1) == 0 )
  {
    if ( Fcb )
      NtfsTeardownStructures(a1, (__int64)Fcb, 0LL, 1u, 0LL);
  }
  return updated;
}
