/*
 * XREFs of NtfsMergeFileRecords @ 0x1C0176F84
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005398 (NtfsUnloadNtfsMcbRange.c)
 *     RtlULongAdd @ 0x1C00060BC (RtlULongAdd.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C000FD34 (NtfsDefineNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0010280 (NtfsAddNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00A04D0 (NtfsRestartRemoveAttribute.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00B0E50 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00B11F0 (NtfsBuildMappingPairs.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsRestartInsertAttribute @ 0x1C00E1098 (NtfsRestartInsertAttribute.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsMergeFileRecords2 @ 0x1C0117E68 (NtfsMergeFileRecords2.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsMergeFileRecords(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  LONGLONG v8; // r13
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
  _QWORD *PoolWithTag; // rdi
  int SizeForMappingPairs; // ebx
  PVOID v27; // rdi
  __int64 v28; // rdx
  char v29; // cl
  __int64 v30; // r8
  __int64 v31; // rdx
  char v32; // cl
  __int64 v33; // r8
  __int64 v34; // rdx
  LARGE_INTEGER *v35; // rbx
  __int64 v36; // rdx
  char v37; // cl
  __int64 v38; // r8
  __int64 v39; // rdx
  char v40; // al
  int v41; // r9d
  int v42; // r9d
  int v43; // r9d
  size_t Size; // [rsp+38h] [rbp-C0h]
  size_t Sizea; // [rsp+38h] [rbp-C0h]
  size_t v46; // [rsp+40h] [rbp-B8h]
  size_t v47; // [rsp+40h] [rbp-B8h]
  __int64 v48; // [rsp+78h] [rbp-80h] BYREF
  int *v49; // [rsp+80h] [rbp-78h]
  int v50; // [rsp+88h] [rbp-70h]
  PVOID P; // [rsp+90h] [rbp-68h]
  ULONG pulResult; // [rsp+98h] [rbp-60h] BYREF
  __int64 v53; // [rsp+A0h] [rbp-58h] BYREF
  int *v54; // [rsp+A8h] [rbp-50h]
  __int64 v55; // [rsp+B0h] [rbp-48h] BYREF
  int v56; // [rsp+B8h] [rbp-40h]
  LONGLONG v57; // [rsp+C0h] [rbp-38h]
  __int64 *v58; // [rsp+C8h] [rbp-30h]

  P = 0LL;
  v50 = 0;
  v49 = *(int **)a4;
  v54 = *(int **)(a4 + 8);
  v8 = *((_QWORD *)v49 + 3);
  v57 = v8;
  v48 = *((_QWORD *)v49 + 2);
  v55 = v48;
  v9 = v54[7] - v54[6];
  if ( *(_QWORD *)(a4 + 40) )
  {
    LODWORD(Size) = 0;
    v10 = NtfsLookupExternalAttribute(
            a1,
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
    LODWORD(v46) = 0;
    v10 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            0LL,
            *(_DWORD *)(a2 + 240),
            (const UNICODE_STRING *)(a2 + 248),
            0LL,
            0,
            0LL,
            v46,
            a4);
  }
  if ( !v10
    || (v12 = *(int **)a4,
        v49 = v12,
        v13 = (char *)v12 + *((unsigned __int16 *)v12 + 16),
        v14 = *v13 >> 4,
        v11 = *v13 & 0xF,
        v15 = &v13[(int)(v11 + v14 + 1)],
        *((_QWORD *)v12 + 2) != v8 + 1)
    || v14
    || *v15
    || v9 < 8 && *((_QWORD *)v12 + 3) - v48 > 0x7FFFFFFFFFFFLL )
  {
    v16 = 1;
  }
  else
  {
    v16 = 0;
    v8 = *((_QWORD *)v12 + 3);
    v57 = v8;
  }
  if ( !v16 )
  {
LABEL_34:
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v48, v8, 0, 0);
    if ( !NtfsDefineNtfsMcbRange(a2 + 384, v48, v8, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 220293LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 220293LL);
    }
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(a2 + 384), v48, -1LL, v8 - v48 + 1, 0, 1) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 220303LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 220303LL);
    }
    for ( i = v50; ; v56 = i )
    {
      v24 = *(int **)a4;
      v58 = (__int64 *)v24;
      v49 = v24;
      if ( *((_QWORD *)v24 + 2) == v48 )
      {
        v49 = *(int **)(a4 + 8);
        v54 = v49;
        if ( RtlULongAdd(v24[1], 8u, &pulResult) < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 220333LL);
          ExRaiseStatus(-1073741437);
        }
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, pulResult, 0x4146744Eu);
        P = PoolWithTag;
        memmove(PoolWithTag, v24, (unsigned int)v24[1]);
        PoolWithTag[3] = v8;
        v53 = v8;
        SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, 0x10u, v48, &v53, &v53);
        NtfsBuildMappingPairs(a2 + 384, v48, &v53, (_BYTE *)P + *((unsigned __int16 *)P + 16));
        v27 = P;
        *((_DWORD *)P + 1) = (SizeForMappingPairs + *((unsigned __int16 *)P + 16) + 7) & 0xFFFFFFF8;
        if ( *(_QWORD *)(a4 + 48) )
        {
          v29 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
          v30 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        }
        else
        {
          v28 = *(_QWORD *)(a2 + 168);
          v29 = *(_BYTE *)(*(_QWORD *)(v28 + 88) + 484LL);
          v30 = *(unsigned int *)(v28 + 8);
        }
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
          (LARGE_INTEGER)(v30 << v29),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 352LL),
          (PVOID *)(a4 + 16));
        if ( *(_QWORD *)(a4 + 48) )
        {
          v32 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
          v33 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        }
        else
        {
          v31 = *(_QWORD *)(a2 + 168);
          v32 = *(_BYTE *)(*(_QWORD *)(v31 + 88) + 484LL);
          v33 = *(unsigned int *)(v31 + 8);
        }
        v34 = *(_QWORD *)(a2 + 176);
        v35 = (LARGE_INTEGER *)v49;
        LODWORD(v49) = (_DWORD)v58 - (_DWORD)v49;
        v35[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(v34 + 48),
                   *(void **)(a4 + 16),
                   6,
                   0LL,
                   0,
                   5,
                   v58,
                   *((_DWORD *)v58 + 1),
                   v33 << v32,
                   (__int16)v49,
                   0,
                   *(_DWORD *)(v34 + 352));
        NtfsRestartRemoveAttribute((__int64)v35, (unsigned int)v49);
        if ( *(_QWORD *)(a4 + 48) )
        {
          v37 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
          v38 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        }
        else
        {
          v36 = *(_QWORD *)(a2 + 168);
          v37 = *(_BYTE *)(*(_QWORD *)(v36 + 88) + 484LL);
          v38 = *(unsigned int *)(v36 + 8);
        }
        v35[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
                   *(void **)(a4 + 16),
                   5,
                   (__int64 *)v27,
                   *((_DWORD *)v27 + 1),
                   6,
                   0LL,
                   0,
                   v38 << v37,
                   (__int16)v49,
                   0,
                   *(_DWORD *)(*(_QWORD *)(a2 + 176) + 352LL));
        NtfsRestartInsertAttribute((__int64)v35, (unsigned int)v49, (__int64)v27, 0LL, 0LL, 0);
        i = v50;
        if ( v50 )
        {
          a3 &= ~1u;
        }
        else
        {
          v39 = *(_QWORD *)(a2 + 168);
          if ( *(_QWORD *)(a4 + 40) )
          {
            LODWORD(Sizea) = 0;
            v40 = NtfsLookupExternalAttribute(
                    a1,
                    v39,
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
            LODWORD(v47) = 0;
            v40 = NtfsLookupInFileRecord(
                    a1,
                    v39,
                    0LL,
                    *(_DWORD *)(a2 + 240),
                    (const UNICODE_STRING *)(a2 + 248),
                    0LL,
                    0,
                    0LL,
                    v47,
                    a4);
          }
          if ( !v40 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 220430, v41, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6000035D0ELL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 220430LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220430LL);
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
          LODWORD(v47) = 0;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a2 + 168),
                  (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                  *(_DWORD *)(a2 + 240),
                  (const UNICODE_STRING *)(a2 + 248),
                  &v48,
                  0,
                  0LL,
                  v47,
                  a4)
            && (*(_DWORD *)(a2 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 220464, v42, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035D30LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 220464LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220464LL);
          }
        }
      }
      if ( i == 1 )
        break;
      v50 = ++i;
    }
    goto LABEL_73;
  }
  if ( (a3 & 2) == 0 )
  {
    v11 = v48;
    if ( v48 )
    {
      --v48;
      NtfsCleanupAttributeContext(v11, (_QWORD *)a4);
      memset((void *)a4, 0, 0x58uLL);
      LODWORD(v47) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (const UNICODE_STRING *)(a2 + 248),
              &v48,
              0,
              0LL,
              v47,
              a4)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 220229, v17, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035C45LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 220229LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220229LL);
      }
      v49 = *(int **)a4;
      v54 = *(int **)(a4 + 8);
      v18 = (char *)v49 + *((unsigned __int16 *)v49 + 16);
      v19 = *v18 >> 4;
      v20 = (*v18 & 0xF) + 1 + v19;
      v21 = v54[7] - v54[6];
      v11 = *((_QWORD *)v49 + 2);
      v48 = v11;
      if ( v19 || v18[v20] || v21 < 8 && v8 - v11 > 0x7FFFFFFFFFFFLL )
      {
        if ( (a3 & 0x10) == 0 )
        {
          NtfsCleanupAttributeContext(v11, (_QWORD *)a4);
          memset((void *)a4, 0, 0x58uLL);
          LODWORD(v47) = 0;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a2 + 168),
                  (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                  *(_DWORD *)(a2 + 240),
                  (const UNICODE_STRING *)(a2 + 248),
                  &v55,
                  0,
                  0LL,
                  v47,
                  a4)
            && (*(_DWORD *)(a2 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 220263, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035C67LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 220263LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220263LL);
          }
          NtfsMergeFileRecords2(a1, a2, a3, (_QWORD *)a4);
          a3 &= ~1u;
        }
        goto LABEL_73;
      }
      goto LABEL_34;
    }
  }
  if ( (a3 & 0x10) == 0 )
    NtfsMergeFileRecords2(a1, a2, a3, (_QWORD *)a4);
  a3 &= ~1u;
LABEL_73:
  if ( (a3 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v11, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    LODWORD(v47) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (const UNICODE_STRING *)(a2 + 248),
            &v55,
            0,
            0LL,
            v47,
            a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 220484, v43, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035D44LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 220484LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220484LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
}
