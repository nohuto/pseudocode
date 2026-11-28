/*
 * XREFs of NtfsUpdateDuplicateInfo @ 0x1C00B426C
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C000C080 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsUpdateAllInformation @ 0x1C01023F4 (NtfsUpdateAllInformation.c)
 *     NtfsInitializeSecurity @ 0x1C0111978 (NtfsInitializeSecurity.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002811C (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00B4BA0 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C01267E4 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsUpdateDuplicateInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 Scb; // rdi
  __int64 v8; // r13
  __int64 Fcb; // r15
  char v10; // r12
  int v11; // r9d
  _DWORD *v12; // r12
  char v13; // r13
  ULONG v14; // r8d
  char updated; // di
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r8
  int v20; // r9d
  unsigned __int8 v21; // al
  size_t Size; // [rsp+70h] [rbp-160h]
  int v24; // [rsp+8Ch] [rbp-144h] BYREF
  int v25; // [rsp+90h] [rbp-140h]
  int v26; // [rsp+94h] [rbp-13Ch]
  __int64 v27; // [rsp+98h] [rbp-138h]
  BOOL v28; // [rsp+A0h] [rbp-130h]
  __int64 v29; // [rsp+A8h] [rbp-128h]
  __int64 v30; // [rsp+B0h] [rbp-120h]
  __int64 v31; // [rsp+B8h] [rbp-118h]
  __int64 v32; // [rsp+C0h] [rbp-110h]
  __int64 v33[12]; // [rsp+C8h] [rbp-108h] BYREF
  _QWORD v34[12]; // [rsp+128h] [rbp-A8h] BYREF

  Scb = a4;
  v31 = a1;
  v27 = 0LL;
  v8 = *(_QWORD *)(a2 + 88);
  v32 = v8;
  Fcb = 0LL;
  v29 = 0LL;
  LOBYTE(v25) = 0;
  v10 = 1;
  v24 = 1;
  if ( (*(_DWORD *)(v8 + 4) & 0x2000002) != 0 )
    return 0;
  v28 = a4 != 0;
  memset(v33, 0, 0x58uLL);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v8 + 32) + 168LL) )
  {
    a3 = *(_QWORD *)(v8 + 224);
    Scb = *(_QWORD *)(v8 + 32);
    v30 = Scb;
    v27 = a3 + 168;
    v12 = v34;
    memset(v34, 0, 0x44uLL);
    v34[0] = *(_QWORD *)(a2 + 8);
    LOWORD(v34[8]) = 769;
    memmove((char *)&v34[8] + 2, L".", 2uLL);
    v13 = v25;
    goto LABEL_9;
  }
  if ( Scb && *(int *)(*(_QWORD *)(Scb + 168) + 160LL) < 0 || (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
  {
    updated = 1;
    goto LABEL_55;
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a3 + 4) & 2) != 0 )
      goto LABEL_54;
    v27 = a3 + 168;
    v12 = *(_DWORD **)(a3 + 208);
    v13 = v25;
    goto LABEL_9;
  }
  v25 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v33);
  if ( !(_BYTE)v25 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 206879, v11, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3D0003281FLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 206879);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 206879LL);
  }
  while ( 1 )
  {
    v12 = (_DWORD *)(v33[0] + *(unsigned __int16 *)(v33[0] + 20));
    if ( v28 )
    {
      if ( *v12 == *(_DWORD *)(*(_QWORD *)(Scb + 168) + 8LL) )
        goto LABEL_26;
      goto LABEL_41;
    }
    if ( *v12 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 32) + 168LL) + 8LL) )
    {
      Scb = *(_QWORD *)(v8 + 32);
      v30 = Scb;
      v16 = Scb;
      v17 = a1;
LABEL_25:
      NtfsAcquireSharedScbForTransaction(v17, v16);
      goto LABEL_26;
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
    v18 = *(_DWORD *)(a2 + 8);
    if ( v18 == 5 || (v19 = *(_QWORD *)(a2 + 280), *(_DWORD *)(v19 + 88) == v18) )
      v19 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 6312LL);
    Fcb = NtfsCreateFcb(a1, v8, v19, *(_QWORD *)v12, 2, (__int64)&v24);
    v29 = Fcb;
    if ( *(int *)(Fcb + 160) >= 0 )
      break;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
    if ( (v24 & 1) == 0 )
    {
      LOBYTE(v20) = 1;
      NtfsTeardownStructures(a1, Fcb, 0, v20, 0LL);
      Fcb = 0LL;
      v29 = 0LL;
    }
LABEL_41:
    if ( v33[5] )
    {
      LODWORD(Size) = 0;
      v21 = NtfsLookupExternalAttribute(a1, a2, 48, 0LL, 0, 0LL, Size, (__int64)v33);
    }
    else
    {
      v21 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v33);
    }
    v25 = v21;
    if ( !v21 )
      goto LABEL_26;
  }
  NtfsAcquireExclusiveFcbHoldingFcbTable(a1, Fcb);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
  if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
  Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
  v30 = Scb;
  v16 = Scb;
  v17 = a1;
  if ( (v24 & 1) != 0 )
    goto LABEL_25;
  NtfsAcquireExclusiveScbEx(a1, Scb, 0);
LABEL_26:
  v13 = v25;
  if ( (_BYTE)v25 )
  {
LABEL_9:
    if ( !Scb )
      goto LABEL_53;
    if ( *(_QWORD *)(Scb + 168) != a2 && (*(_DWORD *)(a2 + 168) & 0xD000003C) != 0
      || a3 && (*(_DWORD *)(a3 + 196) & 0x10000000) != 0 )
    {
      v14 = 16;
      v26 = 16;
      if ( (*(_DWORD *)(a2 + 168) & 0x10000000) != 0 || a3 && (*(_DWORD *)(a3 + 196) & 0x10000000) != 0 )
      {
        v14 = 24;
        v26 = 24;
      }
      if ( FsRtlCheckOplockEx((POPLOCK)(Scb + 88), *(PIRP *)(a1 + 72), v14, 0LL, 0LL, 0LL) == -1073741670 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741670, 207075);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 207075LL);
      }
    }
    updated = NtfsUpdateFileNameInParent(a1, a2, (__int64)v12, v13, 0);
    v10 = v24;
    goto LABEL_55;
  }
LABEL_53:
  v10 = v24;
LABEL_54:
  updated = 0;
LABEL_55:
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
  if ( (v10 & 1) == 0 )
  {
    if ( Fcb )
    {
      LOBYTE(v11) = 1;
      NtfsTeardownStructures(a1, Fcb, 0, v11, 0LL);
    }
  }
  return updated;
}
