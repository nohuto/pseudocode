/*
 * XREFs of NtfsMergeFileRecords2 @ 0x1C01819E4
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C017F310 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C0180E50 (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsDefineNtfsMcbRange @ 0x1C000BA10 (NtfsDefineNtfsMcbRange.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqxDZDDxxx @ 0x1C00372F0 (WPP_SF_qqqxDZDDxxx.c)
 *     WPP_SF_qqqxDZxxxDD @ 0x1C003760C (WPP_SF_qqqxDZxxxDD.c)
 *     WPP_SF_qqqxx @ 0x1C003781C (WPP_SF_qqqxx.c)
 *     WPP_SF_qqqxxq @ 0x1C0037898 (WPP_SF_qqqxxq.c)
 *     WPP_SF_qqqxxx @ 0x1C0037920 (WPP_SF_qqqxxx.c)
 *     NtfsLookupRangePtrRunsRange @ 0x1C003E1D4 (NtfsLookupRangePtrRunsRange.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C009E50C (NtfsDeleteAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsRedoAttribute @ 0x1C01839F0 (NtfsRedoAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsMergeFileRecords2(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  char v8; // r12
  __int64 v10; // r8
  __int64 v11; // r13
  __int64 v12; // r9
  int v13; // r10d
  __int64 v14; // rcx
  unsigned int v15; // edx
  unsigned int v16; // esi
  char v17; // r11
  __int64 v18; // rcx
  __int64 v19; // rdx
  char v20; // al
  __int64 v21; // r8
  __int64 v22; // r15
  char v23; // al
  int v24; // r9d
  unsigned __int8 v25; // r12
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // r15
  __int64 v29; // rsi
  __int64 v30; // rcx
  int v31; // r15d
  PVOID PoolWithTag; // rax
  __int64 v33; // rcx
  int v34; // r9d
  int v35; // eax
  __int64 v36; // r8
  int v37; // r9d
  __int64 v38; // rdx
  int v39; // r9d
  __int64 v40; // rsi
  int v41; // r9d
  LONGLONG v42; // r8
  __int64 v43; // rsi
  __int64 v44; // r8
  __int64 v45; // r8
  __int64 v46; // rax
  char v47; // r12
  unsigned int v48; // esi
  __int64 v49; // rdx
  char v50; // al
  int v51; // r9d
  int v52; // r9d
  PULONG v53; // [rsp+38h] [rbp-100h]
  PULONG v54; // [rsp+38h] [rbp-100h]
  PULONG v55; // [rsp+38h] [rbp-100h]
  __int64 v56; // [rsp+48h] [rbp-F0h]
  __int64 v57; // [rsp+48h] [rbp-F0h]
  __int64 v58; // [rsp+50h] [rbp-E8h]
  unsigned __int8 v59; // [rsp+70h] [rbp-C8h]
  unsigned int v60; // [rsp+74h] [rbp-C4h]
  int v61[2]; // [rsp+78h] [rbp-C0h] BYREF
  int v62[2]; // [rsp+80h] [rbp-B8h] BYREF
  char v63; // [rsp+88h] [rbp-B0h]
  char v64; // [rsp+89h] [rbp-AFh]
  __int64 v65; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v66; // [rsp+98h] [rbp-A0h] BYREF
  int v67; // [rsp+A0h] [rbp-98h]
  int v68[2]; // [rsp+A8h] [rbp-90h] BYREF
  int v69; // [rsp+B0h] [rbp-88h]
  int v70; // [rsp+B4h] [rbp-84h]
  PVOID P; // [rsp+B8h] [rbp-80h]
  LONGLONG v72; // [rsp+C0h] [rbp-78h]
  __int64 v73; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v74; // [rsp+D0h] [rbp-68h]
  __int64 v75; // [rsp+D8h] [rbp-60h] BYREF
  int v76; // [rsp+E0h] [rbp-58h]
  __int64 v77; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v78[9]; // [rsp+F0h] [rbp-48h] BYREF
  char v79; // [rsp+148h] [rbp+10h]

  P = 0LL;
  v66 = *(_QWORD *)(a2 + 176);
  v67 = 0;
  v60 = 0;
  v8 = 1;
  v79 = 0;
  if ( (a3 & 6) == 6 )
    return 0LL;
  v10 = *a4;
  v11 = *(_QWORD *)(*a4 + 16LL);
  if ( (a3 & 4) != 0 )
    v77 = *(_QWORD *)(v10 + 24);
  else
    v77 = *(_QWORD *)(*a4 + 16LL);
  while ( 1 )
  {
    if ( ((v12 = a4[1],
           v65 = v12,
           v74 = v12,
           v13 = *(unsigned __int16 *)(v10 + 32),
           LODWORD(v72) = v13,
           v14 = *(_QWORD *)(a2 + 176),
           v15 = *(_DWORD *)(v14 + 344) - ((2 * (*(_DWORD *)(v14 + 344) >> 9) + 7) & 0xFFFFFFF8) - v13 - 64,
           *(_BYTE *)(a2 + 444))
       || (*(_DWORD *)(a2 + 496) & 1) != 0)
      && v11 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v14 + 464)) >> *(_BYTE *)(v14 + 472) )
    {
      v16 = (v15 >> 1) + (v15 >> 2) + (v15 >> 3);
      v17 = a3;
    }
    else
    {
      v17 = a3;
      v16 = *(_DWORD *)(v14 + 344) - ((2 * (*(_DWORD *)(v14 + 344) >> 9) + 7) & 0xFFFFFFF8) - v13 - 64;
      if ( (a3 & 8) == 0 )
      {
        v59 = 0;
        v16 = v15 >> 1;
        goto LABEL_13;
      }
    }
    v59 = 1;
LABEL_13:
    *(_QWORD *)v68 = *(_QWORD *)(v10 + 16);
    *(_QWORD *)v62 = *(_QWORD *)v68;
    *(_QWORD *)v61 = *(_QWORD *)(v10 + 24);
    v18 = (unsigned int)(*(_DWORD *)(v12 + 28) - *(_DWORD *)(v12 + 24));
    LODWORD(v73) = v18;
    v70 = v18;
    LODWORD(v75) = *(_DWORD *)(v10 + 4) - v13;
    if ( (unsigned int)v75 >= v16 || !(_DWORD)v18 )
    {
      if ( !v8 )
        goto LABEL_187;
      if ( (v17 & 2) != 0 )
      {
        if ( (v17 & 1) != 0 )
        {
LABEL_187:
          v48 = v60;
        }
        else
        {
          v49 = *(_QWORD *)(a2 + 168);
          if ( a4[5] )
          {
            LODWORD(v53) = 0;
            v50 = NtfsLookupExternalAttribute(
                    a1,
                    v49,
                    *(_DWORD *)(a2 + 240),
                    (const UNICODE_STRING *)(a2 + 248),
                    0LL,
                    0,
                    0LL,
                    (size_t)v53,
                    (__int64)a4);
          }
          else
          {
            v50 = NtfsLookupInFileRecord(
                    a1,
                    v49,
                    0LL,
                    *(_DWORD *)(a2 + 240),
                    (PCUNICODE_STRING)(a2 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)a4);
          }
          v48 = v60;
          if ( v50 )
          {
            v23 = a3;
            goto LABEL_186;
          }
          v48 = v60 | 1;
          v69 = v60 | 1;
        }
        v47 = 0;
        goto LABEL_189;
      }
    }
    v19 = *(_QWORD *)(a2 + 168);
    if ( a4[5] )
    {
      LODWORD(v53) = 0;
      v20 = NtfsLookupExternalAttribute(
              a1,
              v19,
              *(_DWORD *)(a2 + 240),
              (const UNICODE_STRING *)(a2 + 248),
              0LL,
              0,
              0LL,
              (size_t)v53,
              (__int64)a4);
    }
    else
    {
      v20 = NtfsLookupInFileRecord(
              a1,
              v19,
              0LL,
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)a4);
    }
    if ( v20 )
    {
      v22 = *a4;
      v21 = a4[1];
      v65 = v21;
      v74 = v21;
      v18 = *(_DWORD *)(v22 + 4) - (unsigned int)*(unsigned __int16 *)(v22 + 32);
      if ( v8 )
      {
        if ( (a3 & 4) != 0 )
          goto LABEL_207;
      }
      if ( (a2 != *(_QWORD *)(v66 + 48) || *(_QWORD *)v62)
        && (v59 || (unsigned int)v73 >= (unsigned int)v18 && (unsigned int)v18 < v16)
        && *(_QWORD *)(v22 + 16) == *(_QWORD *)v61 + 1LL
        && (v18 = *(unsigned __int16 *)(v21 + 20), v21 + v18 == v22)
        && (v18 = (unsigned int)(*(_DWORD *)(v22 + 4) + v18) + 8LL, v18 == *(_DWORD *)(v21 + 24))
        && (v18 = *(_QWORD *)v62, (__int64)(*(_QWORD *)(v22 + 24) - *(_QWORD *)v62) <= 0x7FFFFFFFFFFFLL) )
      {
        v8 = 0;
        v63 = 0;
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v62, 0LL, 0LL, 0LL, 0LL, v78, 0LL) )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x1000000) != 0
            && *(__int64 *)v61 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v66 + 472) )
          {
            *(_DWORD *)(a1 + 4) |= 4u;
          }
          NtfsPreloadAllocation(a1, a2, *(LONGLONG *)v62, *(LONGLONG *)v61);
          *(_DWORD *)(a1 + 4) &= ~4u;
        }
        *(_QWORD *)v68 = *(_QWORD *)(v22 + 16);
        *(_QWORD *)v61 = *(_QWORD *)(v22 + 24);
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v68, 0LL, 0LL, 0LL, 0LL, v78, 0LL) )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x1000000) != 0
            && *(__int64 *)v61 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v66 + 472) )
          {
            *(_DWORD *)(a1 + 4) |= 4u;
          }
          NtfsPreloadAllocation(a1, a2, *(LONGLONG *)v68, *(LONGLONG *)v61);
          *(_DWORD *)(a1 + 4) &= ~4u;
        }
      }
      else
      {
LABEL_207:
        if ( *(_QWORD *)v62 != v11 )
          goto LABEL_187;
      }
    }
    else
    {
      v60 |= 1u;
      v69 = v60;
    }
    if ( !v8 )
      break;
    v23 = a3;
    if ( (a3 & 2) != 0 )
    {
      v48 = v60;
LABEL_186:
      v47 = 0;
      goto LABEL_190;
    }
    v18 = *(_QWORD *)v62;
    if ( !*(_QWORD *)v62 )
    {
      v47 = 0;
      v48 = v60;
      goto LABEL_190;
    }
    --*(_QWORD *)v62;
    v8 = 0;
    v63 = 0;
    NtfsCleanupAttributeContext(v18, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            (__int64)v62,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 220353, v24, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035CC1LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 220353);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220353LL);
    }
    v10 = *a4;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    v25 = v59;
  }
  else
  {
    v25 = v59;
    LODWORD(v54) = *(_DWORD *)(a2 + 240);
    WPP_SF_qqqxDZxxxDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(_QWORD *)(a2 + 168),
      v21,
      v66,
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      v54,
      a2 + 248,
      *(_QWORD *)v62,
      *(_QWORD *)v68,
      *(_QWORD *)v61,
      v59,
      0);
  }
  if ( *(_DWORD *)(a2 + 392) == 1 )
  {
    v26 = *(_QWORD *)(a2 + 480);
    if ( v26 )
    {
      if ( *(__int64 *)v62 < *(_QWORD *)(v26 + 64) )
        *(_QWORD *)(v26 + 64) = *(_QWORD *)v62;
      v27 = *(_QWORD *)(a2 + 480);
      if ( *(__int64 *)v61 > *(_QWORD *)(v27 + 72) )
        *(_QWORD *)(v27 + 72) = *(_QWORD *)v61;
    }
  }
  v28 = v65;
  v29 = v65;
  while ( 1 )
  {
    v30 = *a4;
    if ( *(_QWORD *)(*a4 + 16LL) == *(_QWORD *)v62 )
      break;
    if ( !v25 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v58) = *(_DWORD *)(v29 + 44);
        LODWORD(v56) = *(unsigned __int16 *)(v29 + 16);
        LODWORD(v54) = *(_DWORD *)(a2 + 240);
        WPP_SF_qqqxDZDDxxx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          a2 + 248,
          v66,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          v54,
          a2 + 248,
          v56,
          v58,
          *(_QWORD *)v62,
          v28,
          *(_QWORD *)v61);
      }
      if ( *(_DWORD *)(v29 + 44) != 15 || *(_WORD *)(v29 + 42) )
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (int **)a4);
      }
      else
      {
        NtfsDeleteAttributeAllocation(a1, a2, v21, (__int64)&v65, a4, 0);
        v28 = v65;
      }
      v79 = 1;
      v64 = 1;
    }
    v35 = v67;
    if ( !v67 )
    {
      NtfsCleanupAttributeContext(v30, a4);
      memset(a4, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              (__int64)v62,
              0,
              0LL,
              0,
              (__int64)a4)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 220641, v41, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035DE1LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 220641);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220641LL);
      }
      if ( v25 )
        continue;
      v35 = v67;
    }
LABEL_118:
    if ( v35 == 1 )
      goto LABEL_119;
    v67 = v35 + 1;
    v76 = v35 + 1;
  }
  v29 = a4[1];
  v74 = v29;
  v31 = v72 + v75 + v73;
  LODWORD(v73) = v31;
  v70 = v31;
  PoolWithTag = P;
  if ( !P )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned int *)(v66 + 344), 0x4146744Eu);
    P = PoolWithTag;
  }
  v65 = *(_QWORD *)v61;
  NtfsRedoAttribute(a1, PoolWithTag, v31, (__int64)a4);
  v35 = v67;
  if ( v67 )
  {
    v28 = v65;
    if ( v65 != *(_QWORD *)v61 )
    {
      NtfsAttachCorruption_BadFRS(a1, 4098, 220570, v34, *(_QWORD *)(a2 + 168) + 8LL, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18B00035D9ALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 220575);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 168) + 8, 0, 220575LL);
    }
    goto LABEL_118;
  }
  NtfsCleanupAttributeContext(v33, a4);
  memset(a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          (__int64)v68,
          0,
          0LL,
          0,
          (__int64)a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 220451, v37, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035D23LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 220451);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220451LL);
  }
  v28 = v65;
  if ( v65 >= *(__int64 *)v61 )
  {
    v40 = a4[1];
    v74 = v40;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      LODWORD(v58) = *(_DWORD *)(v40 + 44);
      LODWORD(v57) = *(unsigned __int16 *)(v40 + 16);
      LODWORD(v55) = *(_DWORD *)(a2 + 240);
      WPP_SF_qqqxDZDDxxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        *(unsigned __int16 *)(v40 + 16),
        v66,
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v55,
        a2 + 248,
        v57,
        v58,
        *(_QWORD *)v62,
        v65,
        *(_QWORD *)v61);
    }
    if ( *(_DWORD *)(v40 + 44) != 15 || *(_WORD *)(v40 + 42) )
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (int **)a4);
    }
    else
    {
      NtfsDeleteAttributeAllocation(a1, a2, v36, (__int64)&v65, a4, 0);
      v28 = v65;
    }
    v79 = 1;
    v64 = 1;
  }
  else
  {
    v72 = *(_QWORD *)v61;
    v38 = *a4;
    v74 = a4[1];
    v70 = *(_DWORD *)(v38 + 4) + *(_DWORD *)(v74 + 28) - *(_DWORD *)(v74 + 24);
    v28 = ++v65;
    NtfsRedoAttribute(a1, P, v70, (__int64)a4);
    if ( v72 != *(_QWORD *)v61 )
    {
      NtfsAttachCorruption_BadFRS(a1, 4098, 220496, v39, *(_QWORD *)(a2 + 168) + 8LL, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18A00035D50LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 220501);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 168) + 8, 0, 220501LL);
    }
  }
  v76 = 1;
LABEL_119:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v61, 0LL, 0LL, 0LL, 0LL, &v66, 0LL)
    && !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v68, 0LL, 0LL, 0LL, 0LL, &v66, 0LL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741437, 220709);
    ExRaiseStatus(-1073741437);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqxxq(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( !NtfsLookupRangePtrRunsRange(a2 + 384, v66, &v73, &v75) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741437, 220816);
    ExRaiseStatus(-1073741437);
  }
  v42 = *(_QWORD *)v61;
  v43 = v75;
  if ( *(__int64 *)v61 < v75 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqqxxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Du,
        *(__int64 *)v61,
        *(_QWORD *)(a2 + 176),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v75,
        *(_QWORD *)v61);
      v42 = *(_QWORD *)v61;
    }
    v43 = v42;
    v75 = v42;
  }
  v44 = v43;
  if ( !v79 )
    v44 = v28 - 1;
  if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(__int64 *)v62, v44, 0LL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741670, 221021);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 221021LL);
  }
  v18 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v46 = v43;
    if ( !v79 )
      v46 = v28 - 1;
    WPP_SF_qqqxxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Fu,
      *(_QWORD *)(a2 + 168),
      *(_QWORD *)(a2 + 176),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      *(_QWORD *)v62,
      v46);
    v18 = (__int64)WPP_GLOBAL_Control;
  }
  if ( !v79 )
  {
    if ( !NtfsDefineNtfsMcbRange(a2 + 384, v28, v43, 0LL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 221037);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 221037LL);
    }
    v18 = (__int64)WPP_GLOBAL_Control;
  }
  v47 = v79;
  if ( !v79
    && (PDEVICE_OBJECT *)v18 != &WPP_GLOBAL_Control
    && (*(_DWORD *)(v18 + 44) & 0x2000000) != 0
    && *(_BYTE *)(v18 + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqxxx(
      *(_QWORD *)(v18 + 24),
      0x20u,
      v45,
      *(_QWORD *)(a2 + 176),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      v28,
      v43);
  }
  v48 = v60 | 2;
  v69 = v60 | 2;
LABEL_189:
  v23 = a3;
LABEL_190:
  if ( (v23 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v18, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            (__int64)&v77,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 221077, v51, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035F95LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 221077);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 221077LL);
    }
  }
  else if ( v47 )
  {
    NtfsCleanupAttributeContext(v18, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            (__int64)v61,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 221084, v52, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035F9CLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 221084);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 221084LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return v48;
}
