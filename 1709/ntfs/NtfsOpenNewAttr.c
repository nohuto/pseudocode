/*
 * XREFs of NtfsOpenNewAttr @ 0x1C00F0F8C
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x1C00064A8 (NtfsCleanupTransaction.c)
 *     TxfCurrentWritableVersion @ 0x1C002BE8C (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002E9FF (_local_unwind_0.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsOpenAttribute @ 0x1C00CC070 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsCreateAttribute @ 0x1C00F09FC (NtfsCreateAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfVscb @ 0x1C0164B2C (TxfDereferenceTxfVscb.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FAC2C (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsOpenNewAttr(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        const void **a6,
        int a7,
        int a8,
        int a9,
        char *a10,
        __int64 a11)
{
  __int64 v11; // r12
  char *v14; // rdi
  PSLIST_ENTRY Scb; // rax
  __int64 *v16; // r14
  signed __int64 v17; // rdx
  __int64 v18; // r8
  __int16 v19; // ax
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // edi
  int v23; // r9d
  __int16 v24; // r9
  __int64 v25; // rax
  __int16 v26; // dx
  __int64 v27; // rcx
  __int64 v28; // rax
  int v29; // edx
  __int64 v30; // rdi
  _QWORD *v31; // rax
  int v32; // ecx
  signed __int64 v33; // rdx
  bool v34; // zf
  signed __int64 v35; // rsi
  __int64 v36; // rcx
  _QWORD *v37; // r9
  int v38; // edx
  signed __int64 v39; // r10
  signed __int64 v40; // rcx
  bool v41; // zf
  signed __int64 v42; // rcx
  __int64 v43; // rcx
  int v44; // r8d
  int v45; // r9d
  volatile signed __int32 *v46; // rax
  _DWORD v48[10]; // [rsp+0h] [rbp-158h] BYREF
  bool v49; // [rsp+80h] [rbp-D8h]
  char v50; // [rsp+81h] [rbp-D7h] BYREF
  int v51; // [rsp+84h] [rbp-D4h]
  char v52[8]; // [rsp+88h] [rbp-D0h] BYREF
  volatile signed __int32 *v53; // [rsp+90h] [rbp-C8h]
  signed __int64 v54; // [rsp+98h] [rbp-C0h]
  char *v55; // [rsp+A0h] [rbp-B8h]
  _QWORD v56[22]; // [rsp+A8h] [rbp-B0h] BYREF

  v56[1] = v48;
  v11 = a4;
  v50 = 1;
  if ( *(_WORD *)a6 <= 0x1FEu )
  {
    v14 = &v50;
    if ( a10 )
      v14 = a10;
    v55 = v14;
    memset(&v56[3], 0, 0x58uLL);
    if ( (*(_DWORD *)(a1 + 396) & 2) == 0
      && (v51 = TxfOpenFileProcessing(a1, v11, 0LL, a3, 2, 0, *(_QWORD *)(*(_QWORD *)(a11 + 192) + 48LL), a11, 0LL)) != 0 )
    {
      local_unwind_0();
    }
    else if ( (*(_DWORD *)(*(_QWORD *)(v11 + 88) + 24LL) & 0x40000) == 0 )
    {
      goto LABEL_7;
    }
    if ( (*(_DWORD *)(v11 + 160) & 0x4A00) != 0 )
    {
      v22 = -1073740646;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 669397LL);
      v51 = -1073740646;
      goto LABEL_108;
    }
LABEL_7:
    Scb = NtfsCreateScb(a1, v11, a7, a6, 0, 0LL, v52);
    v16 = (__int64 *)(a11 + 120);
    *(_QWORD *)(a11 + 120) = Scb;
    _InterlockedAnd((volatile signed __int32 *)&Scb[11].Next + 2, 0xFFFFFDD7);
    if ( (*(_DWORD *)(v11 + 160) & 0x4000) != 0 && (dword_1C0084254 & 3) == 1 )
      *(_DWORD *)(*(_QWORD *)(a11 + 192) + 16LL) |= 0x8000u;
    v49 = 0;
    v17 = *(_QWORD *)(a2 + 88);
    v54 = v17;
    v18 = *(_QWORD *)(a11 + 232);
    if ( v18 )
    {
      v24 = *(_WORD *)(v18 + 2);
      if ( (v24 & 1) != 0 )
        v49 = (*(_DWORD *)(*(_QWORD *)(v11 + 88) + 24LL) & 0x40000) == 0;
      if ( (v24 & 4) != 0 )
      {
        if ( *(_QWORD *)(v18 + 16) > v17 )
          v17 = *(_QWORD *)(v18 + 16);
        v54 = v17;
      }
    }
    v19 = 0x8000;
    if ( !v49 )
      v19 = 0;
    NtfsCreateAttribute(a1, *(_QWORD *)(a11 + 192), v11, *v16, a3, v17, v14, 0, v19, 0LL);
    v20 = *(_QWORD *)(a11 + 232);
    if ( !v20 )
      goto LABEL_12;
    if ( (*(_BYTE *)(v20 + 2) & 1) != 0 && v49 )
      *(_WORD *)(v20 + 4) |= 1u;
    v25 = *(_QWORD *)(a11 + 232);
    v26 = *(_WORD *)(v25 + 2);
    if ( (v26 & 4) == 0 )
      goto LABEL_12;
    v27 = *v16;
    v28 = *(_QWORD *)(v25 + 16);
    if ( *(_QWORD *)(*v16 + 24) < v28 )
    {
      if ( (v26 & 0x100) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226651LL, 669533LL);
        NtfsRaiseStatusInternal(a1, -1073740645, 0, 0, 669533LL);
      }
      goto LABEL_12;
    }
    if ( v28 <= 0 )
    {
LABEL_97:
      *(_WORD *)(*(_QWORD *)(a11 + 232) + 4LL) |= 4u;
      v43 = *(_QWORD *)(a11 + 232);
      if ( (*(_BYTE *)(v43 + 2) & 8) != 0 )
        *(_WORD *)(v43 + 4) |= 8u;
LABEL_12:
      *(_DWORD *)(a1 + 396) |= 4u;
      v21 = a9 | (*(_DWORD *)(a11 + 172) >> 3) & 8u;
      v22 = NtfsOpenAttribute(
              a1,
              *(_QWORD *)(a11 + 192),
              v21,
              a3,
              v11,
              a5,
              a6,
              a7,
              *(_DWORD *)(v11 + 20) == 0 ? 2 : 0,
              2,
              a8,
              v21,
              0LL,
              (__int64 *)(a11 + 120),
              a11,
              (__int64 *)(a11 + 128));
      v51 = v22;
      if ( v22 >= 0 )
      {
        NtfsUpdateScbFromAttribute(a1, *v16, 0LL, v23);
        _InterlockedOr((volatile signed __int32 *)(*v16 + 184), 1u);
        FsRtlAcquireHeaderMutex(*v16 + 104, *v16 + 144);
        *(_DWORD *)(*v16 + 496) |= 0x200u;
        if ( (*(_WORD *)(*(_QWORD *)(a11 + 192) + 24LL) & 0x100) != 0 )
        {
          *(_DWORD *)(*v16 + 496) |= 0x100u;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a11 + 192) + 48LL) + 80LL) |= 0x8000u;
        }
        FsRtlReleaseHeaderMutex(*v16 + 104, *v16 + 144);
        if ( *(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 2) == 0 )
        {
          v53 = 0LL;
          v56[0] = TxfWriteAttributeLogRecord(a1, v11, *(_DWORD *)(*v16 + 240), *(_DWORD *)v16 + 248, 0LL, 0, 1, 1, 17);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v11,
            v44,
            v45,
            v48[8],
            0,
            ((*(_DWORD *)(v11 + 4) >> 20) & 1) == 0,
            (__int64)v56,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v46 = (volatile signed __int32 *)TxfCurrentWritableVersion(*(_QWORD *)(*v16 + 512), 0, 1);
          v53 = v46;
          if ( v46 )
          {
            _InterlockedOr(v46 + 2, 4u);
            v46 = v53;
          }
          if ( v46 )
            TxfDereferenceTxfVscb((PVOID)v46);
          *(_DWORD *)(*(_QWORD *)(*v16 + 512) + 24LL) |= 1u;
          NtfsCleanupTransaction(a1, 0, 1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_QWORD *)(a2 + 56) = 2LL;
        v22 = v51;
      }
LABEL_108:
      if ( v56[5] )
        CcUnpinData((PVOID)v56[5]);
      if ( v56[8] )
        CcUnpinData((PVOID)v56[8]);
      if ( v56[12] )
        CcUnpinData((PVOID)v56[12]);
      return (unsigned int)v22;
    }
    v29 = *(_DWORD *)(v27 + 184);
    if ( (v29 & 0x20000) == 0 || *(_QWORD *)(v27 + 32) >= v28 )
      goto LABEL_71;
    v30 = *(_QWORD *)(v27 + 448);
    if ( v28 < v30 )
      v30 = v28;
    if ( v30 <= *(_QWORD *)(v27 + 40) )
    {
LABEL_71:
      *(_QWORD *)(*v16 + 32) = *(_QWORD *)(*(_QWORD *)(a11 + 232) + 16LL);
      *(_DWORD *)(a11 + 216) |= 2u;
      v36 = *(_QWORD *)(a11 + 232);
      if ( (*(_BYTE *)(v36 + 2) & 8) == 0 || *(__int64 *)(v36 + 24) <= 0 )
      {
LABEL_96:
        NtfsWriteFileSizes(a1, *v16, 0LL, 1, *v55, 0);
        v11 = a4;
        goto LABEL_97;
      }
      if ( (*(_DWORD *)(*v16 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 669501LL);
      v37 = (_QWORD *)*v16;
      v38 = *(_DWORD *)(*v16 + 184);
      if ( (v38 & 0x20000) == 0 )
      {
LABEL_94:
        *(_QWORD *)(*v16 + 40) = *(_QWORD *)(*(_QWORD *)(a11 + 232) + 24LL);
        if ( !v49 )
          *(_DWORD *)(a11 + 216) |= 1u;
        goto LABEL_96;
      }
      v39 = v37[56];
      v40 = *(_QWORD *)(*(_QWORD *)(a11 + 232) + 24LL);
      if ( v39 >= v40 )
      {
        if ( v37[5] <= v40 )
          goto LABEL_94;
        if ( *(_QWORD *)(v37[34] + 16LL) && v40 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v42 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v42 < v39 )
          {
            if ( (v38 & 0x200) != 0 && v39 != v42 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 669501LL);
            *(_QWORD *)(*v16 + 448) = (*(_QWORD *)(*(_QWORD *)(a11 + 232) + 24LL) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          }
          goto LABEL_94;
        }
        if ( (v38 & 0x200) == 0 )
          goto LABEL_93;
        v41 = v39 == v40;
      }
      else
      {
        v41 = (*(_DWORD *)(*v16 + 184) & 0x200) == 0;
      }
      if ( !v41 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 669501LL);
LABEL_93:
      *(_QWORD *)(*v16 + 448) = *(_QWORD *)(*(_QWORD *)(a11 + 232) + 24LL);
      goto LABEL_94;
    }
    if ( (v29 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 669494LL);
    v31 = (_QWORD *)*v16;
    v32 = *(_DWORD *)(*v16 + 184);
    if ( (v32 & 0x20000) != 0 )
    {
      v33 = v31[56];
      if ( v33 < v30 )
      {
        v34 = (*(_DWORD *)(*v16 + 184) & 0x200) == 0;
        goto LABEL_66;
      }
      if ( v31[5] > v30 )
      {
        if ( *(_QWORD *)(v31[34] + 16LL) )
        {
          if ( v30 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v32 & 0x200) != 0 && v33 != 0x7FFFFFFFFFFFFFFFLL && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 669494LL);
            *(_QWORD *)(*v16 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v35 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v35 < v33 )
            {
              if ( (v32 & 0x200) != 0 && v33 != v35 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 669494LL);
              *(_QWORD *)(*v16 + 448) = v35;
            }
          }
          goto LABEL_70;
        }
        if ( (v32 & 0x200) == 0 )
          goto LABEL_69;
        v34 = v33 == v30;
LABEL_66:
        if ( !v34 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 669494LL);
LABEL_69:
        *(_QWORD *)(*v16 + 448) = v30;
      }
    }
LABEL_70:
    *(_QWORD *)(*v16 + 40) = v30;
    goto LABEL_71;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 669342LL);
  return 3221225523LL;
}
