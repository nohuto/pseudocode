/*
 * XREFs of TxfRedoUndoFcbInfoUpdateFile @ 0x1C020EFC8
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0212D48 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02137C0 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     TxfAlreadyWroteClr @ 0x1C00525BC (TxfAlreadyWroteClr.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F6E20 (NtfsUpdateFileNameInIndex.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01F9B04 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01FDD5C (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020A780 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoUndoFcbInfoUpdateFile(__int64 a1, const CLFS_LSN *a2, _BYTE *a3, CLFS_LSN *a4)
{
  __int64 Fcb; // r12
  int v8; // ebx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // edx
  int v19; // ecx
  const char *v20; // rax
  PVOID PoolWithTag; // rbx
  unsigned int v22; // eax
  unsigned __int16 v23; // cx
  int v24; // edx
  ULONGLONG ullOffset; // rax
  __int64 v26; // rax
  int v27; // ecx
  int v28; // ecx
  __int64 v29; // r8
  __int64 v30; // r9
  char v31; // r13
  __int64 *v32; // rbx
  int v33; // eax
  __int64 v34; // r8
  int v35; // eax
  char v36; // al
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  int v41; // [rsp+20h] [rbp-1B8h]
  size_t Size; // [rsp+38h] [rbp-1A0h]
  char v43; // [rsp+70h] [rbp-168h]
  int v44; // [rsp+74h] [rbp-164h]
  __int64 v45; // [rsp+80h] [rbp-158h] BYREF
  __int64 v46; // [rsp+88h] [rbp-150h]
  PVOID P; // [rsp+90h] [rbp-148h]
  CLFS_LSN *plsn1; // [rsp+98h] [rbp-140h] BYREF
  __int64 Scb; // [rsp+A0h] [rbp-138h]
  __int64 v50; // [rsp+A8h] [rbp-130h] BYREF
  ULONGLONG v51; // [rsp+B0h] [rbp-128h] BYREF
  __int64 v52; // [rsp+B8h] [rbp-120h] BYREF
  __int64 v53; // [rsp+C0h] [rbp-118h]
  __int64 *v54; // [rsp+C8h] [rbp-110h]
  __int64 v55; // [rsp+D0h] [rbp-108h]
  __int64 v56; // [rsp+D8h] [rbp-100h]
  CLFS_WRITE_ENTRY v57; // [rsp+E0h] [rbp-F8h] BYREF
  _BYTE *v58; // [rsp+F0h] [rbp-E8h]
  int v59; // [rsp+F8h] [rbp-E0h]
  __int64 v60[12]; // [rsp+100h] [rbp-D8h] BYREF
  _OWORD Src[3]; // [rsp+160h] [rbp-78h] BYREF
  __int64 v62; // [rsp+190h] [rbp-48h]

  plsn1 = a4;
  v52 = 0LL;
  v50 = 0LL;
  v46 = 0LL;
  v45 = 0LL;
  Fcb = 0LL;
  Scb = 0LL;
  v44 = 0;
  v43 = 0;
  P = 0LL;
  if ( *((_DWORD *)a3 + 16) < 0xA8u )
    TxfRaiseBoundsCheckFailure();
  memset(v60, 0, 0x58uLL);
  v8 = TxfOpenFileCheckId(a1, (__int64)a2, (__int64)a3, (__int64)(a3 + 80), 0LL, 2, a3[74] & 8, 0LL, &v52, &v50);
  if ( v8 >= 0 )
  {
    v46 = *(_QWORD *)(v50 + 24);
    v15 = *(_QWORD *)(v46 + 168);
    v53 = v15;
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v15 + 88), 0);
    v43 = 1;
    NtfsAcquireExclusiveFcb(a1, v15, 0LL, 0);
    if ( (*(_DWORD *)(v46 + 496) & 0x10000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3243055LL);
      ExRaiseStatus(-1073741202);
    }
    if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
    {
      TxfRebuildTxfStructuresForRecovery(a1, v46, (__int64)a2, &v45);
      v16 = v45;
      v17 = *(_QWORD *)(v45 + 88);
      *(_OWORD *)(v17 + 16) = *((_OWORD *)a3 + 6);
      *(_OWORD *)(v17 + 32) = *((_OWORD *)a3 + 7);
      *(_OWORD *)(v17 + 48) = *((_OWORD *)a3 + 8);
      *(_QWORD *)(v17 + 64) = *((_QWORD *)a3 + 18);
      *(_WORD *)(v17 + 78) &= ~2u;
      *(_WORD *)(v17 + 78) |= 1u;
      ExReleaseResourceLite(*(PERESOURCE *)(v16 + 136));
      v45 = 0LL;
    }
    else if ( (*a3 & 2) != 0 || ClfsLsnGreater(plsn1, (const CLFS_LSN *)(v15 + 224)) )
    {
      v18 = *(_DWORD *)(v15 + 160);
      if ( ((v18 ^ *((_DWORD *)a3 + 36)) & 0x410) != 0 )
      {
        v19 = -1073741566;
        if ( v18 )
          v19 = *(_DWORD *)(v15 + 160);
        v20 = "CCORC";
        if ( !v18 )
          v20 = "Status";
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31860, v20, v19);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v14 = 3243125LL;
          goto LABEL_22;
        }
      }
      else
      {
        if ( (*a3 & 2) != 0 && !TxfAlreadyWroteClr(a1, a2, *((_DWORD *)a3 + 1), 1) )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xA8uLL, 0x31667854u);
          P = PoolWithTag;
          v22 = *((_DWORD *)a3 + 16);
          if ( v22 > 0xA8 )
            v22 = 168;
          memmove(PoolWithTag, a3, v22);
          v57.Buffer = PoolWithTag;
          v57.ByteLength = 168;
          v23 = 1;
          v24 = 2 * *((unsigned __int16 *)a3 + 44);
          if ( (unsigned int)(v24 + 168) > 0xA8 )
          {
            v58 = a3 + 168;
            v59 = v24;
            v23 = 2;
          }
          *(_WORD *)P = 65;
          TxfTransWriteLogArray(
            (__int64)a2,
            &v57,
            v23,
            ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4,
            a1,
            0,
            1,
            0,
            0LL);
        }
        if ( (*a3 & 1) != 0 )
          ullOffset = plsn1->ullOffset;
        else
          ullOffset = a2[37].ullOffset;
        v51 = ullOffset;
        v26 = *(_QWORD *)(v15 + 136);
        v27 = *(_DWORD *)(v15 + 160);
        *(_OWORD *)(v15 + 112) = *((_OWORD *)a3 + 6);
        *(_OWORD *)(v15 + 128) = *((_OWORD *)a3 + 7);
        *(_OWORD *)(v15 + 144) = *((_OWORD *)a3 + 8);
        *(_QWORD *)(v15 + 160) = *((_QWORD *)a3 + 18);
        *(_QWORD *)(v15 + 136) = v26;
        *(_DWORD *)(v15 + 160) &= 0xFFFFB1EF;
        *(_DWORD *)(v15 + 160) |= v27 & 0x4E10;
        Src[0] = *(_OWORD *)(v15 + 112);
        Src[1] = *(_OWORD *)(v15 + 128);
        Src[2] = *(_OWORD *)(v15 + 144);
        v62 = *(_QWORD *)(v15 + 160);
        NtfsUpdateStandardInformation(a1, v15);
        NtfsCheckpointCurrentTransaction(a1);
        v28 = *(_DWORD *)(v15 + 8);
        if ( v28 != 5 && *(_DWORD *)(*(_QWORD *)(v15 + 288) + 88LL) != v28 )
        {
          v31 = NtfsLookupInFileRecord(a1, v15, (_DWORD *)(v15 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
          if ( !v31 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3243281, v30, (int *)(v15 + 8), v15, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA100317D11LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3243281LL);
            NtfsRaiseStatusInternal(a1, -1073741566, v15 + 8, v53, 3243281LL);
          }
          v32 = (__int64 *)(v60[0] + *(unsigned __int16 *)(v60[0] + 20));
          v54 = v32;
          while ( v31 )
          {
            if ( !Fcb )
            {
              v33 = *(_DWORD *)(v15 + 8);
              if ( v33 == 5 || (v34 = *(_QWORD *)(v15 + 288), *(_DWORD *)(v34 + 88) == v33) )
                v34 = *(_QWORD *)(*(_QWORD *)(v15 + 88) + 6304LL);
              Fcb = NtfsCreateFcb(
                      a1,
                      *(_QWORD *)(v15 + 88),
                      (volatile signed __int32 *)v34,
                      *v32,
                      66,
                      (__int64 *)&plsn1);
              v55 = Fcb;
              Scb = (__int64)NtfsCreateScb(a1, Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
              v56 = Scb;
            }
            NtfsUpdateFileNameInIndex(a1, Scb, (__int64)v32, Src, v15 + 8, 0, 0LL);
            HIWORD(v35) = HIWORD(v44);
            LOWORD(v35) = v44 + 1;
            v44 = v35;
            if ( v60[5] )
            {
              LODWORD(Size) = 0;
              v36 = NtfsLookupExternalAttribute(a1, v15, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v60);
            }
            else
            {
              v36 = NtfsLookupInFileRecord(a1, v15, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
            }
            v31 = v36;
            if ( v36 )
            {
              v32 = (__int64 *)(v60[0] + *(unsigned __int16 *)(v60[0] + 20));
              v54 = v32;
              if ( !Fcb || *(_DWORD *)v32 == *(_DWORD *)(Fcb + 8) )
              {
                if ( (unsigned __int16)v44 >= 4u )
                {
                  NtfsCheckpointCurrentTransaction(a1);
                  v44 = 0;
                }
              }
              else
              {
                NtfsCheckpointCurrentTransaction(a1);
                NtfsReleaseFcb(a1, Fcb);
                Fcb = 0LL;
                v55 = 0LL;
                Scb = 0LL;
                v56 = 0LL;
              }
            }
          }
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v15,
            v29,
            v30,
            v41,
            0,
            ((*(_DWORD *)(v15 + 4) >> 20) & 1) == 0,
            &v51,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCheckpointCurrentTransaction(a1);
          v37 = *(_QWORD *)(v15 + 304);
          if ( v37 && (*((_DWORD *)a3 + 38) & 2) != 0 && (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v37 + 136), 1u);
            v45 = *(_QWORD *)(v15 + 304);
            v38 = *(_QWORD *)(v45 + 48);
            if ( v38 )
              *(_QWORD *)(v38 + 40) = *((_QWORD *)a3 + 20);
            v39 = *(_QWORD *)(v15 + 304);
            if ( (*((_DWORD *)a3 + 38) & 1) != 0 )
              *(_DWORD *)(v39 + 4) |= 0x8000u;
            else
              *(_DWORD *)(v39 + 4) &= ~0x8000u;
          }
        }
      }
    }
  }
  else if ( (a2[2].offset.idxRecord & 0x10) != 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31738, "Status", v8);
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
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 3243003LL;
LABEL_22:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, v14);
    }
  }
  v40 = v45;
  if ( v45 )
    ExReleaseResourceLite(*(PERESOURCE *)(v45 + 136));
  if ( v43 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v46 + 176) + 2232LL));
  NtfsCleanupAttributeContext(v40, v60);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
