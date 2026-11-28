/*
 * XREFs of NtfsMergeFileRecords @ 0x1C01AAF90
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0015010 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0015690 (NtfsDefineNtfsMcbRange.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0016A74 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00FAE54 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x1C00FBA1C (NtfsRestartInsertAttribute.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsBuildMappingPairs @ 0x1C01041E0 (NtfsBuildMappingPairs.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C0104484 (NtfsGetSizeForMappingPairs.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsMergeFileRecords2 @ 0x1C016A140 (NtfsMergeFileRecords2.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsMergeFileRecords(_QWORD *a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v8; // r13
  unsigned int v9; // ebx
  char v10; // al
  __int64 v11; // rcx
  int *v12; // rdx
  _BYTE *v13; // r8
  unsigned __int8 v14; // r9
  _BYTE *v15; // r8
  char v16; // al
  int v17; // r9d
  _BYTE *v18; // r10
  unsigned __int8 v19; // dl
  __int64 v20; // rax
  unsigned int v21; // r11d
  int v22; // r9d
  int i; // edi
  int *v24; // rbx
  unsigned int v25; // ecx
  _QWORD *PoolWithTag; // rdi
  int SizeForMappingPairs; // ebx
  PVOID v28; // rdi
  __int64 v29; // rdx
  char v30; // cl
  __int64 v31; // r8
  __int64 v32; // rdx
  char v33; // cl
  __int64 v34; // r8
  __int64 v35; // rdx
  LARGE_INTEGER *v36; // rbx
  __int64 v37; // rdx
  char v38; // cl
  __int64 v39; // r8
  __int64 v40; // rdx
  char v41; // al
  int v42; // r9d
  int v43; // r9d
  int v44; // r9d
  size_t Size; // [rsp+38h] [rbp-C0h]
  size_t Sizea; // [rsp+38h] [rbp-C0h]
  __int64 v47; // [rsp+78h] [rbp-80h] BYREF
  int *v48; // [rsp+80h] [rbp-78h]
  int v49; // [rsp+88h] [rbp-70h]
  PVOID P; // [rsp+90h] [rbp-68h]
  __int64 v51; // [rsp+98h] [rbp-60h] BYREF
  int *v52; // [rsp+A0h] [rbp-58h]
  __int64 v53; // [rsp+A8h] [rbp-50h] BYREF
  int v54; // [rsp+B0h] [rbp-48h]
  __int64 v55; // [rsp+B8h] [rbp-40h]
  __int64 *v56; // [rsp+C0h] [rbp-38h]

  P = 0LL;
  v49 = 0;
  v48 = *(int **)a4;
  v52 = *(int **)(a4 + 8);
  v8 = *((_QWORD *)v48 + 3);
  v55 = v8;
  v47 = *((_QWORD *)v48 + 2);
  v53 = v47;
  v9 = v52[7] - v52[6];
  if ( *(_QWORD *)(a4 + 40) )
  {
    LODWORD(Size) = 0;
    v10 = NtfsLookupExternalAttribute(
            (__int64)a1,
            *(_QWORD *)(a2 + 168),
            *(_DWORD *)(a2 + 240),
            (const UNICODE_STRING *)(a2 + 248),
            0LL,
            0,
            0LL,
            Size,
            a4);
  }
  else
  {
    v10 = NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(a2 + 168),
            0LL,
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            a4);
  }
  if ( !v10
    || (v12 = *(int **)a4,
        v48 = v12,
        v13 = (char *)v12 + *((unsigned __int16 *)v12 + 16),
        v14 = *v13 >> 4,
        v11 = *v13 & 0xF,
        v15 = &v13[(unsigned int)v11 + 1 + v14],
        *((_QWORD *)v12 + 2) != v8 + 1)
    || v14
    || *v15
    || v9 < 8 && *((_QWORD *)v12 + 3) - v47 > 0x7FFFFFFFFFFFLL )
  {
    v16 = 1;
  }
  else
  {
    v16 = 0;
    v8 = *((_QWORD *)v12 + 3);
    v55 = v8;
  }
  if ( !v16 )
  {
LABEL_34:
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v47, v8, 0, 0);
    if ( !NtfsDefineNtfsMcbRange(a2 + 384, v47, v8, 0) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225626LL, 220862LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741670, 0, 0, 220862LL);
    }
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(a2 + 384), v47, -1LL, v8 - v47 + 1, 0, 1) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225626LL, 220872LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741670, 0, 0, 220872LL);
    }
    for ( i = v49; ; v54 = i )
    {
      v24 = *(int **)a4;
      v56 = (__int64 *)v24;
      v48 = v24;
      if ( *((_QWORD *)v24 + 2) == v47 )
      {
        v48 = *(int **)(a4 + 8);
        v52 = v48;
        v25 = v24[1];
        if ( v25 + 8 < v25 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 220902LL);
          ExRaiseStatus(-1073741437);
        }
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v25 + 8, 0x4146744Eu);
        P = PoolWithTag;
        memmove(PoolWithTag, v24, (unsigned int)v24[1]);
        PoolWithTag[3] = v8;
        v51 = v8;
        SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, 0x10u, v47, &v51, &v51);
        NtfsBuildMappingPairs(a2 + 384, v47, &v51, (_BYTE *)P + *((unsigned __int16 *)P + 16));
        v28 = P;
        *((_DWORD *)P + 1) = (SizeForMappingPairs + *((unsigned __int16 *)P + 16) + 7) & 0xFFFFFFF8;
        if ( *(_QWORD *)(a4 + 48) )
        {
          v30 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
          v31 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        }
        else
        {
          v29 = *(_QWORD *)(a2 + 168);
          v30 = *(_BYTE *)(*(_QWORD *)(v29 + 88) + 484LL);
          v31 = *(unsigned int *)(v29 + 8);
        }
        NtfsPinMappedData(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
          (LARGE_INTEGER)(v31 << v30),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 352LL),
          (PVOID *)(a4 + 16));
        if ( *(_QWORD *)(a4 + 48) )
        {
          v33 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
          v34 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        }
        else
        {
          v32 = *(_QWORD *)(a2 + 168);
          v33 = *(_BYTE *)(*(_QWORD *)(v32 + 88) + 484LL);
          v34 = *(unsigned int *)(v32 + 8);
        }
        v35 = *(_QWORD *)(a2 + 176);
        v36 = (LARGE_INTEGER *)v48;
        LODWORD(v48) = (_DWORD)v56 - (_DWORD)v48;
        v36[1] = NtfsWriteLog(
                   (__int64)a1,
                   *(_QWORD *)(v35 + 48),
                   *(void **)(a4 + 16),
                   6,
                   0LL,
                   0,
                   5,
                   v56,
                   *((_DWORD *)v56 + 1),
                   v34 << v33,
                   (__int16)v48,
                   0,
                   *(_DWORD *)(v35 + 352));
        NtfsRestartRemoveAttribute((__int64)v36, (unsigned int)v48);
        if ( *(_QWORD *)(a4 + 48) )
        {
          v38 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
          v39 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        }
        else
        {
          v37 = *(_QWORD *)(a2 + 168);
          v38 = *(_BYTE *)(*(_QWORD *)(v37 + 88) + 484LL);
          v39 = *(unsigned int *)(v37 + 8);
        }
        v36[1] = NtfsWriteLog(
                   (__int64)a1,
                   *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
                   *(void **)(a4 + 16),
                   5,
                   (__int64 *)v28,
                   *((_DWORD *)v28 + 1),
                   6,
                   0LL,
                   0,
                   v39 << v38,
                   (__int16)v48,
                   0,
                   *(_DWORD *)(*(_QWORD *)(a2 + 176) + 352LL));
        NtfsRestartInsertAttribute((__int64)v36, (unsigned int)v48, (__int64)v28, 0LL, 0LL, 0);
        i = v49;
        if ( v49 )
        {
          a3 &= ~1u;
        }
        else
        {
          v40 = *(_QWORD *)(a2 + 168);
          if ( *(_QWORD *)(a4 + 40) )
          {
            LODWORD(Sizea) = 0;
            v41 = NtfsLookupExternalAttribute(
                    (__int64)a1,
                    v40,
                    *(_DWORD *)(a2 + 240),
                    (const UNICODE_STRING *)(a2 + 248),
                    0LL,
                    0,
                    0LL,
                    Sizea,
                    a4);
          }
          else
          {
            v41 = NtfsLookupInFileRecord(
                    (__int64)a1,
                    v40,
                    0LL,
                    *(_DWORD *)(a2 + 240),
                    (PCUNICODE_STRING)(a2 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    a4);
          }
          if ( !v41 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              (_DWORD)a1,
              2,
              220999,
              v42,
              *(_QWORD *)(a2 + 168) + 8LL,
              *(_QWORD *)(a2 + 168),
              0);
            NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x6000035F47LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 220999LL);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 168) + 8,
              *(_QWORD *)(a2 + 168),
              220999LL);
          }
        }
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (int **)a4);
        if ( !i )
        {
          NtfsCleanupAttributeContext(v11, (_QWORD *)a4);
          memset((void *)a4, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  (__int64)a1,
                  *(_QWORD *)(a2 + 168),
                  (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                  *(_DWORD *)(a2 + 240),
                  (PCUNICODE_STRING)(a2 + 248),
                  (__int64)&v47,
                  0,
                  0LL,
                  0,
                  a4)
            && (*(_DWORD *)(a2 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              (_DWORD)a1,
              2,
              221033,
              v43,
              *(_QWORD *)(a2 + 168) + 8LL,
              *(_QWORD *)(a2 + 168),
              0);
            NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900035F69LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 221033LL);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 168) + 8,
              *(_QWORD *)(a2 + 168),
              221033LL);
          }
        }
      }
      if ( i == 1 )
        break;
      v49 = ++i;
    }
    goto LABEL_74;
  }
  if ( (a3 & 2) == 0 )
  {
    v11 = v47;
    if ( v47 )
    {
      --v47;
      NtfsCleanupAttributeContext(v11, (_QWORD *)a4);
      memset((void *)a4, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              (__int64)a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              (__int64)&v47,
              0,
              0LL,
              0,
              a4)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (_DWORD)a1,
          2,
          220798,
          v17,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900035E7ELL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 220798LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220798LL);
      }
      v48 = *(int **)a4;
      v52 = *(int **)(a4 + 8);
      v18 = (char *)v48 + *((unsigned __int16 *)v48 + 16);
      v19 = *v18 >> 4;
      v20 = (*v18 & 0xF) + 1 + (unsigned int)v19;
      v21 = v52[7] - v52[6];
      v11 = *((_QWORD *)v48 + 2);
      v47 = v11;
      if ( v19 || v18[v20] || v21 < 8 && v8 - v11 > 0x7FFFFFFFFFFFLL )
      {
        if ( (a3 & 0x10) == 0 )
        {
          NtfsCleanupAttributeContext(v11, (_QWORD *)a4);
          memset((void *)a4, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  (__int64)a1,
                  *(_QWORD *)(a2 + 168),
                  (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                  *(_DWORD *)(a2 + 240),
                  (PCUNICODE_STRING)(a2 + 248),
                  (__int64)&v53,
                  0,
                  0LL,
                  0,
                  a4)
            && (*(_DWORD *)(a2 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              (_DWORD)a1,
              2,
              220832,
              v22,
              *(_QWORD *)(a2 + 168) + 8LL,
              *(_QWORD *)(a2 + 168),
              0);
            NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900035EA0LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 220832LL);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 168) + 8,
              *(_QWORD *)(a2 + 168),
              220832LL);
          }
          NtfsMergeFileRecords2((__int64)a1, a2, a3, (_QWORD *)a4);
          a3 &= ~1u;
        }
        goto LABEL_74;
      }
      goto LABEL_34;
    }
  }
  if ( (a3 & 0x10) == 0 )
    NtfsMergeFileRecords2((__int64)a1, a2, a3, (_QWORD *)a4);
  a3 &= ~1u;
LABEL_74:
  if ( (a3 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v11, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            (__int64)&v53,
            0,
            0LL,
            0,
            a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        221053,
        v44,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900035F7DLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 221053LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 221053LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
}
