/*
 * XREFs of NtfsOpenNewAttr @ 0x1C00E1224
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002761A (_local_unwind_0.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfCurrentWritableVersion @ 0x1C00460D0 (TxfCurrentWritableVersion.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsOpenAttribute @ 0x1C00BF5D0 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsCreateAttribute @ 0x1C00DECE4 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfVscb @ 0x1C01CC430 (TxfDereferenceTxfVscb.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01D5B20 (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsOpenNewAttr(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const void **a6,
        int a7,
        int a8,
        int a9,
        unsigned __int8 *a10,
        __int64 a11)
{
  __int64 v11; // r15
  unsigned __int8 *v15; // r14
  PSLIST_ENTRY Scb; // rax
  __int64 *v17; // rdi
  signed __int64 v18; // rdx
  __int64 v19; // r8
  __int16 v20; // cx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  __int16 v24; // dx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // edx
  __int64 v28; // r14
  _QWORD *v29; // rax
  int v30; // ecx
  signed __int64 v31; // rdx
  bool v32; // zf
  signed __int64 v33; // r15
  __int64 v34; // rcx
  _QWORD *v35; // r9
  int v36; // edx
  signed __int64 v37; // r10
  signed __int64 v38; // rcx
  bool v39; // zf
  signed __int64 v40; // rcx
  __int64 v41; // rcx
  int v42; // ecx
  __int64 v43; // rcx
  signed __int64 v44; // r9
  int v45; // r15d
  __int64 v46; // rax
  __int64 v47; // [rsp+0h] [rbp-148h] BYREF
  char v48[8]; // [rsp+20h] [rbp-128h]
  char v49[8]; // [rsp+28h] [rbp-120h]
  char v50[8]; // [rsp+38h] [rbp-110h]
  __int16 v51[4]; // [rsp+40h] [rbp-108h]
  __int64 v52; // [rsp+48h] [rbp-100h]
  __int64 v53; // [rsp+50h] [rbp-F8h]
  __int64 v54; // [rsp+58h] [rbp-F0h]
  bool v55; // [rsp+80h] [rbp-C8h]
  char v56; // [rsp+81h] [rbp-C7h] BYREF
  char v57[2]; // [rsp+82h] [rbp-C6h] BYREF
  unsigned int v58; // [rsp+84h] [rbp-C4h]
  __int64 v59; // [rsp+88h] [rbp-C0h]
  signed __int64 v60; // [rsp+90h] [rbp-B8h]
  char *v61; // [rsp+98h] [rbp-B0h]
  __int64 v62[2]; // [rsp+A0h] [rbp-A8h] BYREF
  _QWORD v63[19]; // [rsp+B0h] [rbp-98h] BYREF

  v62[1] = (__int64)&v47;
  v11 = a4;
  v56 = 1;
  if ( *(_WORD *)a6 > 0x1FEu )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 668616LL);
    return 3221225523LL;
  }
  v15 = (unsigned __int8 *)&v56;
  if ( a10 )
    v15 = a10;
  v61 = (char *)v15;
  memset(v63, 0, 0x58uLL);
  if ( (*(_DWORD *)(a1 + 396) & 2) == 0 )
  {
    v58 = TxfOpenFileProcessing(a1, v11, 0LL, a3, 2, 0, *(_QWORD *)(*(_QWORD *)(a11 + 176) + 48LL), a11, 0LL);
    if ( v58 )
    {
      local_unwind_0();
      return v58;
    }
  }
  Scb = NtfsCreateScb(a1, v11, a7, a6, 0, 0LL, v57);
  v17 = (__int64 *)(a11 + 120);
  *(_QWORD *)(a11 + 120) = Scb;
  _InterlockedAnd((volatile signed __int32 *)&Scb[11].Next + 2, 0xFFFFFDD7);
  if ( (*(_DWORD *)(v11 + 160) & 0x4000) != 0 && (dword_1C0078ED4 & 3) == 1 )
    *(_DWORD *)(*(_QWORD *)(a11 + 176) + 16LL) |= 0x8000u;
  v55 = 0;
  v18 = *(_QWORD *)(a2 + 88);
  v60 = v18;
  v19 = *(_QWORD *)(a11 + 216);
  if ( v19 )
  {
    v20 = *(_WORD *)(v19 + 2);
    v55 = (v20 & 1) != 0;
    if ( (v20 & 4) != 0 )
    {
      if ( *(_QWORD *)(v19 + 16) > v18 )
        v18 = *(_QWORD *)(v19 + 16);
      v60 = v18;
    }
  }
  NtfsCreateAttribute(a1, *(_QWORD *)(a11 + 176), v11, *v17, a3, v18, v15, 0, v55 ? 0x8000 : 0, 0LL);
  v22 = *(_QWORD *)(a11 + 216);
  if ( v22 )
  {
    if ( (*(_BYTE *)(v22 + 2) & 1) != 0 )
      *(_WORD *)(v22 + 4) |= 1u;
    v23 = *(_QWORD *)(a11 + 216);
    v24 = *(_WORD *)(v23 + 2);
    if ( (v24 & 4) != 0 )
    {
      v25 = *v17;
      v26 = *(_QWORD *)(v23 + 16);
      if ( *(_QWORD *)(*v17 + 24) < v26 )
      {
        if ( (v24 & 0x100) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000049B, 668788LL);
          NtfsRaiseStatusInternal(a1, -1073740645, 0, 0, 668788LL);
        }
        goto LABEL_89;
      }
      if ( v26 <= 0 )
        goto LABEL_83;
      v27 = *(_DWORD *)(v25 + 184);
      if ( (v27 & 0x20000) == 0 || *(_QWORD *)(v25 + 32) >= v26 )
        goto LABEL_57;
      v28 = *(_QWORD *)(v25 + 448);
      if ( v26 < v28 )
        v28 = v26;
      if ( v28 <= *(_QWORD *)(v25 + 40) )
      {
LABEL_57:
        *(_QWORD *)(*v17 + 32) = *(_QWORD *)(*(_QWORD *)(a11 + 216) + 16LL);
        *(_DWORD *)(a11 + 200) |= 2u;
        v34 = *(_QWORD *)(a11 + 216);
        if ( (*(_BYTE *)(v34 + 2) & 8) == 0 || *(__int64 *)(v34 + 24) <= 0 )
        {
LABEL_82:
          NtfsWriteFileSizes(a1, *v61, 0);
LABEL_83:
          *(_WORD *)(*(_QWORD *)(a11 + 216) + 4LL) |= 4u;
          v41 = *(_QWORD *)(a11 + 216);
          if ( (*(_BYTE *)(v41 + 2) & 8) != 0 )
            *(_WORD *)(v41 + 4) |= 8u;
          goto LABEL_89;
        }
        if ( (*(_DWORD *)(*v17 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 668757LL);
        v35 = (_QWORD *)*v17;
        v36 = *(_DWORD *)(*v17 + 184);
        if ( (v36 & 0x20000) == 0 )
        {
LABEL_80:
          *(_QWORD *)(*v17 + 40) = *(_QWORD *)(*(_QWORD *)(a11 + 216) + 24LL);
          if ( !v55 )
            *(_DWORD *)(a11 + 200) |= 1u;
          goto LABEL_82;
        }
        v37 = v35[56];
        v38 = *(_QWORD *)(*(_QWORD *)(a11 + 216) + 24LL);
        if ( v37 >= v38 )
        {
          if ( v35[5] <= v38 )
            goto LABEL_80;
          if ( *(_QWORD *)(v35[34] + 16LL) && v38 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v40 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v40 < v37 )
            {
              if ( (v36 & 0x200) != 0 && v37 != v40 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 668757LL);
              *(_QWORD *)(*v17 + 448) = (*(_QWORD *)(*(_QWORD *)(a11 + 216) + 24LL) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            }
            goto LABEL_80;
          }
          if ( (v36 & 0x200) == 0 )
            goto LABEL_79;
          v39 = v37 == v38;
        }
        else
        {
          v39 = (*(_DWORD *)(*v17 + 184) & 0x200) == 0;
        }
        if ( !v39 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 668757LL);
LABEL_79:
        *(_QWORD *)(*v17 + 448) = *(_QWORD *)(*(_QWORD *)(a11 + 216) + 24LL);
        goto LABEL_80;
      }
      if ( (v27 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 668750LL);
      v29 = (_QWORD *)*v17;
      v30 = *(_DWORD *)(*v17 + 184);
      if ( (v30 & 0x20000) != 0 )
      {
        v31 = v29[56];
        if ( v31 < v28 )
        {
          v32 = (*(_DWORD *)(*v17 + 184) & 0x200) == 0;
          goto LABEL_52;
        }
        if ( v29[5] > v28 )
        {
          if ( *(_QWORD *)(v29[34] + 16LL) )
          {
            if ( v28 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v30 & 0x200) != 0 && v31 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 668750LL);
              *(_QWORD *)(*v17 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v33 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v33 < v31 )
              {
                if ( (v30 & 0x200) != 0 && v31 != v33 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 668750LL);
                *(_QWORD *)(*v17 + 448) = v33;
              }
              v11 = a4;
            }
            goto LABEL_56;
          }
          if ( (v30 & 0x200) == 0 )
            goto LABEL_55;
          v32 = v31 == v28;
LABEL_52:
          if ( !v32 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 668750LL);
LABEL_55:
          *(_QWORD *)(*v17 + 448) = v28;
        }
      }
LABEL_56:
      *(_QWORD *)(*v17 + 40) = v28;
      goto LABEL_57;
    }
  }
LABEL_89:
  *(_DWORD *)(a1 + 396) |= 4u;
  v42 = *(_DWORD *)(v11 + 20) == 0 ? 2 : 0;
  LODWORD(v54) = a9 | (*(unsigned __int8 *)(a11 + 160) >> 3) & 8;
  LODWORD(v53) = a8;
  LODWORD(v52) = 2;
  *(_DWORD *)v51 = v42;
  *(_DWORD *)v50 = a7;
  *(_DWORD *)v49 = a5;
  v45 = NtfsOpenAttribute(
          a1,
          *(_QWORD *)(a11 + 176),
          v21,
          a3,
          v11,
          *(_QWORD *)v49,
          a6,
          *(_QWORD *)v50,
          *(_QWORD *)v51,
          v52,
          v53,
          v54,
          0LL,
          a11 + 120,
          a11,
          a11 + 128);
  v58 = v45;
  if ( v45 >= 0 )
  {
    NtfsUpdateScbFromAttribute(a1, *v17, 0LL, v44);
    _InterlockedOr((volatile signed __int32 *)(*v17 + 184), 1u);
    FsRtlAcquireHeaderMutex(*v17 + 104, *v17 + 144);
    *(_DWORD *)(*v17 + 496) |= 0x200u;
    if ( (*(_WORD *)(*(_QWORD *)(a11 + 176) + 24LL) & 0x100) != 0 )
    {
      *(_DWORD *)(*v17 + 496) |= 0x100u;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a11 + 176) + 48LL) + 80LL) |= 0x8000u;
    }
    FsRtlReleaseHeaderMutex(*v17 + 104, *v17 + 144);
    if ( *(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 2) == 0 )
    {
      v59 = 0LL;
      v62[0] = TxfWriteAttributeLogRecord(a1, a4, *(_DWORD *)(*v17 + 240), *(_DWORD *)v17 + 248, 0LL, 0, 1, 1, 17);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        a4,
        *(int *)v48,
        0,
        ((*(_DWORD *)(a4 + 4) >> 20) & 1) == 0,
        (__int64)v62,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v46 = TxfCurrentWritableVersion(*(_QWORD *)(*v17 + 512), 0, 1);
      v59 = v46;
      if ( v46 )
      {
        _InterlockedOr((volatile signed __int32 *)(v46 + 8), 4u);
        v46 = v59;
      }
      if ( v46 )
        TxfDereferenceTxfVscb(v46);
      *(_DWORD *)(*(_QWORD *)(*v17 + 512) + 24LL) |= 1u;
      NtfsCleanupTransaction(a1, 0, 1);
      NtfsCheckpointCurrentTransaction(a1);
    }
    *(_QWORD *)(a2 + 56) = 2LL;
    v45 = v58;
  }
  NtfsCleanupAttributeContext(v43, v63);
  return (unsigned int)v45;
}
