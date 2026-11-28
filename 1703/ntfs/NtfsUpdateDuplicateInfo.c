/*
 * XREFs of NtfsUpdateDuplicateInfo @ 0x1C00DA308
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C0001D74 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 *     NtfsUpdateAllInformation @ 0x1C00EF048 (NtfsUpdateAllInformation.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsInitializeSecurity @ 0x1C011FA54 (NtfsInitializeSecurity.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     NtfsSetEncryption @ 0x1C01BF748 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00DABFC (NtfsUpdateFileNameInParent.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C0142C3C (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsUpdateDuplicateInfo(__int64 a1, __int64 a2, __int64 a3, PSLIST_ENTRY Scb)
{
  __int64 v8; // r12
  __int64 v9; // r15
  char v10; // r13
  __int64 *v11; // r12
  ULONG v12; // r8d
  char updated; // di
  _DWORD *v14; // r13
  int v15; // eax
  int v16; // r9d
  PSLIST_ENTRY v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r8
  unsigned __int8 v21; // al
  size_t v23; // [rsp+70h] [rbp-160h]
  size_t v24; // [rsp+78h] [rbp-158h]
  size_t v25; // [rsp+78h] [rbp-158h]
  __int64 v26; // [rsp+8Ch] [rbp-144h] BYREF
  int v27; // [rsp+94h] [rbp-13Ch]
  __int64 v28; // [rsp+98h] [rbp-138h]
  __int64 v29; // [rsp+A0h] [rbp-130h]
  PSLIST_ENTRY v30; // [rsp+A8h] [rbp-128h]
  __int64 v31; // [rsp+B0h] [rbp-120h]
  __int64 v32; // [rsp+B8h] [rbp-118h]
  __int64 v33[12]; // [rsp+C8h] [rbp-108h] BYREF
  _QWORD v34[12]; // [rsp+128h] [rbp-A8h] BYREF

  v32 = a1;
  v28 = 0LL;
  v8 = *(_QWORD *)(a2 + 88);
  v31 = v8;
  v9 = 0LL;
  v29 = 0LL;
  v10 = 0;
  LODWORD(v26) = 1;
  if ( (*(_DWORD *)(v8 + 4) & 0x2000002) != 0 )
    return 0;
  memset(v33, 0, 0x58uLL);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v8 + 32) + 168LL) )
  {
    a3 = *(_QWORD *)(v8 + 232);
    Scb = *(PSLIST_ENTRY *)(v8 + 32);
    v30 = Scb;
    v28 = a3 + 168;
    v11 = v34;
    memset(v34, 0, 0x44uLL);
    v34[0] = *(_QWORD *)(a2 + 8);
    LOWORD(v34[8]) = 769;
    memmove((char *)&v34[8] + 2, L".", 2uLL);
    goto LABEL_9;
  }
  if ( Scb && *(int *)(*((_QWORD *)&Scb[10].Next + 1) + 160LL) < 0 || (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
  {
    updated = 1;
    goto LABEL_54;
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a3 + 4) & 2) != 0 )
      goto LABEL_53;
    v28 = a3 + 168;
    v11 = *(__int64 **)(a3 + 208);
    goto LABEL_9;
  }
  v14 = (_DWORD *)(a2 + 8);
  LODWORD(v24) = 0;
  LOBYTE(v15) = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, v24, (__int64)v33);
  HIDWORD(v26) = v15;
  if ( !(_BYTE)v15 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 207064, v16, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3D000328D8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 207064LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 207064LL);
  }
  while ( 1 )
  {
    v11 = (__int64 *)(v33[0] + *(unsigned __int16 *)(v33[0] + 20));
    if ( Scb )
    {
      if ( *(_DWORD *)v11 == *(_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL) )
        goto LABEL_26;
      goto LABEL_45;
    }
    if ( *(_DWORD *)v11 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 32) + 168LL) + 8LL) )
    {
      Scb = *(PSLIST_ENTRY *)(v31 + 32);
      v30 = Scb;
      v17 = Scb;
      v18 = a1;
LABEL_25:
      NtfsAcquireSharedScbForTransaction(v18, v17);
      goto LABEL_26;
    }
    if ( *v14 == 5 || (v19 = *(_QWORD *)(a2 + 288), *(_DWORD *)(v19 + 88) == *v14) )
      v19 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 6368LL);
    v9 = NtfsCreateFcb(a1, v31, (volatile signed __int32 *)v19, *v11, 66, &v26);
    v29 = v9;
    if ( *(int *)(v9 + 160) >= 0 )
      break;
    NtfsReleaseFcb(a1, v9, v20);
    if ( (v26 & 1) == 0 )
    {
      NtfsTeardownStructures(a1, v9, 0LL, 1u, 0LL);
      v9 = 0LL;
      v29 = 0LL;
    }
LABEL_45:
    if ( v33[5] )
    {
      LODWORD(v23) = 0;
      v21 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v23, (__int64)v33);
    }
    else
    {
      LODWORD(v25) = 0;
      v21 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, v25, (__int64)v33);
    }
    HIDWORD(v26) = v21;
    if ( !v21 )
      goto LABEL_26;
  }
  if ( (*(_DWORD *)(v9 + 4) & 8) == 0 )
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v9, 0LL, 0LL);
  Scb = NtfsCreateScb(a1, v9, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
  v30 = Scb;
  v17 = Scb;
  v18 = a1;
  if ( (v26 & 1) != 0 )
    goto LABEL_25;
  NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
LABEL_26:
  v10 = BYTE4(v26);
  if ( !BYTE4(v26) )
  {
LABEL_53:
    updated = 0;
    goto LABEL_54;
  }
LABEL_9:
  if ( !Scb )
    goto LABEL_53;
  if ( *((_QWORD *)&Scb[10].Next + 1) != a2 && (*(_DWORD *)(a2 + 168) & 0xD000003C) != 0
    || a3 && (*(_DWORD *)(a3 + 196) & 0x10000000) != 0 )
  {
    v12 = 16;
    v27 = 16;
    if ( (*(_DWORD *)(a2 + 168) & 0x10000000) != 0 || a3 && (*(_DWORD *)(a3 + 196) & 0x10000000) != 0 )
    {
      v12 = 24;
      v27 = 24;
    }
    if ( FsRtlCheckOplockEx((POPLOCK)&Scb[5].Next + 1, *(PIRP *)(a1 + 72), v12, 0LL, 0LL, 0LL) == -1073741670 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 207254LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 207254LL);
    }
  }
  updated = NtfsUpdateFileNameInParent(a1, a2, (__int64)v11, v10, 0);
LABEL_54:
  if ( v33[2] )
  {
    CcUnpinData((PVOID)v33[2]);
    v33[2] = 0LL;
  }
  if ( v33[5] )
  {
    CcUnpinData((PVOID)v33[5]);
    v33[5] = 0LL;
  }
  if ( v33[9] )
  {
    CcUnpinData((PVOID)v33[9]);
    v33[9] = 0LL;
  }
  if ( (v26 & 1) == 0 )
  {
    if ( v9 )
      NtfsTeardownStructures(a1, v9, 0LL, 1u, 0LL);
  }
  return updated;
}
