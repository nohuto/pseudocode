/*
 * XREFs of NtfsUpdateDuplicateInfo @ 0x1C00F5E90
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C000E25C (NtfsUpdateFileDupInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsUpdateAllInformation @ 0x1C00E9CF4 (NtfsUpdateAllInformation.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsInitializeSecurity @ 0x1C0116D20 (NtfsInitializeSecurity.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F6440 (NtfsUpdateFileNameInParent.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C0154778 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // r8
  char v18; // al
  size_t v20; // [rsp+70h] [rbp-160h]
  char v21; // [rsp+88h] [rbp-148h]
  __int64 v22; // [rsp+8Ch] [rbp-144h] BYREF
  __int64 v23; // [rsp+98h] [rbp-138h]
  __int64 v24; // [rsp+A0h] [rbp-130h]
  PSLIST_ENTRY v25; // [rsp+A8h] [rbp-128h]
  __int64 v26; // [rsp+B0h] [rbp-120h]
  __int64 v27; // [rsp+B8h] [rbp-118h]
  __int64 v28[12]; // [rsp+C8h] [rbp-108h] BYREF
  _QWORD v29[12]; // [rsp+128h] [rbp-A8h] BYREF

  v27 = a1;
  v23 = 0LL;
  v8 = *(_QWORD *)(a2 + 88);
  v26 = v8;
  v9 = 0LL;
  v24 = 0LL;
  v10 = 0;
  LODWORD(v22) = 1;
  if ( (*(_DWORD *)(v8 + 4) & 0x2000002) != 0 )
    return 0;
  memset(v28, 0, 0x58uLL);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v8 + 32) + 168LL) )
  {
    a3 = *(_QWORD *)(v8 + 232);
    Scb = *(PSLIST_ENTRY *)(v8 + 32);
    v25 = Scb;
    v23 = a3 + 176;
    v11 = v29;
    memset(v29, 0, 0x44uLL);
    v29[0] = *(_QWORD *)(a2 + 8);
    LOWORD(v29[8]) = 769;
    memmove((char *)&v29[8] + 2, L".", 2uLL);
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
    v23 = a3 + 176;
    v11 = *(__int64 **)(a3 + 216);
    goto LABEL_9;
  }
  v14 = (_DWORD *)(a2 + 8);
  v21 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v28);
  if ( !v21 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 207133, v15, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3D0003291DLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 207133LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 207133LL);
  }
  while ( 1 )
  {
    v11 = (__int64 *)(v28[0] + *(unsigned __int16 *)(v28[0] + 20));
    if ( Scb )
    {
      if ( *(_DWORD *)v11 == *(_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL) )
        goto LABEL_26;
      goto LABEL_45;
    }
    if ( *(_DWORD *)v11 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 32) + 168LL) + 8LL) )
    {
      Scb = *(PSLIST_ENTRY *)(v26 + 32);
      v25 = Scb;
      v16 = a1;
LABEL_25:
      NtfsAcquireSharedScbForTransaction(v16);
      goto LABEL_26;
    }
    if ( *v14 == 5 || (v17 = *(_QWORD *)(a2 + 288), *(_DWORD *)(v17 + 88) == *v14) )
      v17 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 6304LL);
    v9 = NtfsCreateFcb(a1, v26, (volatile signed __int32 *)v17, *v11, 66, &v22);
    v24 = v9;
    if ( *(int *)(v9 + 160) >= 0 )
      break;
    NtfsReleaseFcb(a1, v9);
    if ( (v22 & 1) == 0 )
    {
      NtfsTeardownStructures(a1, v9, 0LL, 1u, 0LL);
      v9 = 0LL;
      v24 = 0LL;
    }
LABEL_45:
    if ( v28[5] )
    {
      LODWORD(v20) = 0;
      v18 = NtfsLookupExternalAttribute(a1, a2, 0LL, 0, 0LL, v20, (__int64)v28);
    }
    else
    {
      v18 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v28);
    }
    v21 = v18;
    if ( !v18 )
      goto LABEL_26;
  }
  if ( (*(_DWORD *)(v9 + 4) & 8) == 0 )
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v9, 0LL, 0LL);
  Scb = NtfsCreateScb(a1, v9, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
  v25 = Scb;
  v16 = a1;
  if ( (v22 & 1) != 0 )
    goto LABEL_25;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Scb, 0);
LABEL_26:
  v10 = v21;
  if ( !v21 )
  {
LABEL_53:
    updated = 0;
    goto LABEL_54;
  }
LABEL_9:
  if ( !Scb )
    goto LABEL_53;
  if ( *((_QWORD *)&Scb[10].Next + 1) != a2 && (*(_DWORD *)(a2 + 168) & 0xD000003C) != 0
    || a3 && (*(_DWORD *)(a3 + 204) & 0x10000000) != 0 )
  {
    v12 = 16;
    HIDWORD(v22) = 16;
    if ( (*(_DWORD *)(a2 + 168) & 0x10000000) != 0 || a3 && (*(_DWORD *)(a3 + 204) & 0x10000000) != 0 )
    {
      v12 = 24;
      HIDWORD(v22) = 24;
    }
    if ( FsRtlCheckOplockEx((POPLOCK)&Scb[5].Next + 1, *(PIRP *)(a1 + 72), v12, 0LL, 0LL, 0LL) == -1073741670 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 207323LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 207323LL);
    }
  }
  updated = NtfsUpdateFileNameInParent(a1, a2, (_DWORD)v11, v10, 0);
LABEL_54:
  if ( v28[2] )
  {
    CcUnpinData((PVOID)v28[2]);
    v28[2] = 0LL;
  }
  if ( v28[5] )
  {
    CcUnpinData((PVOID)v28[5]);
    v28[5] = 0LL;
  }
  if ( v28[9] )
  {
    CcUnpinData((PVOID)v28[9]);
    v28[9] = 0LL;
  }
  if ( (v22 & 1) == 0 )
  {
    if ( v9 )
      NtfsTeardownStructures(a1, v9, 0LL, 1u, 0LL);
  }
  return updated;
}
