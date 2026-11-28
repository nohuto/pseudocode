/*
 * XREFs of TxfRedoUndoFcbInfoUpdateFile @ 0x1C01EF9C4
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01F58D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C00408BC (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     TxfAlreadyWroteClr @ 0x1C004D954 (TxfAlreadyWroteClr.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00EAB38 (NtfsUpdateFileNameInIndex.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01D1414 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01DBF00 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01EB1E0 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
 */

void __fastcall TxfRedoUndoFcbInfoUpdateFile(_DWORD *a1, const CLFS_LSN *a2, _BYTE *a3, CLFS_LSN *a4)
{
  _DWORD *Fcb; // r12
  int v8; // ebx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int16 v18; // ax
  int v19; // edx
  int v20; // ecx
  const char *v21; // rax
  PVOID PoolWithTag; // rbx
  unsigned int v23; // eax
  unsigned __int16 v24; // cx
  unsigned int v25; // edx
  int v26; // r9d
  ULONGLONG ullOffset; // rax
  __int64 v28; // rax
  int v29; // ecx
  int v30; // ecx
  __int64 v31; // r8
  __int64 v32; // r9
  char v33; // r13
  __int64 *v34; // rbx
  int v35; // eax
  __int64 v36; // r8
  char v37; // al
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // [rsp+20h] [rbp-1B8h]
  size_t Size; // [rsp+38h] [rbp-1A0h]
  size_t v44; // [rsp+40h] [rbp-198h]
  size_t v45; // [rsp+40h] [rbp-198h]
  char v46; // [rsp+71h] [rbp-167h]
  unsigned __int16 v47; // [rsp+74h] [rbp-164h]
  __int64 v48; // [rsp+88h] [rbp-150h] BYREF
  __int64 v49; // [rsp+90h] [rbp-148h]
  PVOID P; // [rsp+98h] [rbp-140h]
  __int64 Scb; // [rsp+A0h] [rbp-138h]
  __int64 v52; // [rsp+A8h] [rbp-130h] BYREF
  CLFS_LSN *plsn1; // [rsp+B0h] [rbp-128h]
  __int64 v54; // [rsp+B8h] [rbp-120h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-118h] BYREF
  __int64 *v56; // [rsp+C8h] [rbp-110h]
  _DWORD *v57; // [rsp+D0h] [rbp-108h]
  __int64 v58; // [rsp+D8h] [rbp-100h]
  PVOID v59; // [rsp+E0h] [rbp-F8h] BYREF
  int v60; // [rsp+E8h] [rbp-F0h]
  _BYTE *v61; // [rsp+F0h] [rbp-E8h]
  unsigned int v62; // [rsp+F8h] [rbp-E0h]
  __int64 v63[12]; // [rsp+100h] [rbp-D8h] BYREF
  _OWORD Src[3]; // [rsp+160h] [rbp-78h] BYREF
  __int64 v65; // [rsp+190h] [rbp-48h]

  plsn1 = a4;
  v55 = 0LL;
  v52 = 0LL;
  v49 = 0LL;
  v48 = 0LL;
  Fcb = 0LL;
  Scb = 0LL;
  v47 = 0;
  v46 = 0;
  P = 0LL;
  if ( *((_DWORD *)a3 + 16) < 0xA8u )
    TxfRaiseBoundsCheckFailure();
  memset(v63, 0, 0x58uLL);
  v8 = TxfOpenFileCheckId(
         (__int64)a1,
         (__int64)a2,
         (__int64)a3,
         (__int64)(a3 + 80),
         0LL,
         2,
         a3[74] & 8,
         0LL,
         &v55,
         &v52);
  if ( v8 >= 0 )
  {
    v49 = *(_QWORD *)(v52 + 24);
    v15 = *(_QWORD *)(v49 + 168);
    NtfsAcquireSharedVcb((__int64)a1, *(struct _ERESOURCE **)(v15 + 88), 0);
    v46 = 1;
    NtfsAcquireExclusiveFcb((__int64)a1, v15, 0LL, 0);
    if ( (*(_DWORD *)(v49 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 3243117LL);
      ExRaiseStatus(-1073741202);
    }
    if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
    {
      TxfRebuildTxfStructuresForRecovery((__int64)a1, v49, (__int64)a2, &v48);
      v16 = v48;
      v17 = *(_QWORD *)(v48 + 88);
      *(_OWORD *)(v17 + 16) = *((_OWORD *)a3 + 6);
      *(_OWORD *)(v17 + 32) = *((_OWORD *)a3 + 7);
      *(_OWORD *)(v17 + 48) = *((_OWORD *)a3 + 8);
      *(_QWORD *)(v17 + 64) = *((_QWORD *)a3 + 18);
      v18 = *(_WORD *)(v17 + 78) & 0xFFFD;
      *(_WORD *)(v17 + 78) = v18;
      *(_WORD *)(v17 + 78) = v18 | 1;
      ExReleaseResourceLite(*(PERESOURCE *)(v16 + 136));
      v48 = 0LL;
      goto LABEL_82;
    }
    if ( (*a3 & 2) != 0 || ClfsLsnGreater(plsn1, (const CLFS_LSN *)(v15 + 216)) )
    {
      v19 = *(_DWORD *)(v15 + 160);
      if ( ((v19 ^ *((_DWORD *)a3 + 36)) & 0x410) != 0 )
      {
        v20 = -1073741566;
        if ( v19 )
          v20 = *(_DWORD *)(v15 + 160);
        v21 = "CCORC";
        if ( !v19 )
          v21 = "Status";
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31922, v21, v20);
        if ( NtfsStatusDebugFlags )
        {
          v14 = 3243187LL;
          goto LABEL_22;
        }
      }
      else
      {
        if ( (*a3 & 2) != 0 && !TxfAlreadyWroteClr((__int64)a1, a2, *((_DWORD *)a3 + 1), 1) )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xA8uLL, 0x31667854u);
          P = PoolWithTag;
          v23 = *((_DWORD *)a3 + 16);
          if ( v23 > 0xA8 )
            v23 = 168;
          memmove(PoolWithTag, a3, v23);
          v59 = PoolWithTag;
          v60 = 168;
          v24 = 1;
          v25 = 2 * *((unsigned __int16 *)a3 + 44) + 168;
          if ( v25 > 0xA8 )
          {
            v61 = a3 + 168;
            v62 = v25 - 168;
            v24 = 2;
          }
          *(_WORD *)P = 65;
          v26 = 0;
          if ( (a2[2].offset.idxRecord & 0x20) == 0 )
            v26 = 4;
          TxfTransWriteLogArray((_DWORD)a2, (unsigned int)&v59, v24, v26, (__int64)a1, 0, 1, 0, 0LL);
        }
        if ( (*a3 & 1) != 0 )
          ullOffset = plsn1->ullOffset;
        else
          ullOffset = a2[37].ullOffset;
        v54 = ullOffset;
        v28 = *(_QWORD *)(v15 + 136);
        v29 = *(_DWORD *)(v15 + 160);
        *(_OWORD *)(v15 + 112) = *((_OWORD *)a3 + 6);
        *(_OWORD *)(v15 + 128) = *((_OWORD *)a3 + 7);
        *(_OWORD *)(v15 + 144) = *((_OWORD *)a3 + 8);
        *(_QWORD *)(v15 + 160) = *((_QWORD *)a3 + 18);
        *(_QWORD *)(v15 + 136) = v28;
        *(_DWORD *)(v15 + 160) &= 0xFFFFB1EF;
        *(_DWORD *)(v15 + 160) |= v29 & 0x4E10;
        Src[0] = *(_OWORD *)(v15 + 112);
        Src[1] = *(_OWORD *)(v15 + 128);
        Src[2] = *(_OWORD *)(v15 + 144);
        v65 = *(_QWORD *)(v15 + 160);
        NtfsUpdateStandardInformation((__int64)a1, v15);
        NtfsCheckpointCurrentTransaction((__int64)a1);
        v30 = *(_DWORD *)(v15 + 8);
        if ( v30 != 5 && *(_DWORD *)(*(_QWORD *)(v15 + 280) + 88LL) != v30 )
        {
          LODWORD(v44) = 0;
          v33 = NtfsLookupInFileRecord(
                  (__int64)a1,
                  v15,
                  (_DWORD *)(v15 + 8),
                  0x30u,
                  0LL,
                  0LL,
                  0,
                  0LL,
                  v44,
                  (__int64)v63);
          if ( !v33 )
          {
            NtfsAttachCorruption_BadFRS((__int64)a1, 2u, 3243343, v32, (_DWORD *)(v15 + 8), v15);
            NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xA100317D4FLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 3243343LL);
            NtfsRaiseStatusInternal((__int64)a1, -1073741566, v15 + 8, v15, 3243343LL);
          }
          v34 = (__int64 *)(v63[0] + *(unsigned __int16 *)(v63[0] + 20));
          v56 = v34;
          while ( v33 )
          {
            if ( !Fcb )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v15 + 88) + 624LL));
              v35 = *(_DWORD *)(v15 + 8);
              if ( v35 == 5 || (v36 = *(_QWORD *)(v15 + 280), *(_DWORD *)(v36 + 88) == v35) )
                v36 = *(_QWORD *)(*(_QWORD *)(v15 + 88) + 6320LL);
              Fcb = NtfsCreateFcb((__int64)a1, *(_QWORD *)(v15 + 88), (volatile signed __int32 *)v36, *v34, 2, 0LL);
              v57 = Fcb;
              NtfsAcquireExclusiveFcbHoldingFcbTable((__int64)a1, (__int64)Fcb);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v15 + 88) + 624LL));
              Scb = (__int64)NtfsCreateScb(
                               (__int64)a1,
                               (__int64)Fcb,
                               160,
                               (const void **)&NtfsFileNameIndex,
                               0,
                               0LL,
                               0LL);
              v58 = Scb;
            }
            NtfsUpdateFileNameInIndex(a1, Scb, (__int64)v34, Src, v15 + 8, 0, 0LL);
            ++v47;
            if ( v63[5] )
            {
              LODWORD(Size) = 0;
              v37 = NtfsLookupExternalAttribute((__int64)a1, v15, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v63);
            }
            else
            {
              LODWORD(v45) = 0;
              v37 = NtfsLookupInFileRecord((__int64)a1, v15, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, v45, (__int64)v63);
            }
            v33 = v37;
            if ( v37 )
            {
              v34 = (__int64 *)(v63[0] + *(unsigned __int16 *)(v63[0] + 20));
              v56 = v34;
              if ( !Fcb || *(_DWORD *)v34 == Fcb[2] )
              {
                if ( v47 >= 4u )
                {
                  NtfsCheckpointCurrentTransaction((__int64)a1);
                  v47 = 0;
                }
              }
              else
              {
                NtfsCheckpointCurrentTransaction((__int64)a1);
                NtfsReleaseFcb((__int64)a1, (__int64)Fcb);
                Fcb = 0LL;
                v57 = 0LL;
                Scb = 0LL;
                v58 = 0LL;
              }
            }
          }
          TxfUpdateTxfDataAttributeMembers(
            (__int64)a1,
            v15,
            v31,
            v32,
            v42,
            0,
            ((*(_DWORD *)(v15 + 4) >> 20) & 1) == 0,
            &v54,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCheckpointCurrentTransaction((__int64)a1);
          v38 = *(_QWORD *)(v15 + 296);
          if ( v38 && (*((_DWORD *)a3 + 38) & 2) != 0 && (a1[99] & 0x40) != 0 )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v38 + 136), 1u);
            v48 = *(_QWORD *)(v15 + 296);
            v39 = *(_QWORD *)(v48 + 48);
            if ( v39 )
              *(_QWORD *)(v39 + 40) = *((_QWORD *)a3 + 20);
            v40 = *(_QWORD *)(v15 + 296);
            if ( (*((_DWORD *)a3 + 38) & 1) != 0 )
              *(_DWORD *)(v40 + 4) |= 0x8000u;
            else
              *(_DWORD *)(v40 + 4) &= ~0x8000u;
          }
        }
      }
    }
  }
  else if ( (a2[2].offset.idxRecord & 0x10) != 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31800, "Status", v8);
    if ( v8 == -1073741801
      || (v9 = (unsigned int)(v8 + 1073741697), (unsigned int)v9 <= 0x22) && (v10 = 0x408000001LL, _bittest64(&v10, v9)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v8 == -1072037845
           || v8 == -1073741202
           || v8 == -1073741435
           || v8 == -1073741496
           || (v11 = (unsigned int)(v8 + 1073741667), (unsigned int)v11 <= 0x23)
           && (v12 = 0x800000041LL, _bittest64(&v12, v11))
           || (unsigned int)(v8 + 1073741811) <= 0x15 && (v13 = 2097219, _bittest(&v13, v8 + 1073741811))
           || v8 == -2147483626
           || v8 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
    {
      v14 = 3243065LL;
LABEL_22:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v14);
    }
  }
LABEL_82:
  v41 = v48;
  if ( v48 )
    ExReleaseResourceLite(*(PERESOURCE *)(v48 + 136));
  if ( v46 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v49 + 176) + 2184LL));
  NtfsCleanupAttributeContext(v41, v63);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
