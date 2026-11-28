/*
 * XREFs of NtfsMergeFileRecords @ 0x1C0196058
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsAddNtfsMcbEntry @ 0x1C0011480 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0011C24 (NtfsDefineNtfsMcbRange.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C00131CC (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00D1290 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00D1620 (NtfsBuildMappingPairs.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsRestartInsertAttribute @ 0x1C00D9B28 (NtfsRestartInsertAttribute.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00E1548 (NtfsRestartRemoveAttribute.c)
 *     NtfsMergeFileRecords2 @ 0x1C011919C (NtfsMergeFileRecords2.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsMergeFileRecords(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 QuadPart; // r13
  unsigned int v9; // ebx
  char v10; // al
  __int64 v11; // rcx
  LARGE_INTEGER *v12; // r8
  _BYTE *v13; // rdx
  __int64 v14; // r9
  char v15; // al
  int v16; // r9d
  _BYTE *v17; // rdx
  char v18; // al
  _BYTE *v19; // r11
  unsigned int v20; // edx
  int v21; // r9d
  int i; // edi
  LARGE_INTEGER *v23; // rbx
  unsigned int HighPart; // ecx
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
  LARGE_INTEGER *v49; // [rsp+80h] [rbp-78h]
  int v50; // [rsp+88h] [rbp-70h]
  PVOID P; // [rsp+90h] [rbp-68h]
  __int64 v52; // [rsp+98h] [rbp-60h] BYREF
  LARGE_INTEGER *v53; // [rsp+A0h] [rbp-58h]
  __int64 v54; // [rsp+A8h] [rbp-50h] BYREF
  int v55; // [rsp+B0h] [rbp-48h]
  __int64 v56; // [rsp+B8h] [rbp-40h]
  LARGE_INTEGER *v57; // [rsp+C0h] [rbp-38h]

  P = 0LL;
  v50 = 0;
  v49 = *(LARGE_INTEGER **)a4;
  v53 = *(LARGE_INTEGER **)(a4 + 8);
  QuadPart = v49[3].QuadPart;
  v56 = QuadPart;
  v48 = v49[2].QuadPart;
  v54 = v48;
  v9 = v53[3].HighPart - v53[3].LowPart;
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
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            v46,
            a4);
  }
  if ( !v10
    || (v12 = *(LARGE_INTEGER **)a4,
        v49 = v12,
        v13 = (char *)v12 + LOWORD(v12[4].LowPart),
        v14 = *v13 >> 4,
        v11 = *v13 & 0xF,
        v12[2].QuadPart != QuadPart + 1)
    || (_BYTE)v14
    || v13[v11 + 1 + v14]
    || v9 < 8 && v12[3].QuadPart - v48 > 0x7FFFFFFFFFFFLL )
  {
    v15 = 1;
  }
  else
  {
    v15 = 0;
    QuadPart = v12[3].QuadPart;
    v56 = QuadPart;
  }
  if ( !v15 )
  {
LABEL_34:
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v48, QuadPart, 0, 0);
    if ( !NtfsDefineNtfsMcbRange(a2 + 384, v48, QuadPart, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 220243LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 220243LL);
    }
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(a2 + 384), v48, -1LL, QuadPart - v48 + 1, 0, 1) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 220253LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 220253LL);
    }
    for ( i = v50; ; v55 = i )
    {
      v23 = *(LARGE_INTEGER **)a4;
      v57 = v23;
      v49 = v23;
      if ( v23[2].QuadPart == v48 )
      {
        v49 = *(LARGE_INTEGER **)(a4 + 8);
        v53 = v49;
        HighPart = v23->HighPart;
        if ( HighPart + 8 < HighPart )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 220283LL);
          ExRaiseStatus(-1073741437);
        }
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, HighPart + 8, 0x4146744Eu);
        P = PoolWithTag;
        memmove(PoolWithTag, v23, (unsigned int)v23->HighPart);
        PoolWithTag[3] = QuadPart;
        v52 = QuadPart;
        SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, 0x10u, v48, &v52, &v52);
        NtfsBuildMappingPairs(a2 + 384, v48, &v52, (_BYTE *)P + *((unsigned __int16 *)P + 16));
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
        v35 = v49;
        LODWORD(v49) = (_DWORD)v57 - (_DWORD)v49;
        v35[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(v34 + 48),
                   *(void **)(a4 + 16),
                   6,
                   0LL,
                   0,
                   5,
                   (__int64 *)v57,
                   v57->HighPart,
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
                    (PCUNICODE_STRING)(a2 + 248),
                    0LL,
                    0,
                    0LL,
                    v47,
                    a4);
          }
          if ( !v40 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 220380, v41, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6000035CDCLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 220380LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220380LL);
          }
        }
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (PVOID *)a4);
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
                  (PCUNICODE_STRING)(a2 + 248),
                  (__int64)&v48,
                  0,
                  0LL,
                  v47,
                  a4)
            && (*(_DWORD *)(a2 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 220414, v42, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035CFELL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 220414LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220414LL);
          }
        }
      }
      if ( i == 1 )
        break;
      v50 = ++i;
    }
    goto LABEL_74;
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
              (PCUNICODE_STRING)(a2 + 248),
              (__int64)&v48,
              0,
              0LL,
              v47,
              a4)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 220179, v16, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035C13LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 220179LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220179LL);
      }
      v49 = *(LARGE_INTEGER **)a4;
      v53 = *(LARGE_INTEGER **)(a4 + 8);
      v17 = (char *)v49 + LOWORD(v49[4].LowPart);
      v18 = *v17 >> 4;
      v19 = &v17[*v17 & 0xF];
      v20 = v53[3].HighPart - v53[3].LowPart;
      v11 = v49[2].QuadPart;
      v48 = v11;
      if ( v18 || v19[1] || v20 < 8 && QuadPart - v11 > 0x7FFFFFFFFFFFLL )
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
                  (PCUNICODE_STRING)(a2 + 248),
                  (__int64)&v54,
                  0,
                  0LL,
                  v47,
                  a4)
            && (*(_DWORD *)(a2 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 220213, v21, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035C35LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 220213LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220213LL);
          }
          NtfsMergeFileRecords2(a1, a2, a3, (_QWORD *)a4);
          a3 &= ~1u;
        }
        goto LABEL_74;
      }
      goto LABEL_34;
    }
  }
  if ( (a3 & 0x10) == 0 )
    NtfsMergeFileRecords2(a1, a2, a3, (_QWORD *)a4);
  a3 &= ~1u;
LABEL_74:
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
            (PCUNICODE_STRING)(a2 + 248),
            (__int64)&v54,
            0,
            0LL,
            v47,
            a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 220434, v43, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035D12LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 220434LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220434LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
}
