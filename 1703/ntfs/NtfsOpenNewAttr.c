/*
 * XREFs of NtfsOpenNewAttr @ 0x1C00A3AE0
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005078 (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     TxfCurrentWritableVersion @ 0x1C0028BD0 (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002A128 (_local_unwind_0.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCreateAttribute @ 0x1C00A4380 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsOpenAttribute @ 0x1C00F65E0 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfVscb @ 0x1C014B9F8 (TxfDereferenceTxfVscb.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01EB8A4 (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsOpenNewAttr(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int16 a5,
        _WORD *a6,
        int a7,
        int a8,
        int a9,
        char *a10,
        __int64 a11)
{
  _DWORD *v11; // r12
  _QWORD *v12; // rsi
  char *v14; // r15
  __int64 Scb; // rax
  char v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  _QWORD *v19; // r9
  __int64 v20; // rcx
  int v21; // r8d
  __int64 v22; // rcx
  int v23; // r15d
  __int64 v24; // r8
  __int16 v25; // cx
  char v26; // al
  __int64 v27; // rax
  __int16 v28; // dx
  __int64 v29; // rcx
  __int64 v30; // rax
  int v31; // edx
  __int64 v32; // rdi
  _QWORD *v33; // rax
  int v34; // ecx
  signed __int64 v35; // rdx
  bool v36; // zf
  signed __int64 v37; // r15
  __int64 v38; // rcx
  int v39; // edx
  signed __int64 v40; // r10
  signed __int64 v41; // rcx
  bool v42; // zf
  signed __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v47; // [rsp+0h] [rbp-148h] BYREF
  int v48[2]; // [rsp+20h] [rbp-128h]
  char v49; // [rsp+80h] [rbp-C8h]
  char v50; // [rsp+81h] [rbp-C7h] BYREF
  char v51[2]; // [rsp+82h] [rbp-C6h] BYREF
  int v52; // [rsp+84h] [rbp-C4h]
  __int64 v53; // [rsp+88h] [rbp-C0h]
  __int64 v54; // [rsp+90h] [rbp-B8h]
  char *v55; // [rsp+98h] [rbp-B0h]
  __int64 v56[2]; // [rsp+A0h] [rbp-A8h] BYREF
  _BYTE v57[152]; // [rsp+B0h] [rbp-98h] BYREF

  v56[1] = (__int64)&v47;
  v11 = a4;
  v12 = (_QWORD *)a3;
  v50 = 1;
  if ( *a6 <= 0x1FEu )
  {
    v14 = &v50;
    if ( a10 )
      v14 = a10;
    v55 = v14;
    memset(v57, 0, 0x58uLL);
    if ( (*(_DWORD *)(a1 + 396) & 2) != 0
      || (v52 = TxfOpenFileProcessing(a1, 2, 0, *(_QWORD *)(*(_QWORD *)(a11 + 192) + 48LL), a11, 0LL)) == 0 )
    {
      Scb = NtfsCreateScb(a1, (_DWORD)v11, a7, (_DWORD)a6, 0, 0LL, (__int64)v51);
      v12 = (_QWORD *)(a11 + 120);
      *(_QWORD *)(a11 + 120) = Scb;
      _InterlockedAnd((volatile signed __int32 *)(Scb + 184), 0xFFFFFDD7);
      v16 = 1;
      if ( (v11[40] & 0x4000) == 0 )
        goto LABEL_6;
    }
    else
    {
      local_unwind_0();
    }
    if ( (dword_1C007F234 & 3) == v16 )
      *(_DWORD *)(*(_QWORD *)(a11 + 192) + 16LL) |= 0x8000u;
LABEL_6:
    v49 = 0;
    v17 = *(_QWORD *)(a2 + 88);
    v54 = v17;
    v18 = *(_QWORD *)(a11 + 232);
    if ( v18 )
    {
      v25 = *(_WORD *)(v18 + 2);
      v26 = 0;
      if ( ((unsigned __int8)v25 & (unsigned __int8)v16) != 0 )
        v26 = v16;
      v49 = v26;
      if ( (v25 & 4) != 0 )
      {
        if ( *(_QWORD *)(v18 + 16) > v17 )
          v17 = *(_QWORD *)(v18 + 16);
        v54 = v17;
      }
    }
    NtfsCreateAttribute(a1, a3, v17, (__int64)v14, 0, v49 != 0 ? 0x8000 : 0, 0LL);
    v20 = *(_QWORD *)(a11 + 232);
    if ( !v20 )
      goto LABEL_8;
    if ( (*(_BYTE *)(v20 + 2) & 1) != 0 )
      *(_WORD *)(v20 + 4) |= 1u;
    v27 = *(_QWORD *)(a11 + 232);
    v28 = *(_WORD *)(v27 + 2);
    if ( (v28 & 4) == 0 )
      goto LABEL_8;
    v29 = *v12;
    v30 = *(_QWORD *)(v27 + 16);
    if ( *(_QWORD *)(*v12 + 24LL) < v30 )
    {
      if ( (v28 & 0x100) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000049B, 669033LL);
        NtfsRaiseStatusInternal(a1, -1073740645, 0, 0, 669033LL);
      }
      goto LABEL_8;
    }
    if ( v30 <= 0 )
    {
LABEL_88:
      *(_WORD *)(*(_QWORD *)(a11 + 232) + 4LL) |= 4u;
      v44 = *(_QWORD *)(a11 + 232);
      if ( (*(_BYTE *)(v44 + 2) & 8) != 0 )
        *(_WORD *)(v44 + 4) |= 8u;
LABEL_8:
      *(_DWORD *)(a1 + 396) |= 4u;
      v21 = a9 | (*(_DWORD *)(a11 + 172) >> 3) & 8;
      v23 = NtfsOpenAttribute(
              a1,
              *(_QWORD *)(a11 + 192),
              v21,
              a3,
              (__int64)v11,
              a5,
              (__int64)a6,
              a7,
              v11[5] == 0 ? 2 : 0,
              2,
              a8,
              v21,
              0LL,
              (__int64)v12,
              a11,
              a11 + 128);
      v52 = v23;
      if ( v23 >= 0 )
      {
        NtfsUpdateScbFromAttribute(a1, *v12, 0LL);
        _InterlockedOr((volatile signed __int32 *)(*v12 + 184LL), 1u);
        FsRtlAcquireHeaderMutex(*v12 + 104LL, *v12 + 144LL, v24);
        *(_DWORD *)(*v12 + 496LL) |= 0x200u;
        if ( (*(_WORD *)(*(_QWORD *)(a11 + 192) + 24LL) & 0x100) != 0 )
        {
          *(_DWORD *)(*v12 + 496LL) |= 0x100u;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a11 + 192) + 48LL) + 80LL) |= 0x8000u;
        }
        FsRtlReleaseHeaderMutex(*v12 + 104LL, *v12 + 144LL);
        if ( *(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 2) == 0 )
        {
          v53 = 0LL;
          v56[0] = TxfWriteAttributeLogRecord(
                     a1,
                     (_DWORD)v11,
                     *(_DWORD *)(*v12 + 240LL),
                     *(_DWORD *)v12 + 248,
                     0LL,
                     0,
                     1,
                     1,
                     17);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            (int)v11,
            v48[0],
            0,
            ((v11[1] >> 20) & 1) == 0,
            (__int64)v56,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v45 = TxfCurrentWritableVersion(*(_QWORD *)(*v12 + 512LL), 0, 1);
          v53 = v45;
          if ( v45 )
          {
            _InterlockedOr((volatile signed __int32 *)(v45 + 8), 4u);
            v45 = v53;
          }
          if ( v45 )
            TxfDereferenceTxfVscb(v45);
          *(_DWORD *)(*(_QWORD *)(*v12 + 512LL) + 24LL) |= 1u;
          NtfsCleanupTransaction(a1, 0, 1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_QWORD *)(a2 + 56) = 2LL;
        v23 = v52;
      }
      NtfsCleanupAttributeContext(v22, v57);
      return (unsigned int)v23;
    }
    v31 = *(_DWORD *)(v29 + 184);
    if ( (v31 & 0x20000) == 0 || *(_QWORD *)(v29 + 32) >= v30 )
      goto LABEL_62;
    v32 = *(_QWORD *)(v29 + 448);
    if ( v30 < v32 )
      v32 = v30;
    if ( v32 <= *(_QWORD *)(v29 + 40) )
    {
LABEL_62:
      *(_QWORD *)(*v12 + 32LL) = *(_QWORD *)(*(_QWORD *)(a11 + 232) + 16LL);
      *(_DWORD *)(a11 + 216) |= 2u;
      v38 = *(_QWORD *)(a11 + 232);
      if ( (*(_BYTE *)(v38 + 2) & 8) == 0 || *(__int64 *)(v38 + 24) <= 0 )
      {
LABEL_87:
        LOBYTE(v19) = 1;
        NtfsWriteFileSizes(a1, *v12, 0, (_DWORD)v19, *v55, 0);
        v11 = a4;
        goto LABEL_88;
      }
      if ( (*(_DWORD *)(*v12 + 184LL) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 669002LL);
      v19 = (_QWORD *)*v12;
      v39 = *(_DWORD *)(*v12 + 184LL);
      if ( (v39 & 0x20000) == 0 )
      {
LABEL_85:
        *(_QWORD *)(*v12 + 40LL) = *(_QWORD *)(*(_QWORD *)(a11 + 232) + 24LL);
        if ( !v49 )
          *(_DWORD *)(a11 + 216) |= 1u;
        goto LABEL_87;
      }
      v40 = v19[56];
      v41 = *(_QWORD *)(*(_QWORD *)(a11 + 232) + 24LL);
      if ( v40 >= v41 )
      {
        if ( v19[5] <= v41 )
          goto LABEL_85;
        if ( *(_QWORD *)(v19[34] + 16LL) && v41 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v43 = (v41 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v43 < v40 )
          {
            if ( (v39 & 0x200) != 0 && v40 != v43 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 669002LL);
            *(_QWORD *)(*v12 + 448LL) = (*(_QWORD *)(*(_QWORD *)(a11 + 232) + 24LL) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          }
          goto LABEL_85;
        }
        if ( (v39 & 0x200) == 0 )
          goto LABEL_84;
        v42 = v40 == v41;
      }
      else
      {
        v42 = (*(_DWORD *)(*v12 + 184LL) & 0x200) == 0;
      }
      if ( !v42 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 669002LL);
LABEL_84:
      *(_QWORD *)(*v12 + 448LL) = *(_QWORD *)(*(_QWORD *)(a11 + 232) + 24LL);
      goto LABEL_85;
    }
    if ( (v31 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 668995LL);
    v33 = (_QWORD *)*v12;
    v34 = *(_DWORD *)(*v12 + 184LL);
    if ( (v34 & 0x20000) != 0 )
    {
      v35 = v33[56];
      if ( v35 < v32 )
      {
        v36 = (*(_DWORD *)(*v12 + 184LL) & 0x200) == 0;
        goto LABEL_57;
      }
      if ( v33[5] > v32 )
      {
        if ( *(_QWORD *)(v33[34] + 16LL) )
        {
          if ( v32 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v34 & 0x200) != 0 && v35 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 668995LL);
            *(_QWORD *)(*v12 + 448LL) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v37 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v37 < v35 )
            {
              if ( (v34 & 0x200) != 0 && v35 != v37 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 668995LL);
              *(_QWORD *)(*v12 + 448LL) = v37;
            }
          }
          goto LABEL_61;
        }
        if ( (v34 & 0x200) == 0 )
          goto LABEL_60;
        v36 = v35 == v32;
LABEL_57:
        if ( !v36 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 668995LL);
LABEL_60:
        *(_QWORD *)(*v12 + 448LL) = v32;
      }
    }
LABEL_61:
    *(_QWORD *)(*v12 + 40LL) = v32;
    goto LABEL_62;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 668861LL);
  return 3221225523LL;
}
