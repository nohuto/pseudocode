/*
 * XREFs of NtfsMergeFileRecords2 @ 0x1C016A140
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01A8B20 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C01AAF90 (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0015690 (NtfsDefineNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_qqqxDZDDxxx @ 0x1C003C3D0 (WPP_SF_qqqxDZDDxxx.c)
 *     WPP_SF_qqqxDZxxxDD @ 0x1C003C6D4 (WPP_SF_qqqxDZxxxDD.c)
 *     WPP_SF_qqqxx @ 0x1C003C8DC (WPP_SF_qqqxx.c)
 *     WPP_SF_qqqxxq @ 0x1C003C95C (WPP_SF_qqqxxq.c)
 *     WPP_SF_qqqxxx @ 0x1C003C9E8 (WPP_SF_qqqxxx.c)
 *     NtfsLookupRangePtrRunsRange @ 0x1C0044BF0 (NtfsLookupRangePtrRunsRange.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0141308 (NtfsDeleteAttributeAllocation.c)
 *     NtfsRedoAttribute @ 0x1C01AC63C (NtfsRedoAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsMergeFileRecords2(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  char v8; // r12
  __int64 v9; // r8
  __int64 v10; // r13
  __int64 v11; // r9
  int v12; // r10d
  __int64 v13; // rcx
  unsigned int v14; // edx
  char v15; // r11
  unsigned int v16; // esi
  __int64 v17; // rcx
  __int64 v18; // rdx
  char v19; // al
  __int64 v20; // r8
  char v21; // al
  int v22; // r9d
  unsigned int v23; // esi
  char v24; // r12
  __int64 v25; // r15
  unsigned __int8 v26; // r12
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // r15
  __int64 v30; // rsi
  __int64 v31; // rcx
  int v32; // r15d
  PVOID PoolWithTag; // rax
  __int64 v34; // rcx
  int v35; // r9d
  int v36; // eax
  __int64 v37; // r8
  int v38; // r9d
  __int64 v39; // rdx
  int v40; // r9d
  __int64 v41; // rsi
  int v42; // r9d
  LONGLONG v43; // r8
  __int64 v44; // rsi
  __int64 v45; // r8
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 v48; // rdx
  char v49; // al
  int v50; // r9d
  int v51; // r9d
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
  int v65[2]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v66; // [rsp+98h] [rbp-A0h] BYREF
  int v67; // [rsp+A0h] [rbp-98h]
  int v68[2]; // [rsp+A8h] [rbp-90h] BYREF
  int v69; // [rsp+B0h] [rbp-88h]
  int v70; // [rsp+B4h] [rbp-84h]
  PVOID P; // [rsp+B8h] [rbp-80h]
  __int64 v72; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v73; // [rsp+C8h] [rbp-70h] BYREF
  int v74[2]; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v75; // [rsp+D8h] [rbp-60h]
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
  v9 = *a4;
  v10 = *(_QWORD *)(*a4 + 16LL);
  if ( (a3 & 4) != 0 )
    v77 = *(_QWORD *)(v9 + 24);
  else
    v77 = *(_QWORD *)(*a4 + 16LL);
  while ( 1 )
  {
    if ( ((v11 = a4[1],
           *(_QWORD *)v65 = v11,
           v75 = v11,
           v12 = *(unsigned __int16 *)(v9 + 32),
           v74[0] = v12,
           v13 = *(_QWORD *)(a2 + 176),
           v14 = *(_DWORD *)(v13 + 352) - ((2 * (*(_DWORD *)(v13 + 352) >> 9) + 7) & 0xFFFFFFF8) - v12 - 64,
           *(_BYTE *)(a2 + 444))
       || (*(_DWORD *)(a2 + 496) & 1) != 0)
      && v10 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v13 + 472)) >> *(_BYTE *)(v13 + 480) )
    {
      v16 = (v14 >> 1) + (v14 >> 2) + (v14 >> 3);
      v15 = a3;
    }
    else
    {
      v15 = a3;
      v16 = *(_DWORD *)(v13 + 352) - ((2 * (*(_DWORD *)(v13 + 352) >> 9) + 7) & 0xFFFFFFF8) - v12 - 64;
      if ( (a3 & 8) == 0 )
      {
        v59 = 0;
        v16 = v14 >> 1;
        goto LABEL_8;
      }
    }
    v59 = 1;
LABEL_8:
    *(_QWORD *)v68 = *(_QWORD *)(v9 + 16);
    *(_QWORD *)v62 = *(_QWORD *)v68;
    *(_QWORD *)v61 = *(_QWORD *)(v9 + 24);
    v17 = (unsigned int)(*(_DWORD *)(v11 + 28) - *(_DWORD *)(v11 + 24));
    LODWORD(v72) = v17;
    v69 = v17;
    LODWORD(v73) = *(_DWORD *)(v9 + 4) - v12;
    if ( (unsigned int)v73 >= v16 || !(_DWORD)v17 )
    {
      if ( !v8 )
        goto LABEL_20;
      if ( (v15 & 2) != 0 )
      {
        if ( (v15 & 1) != 0 )
        {
LABEL_20:
          v23 = v60;
        }
        else
        {
          v48 = *(_QWORD *)(a2 + 168);
          if ( a4[5] )
          {
            LODWORD(v53) = 0;
            v49 = NtfsLookupExternalAttribute(
                    a1,
                    v48,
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
            v49 = NtfsLookupInFileRecord(
                    a1,
                    v48,
                    0LL,
                    *(_DWORD *)(a2 + 240),
                    (PCUNICODE_STRING)(a2 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)a4);
          }
          v23 = v60;
          if ( v49 )
          {
            v21 = a3;
            goto LABEL_193;
          }
          v23 = v60 | 1;
          v70 = v60 | 1;
        }
        v24 = 0;
        goto LABEL_22;
      }
    }
    v18 = *(_QWORD *)(a2 + 168);
    if ( a4[5] )
    {
      LODWORD(v53) = 0;
      v19 = NtfsLookupExternalAttribute(
              a1,
              v18,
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
      v19 = NtfsLookupInFileRecord(
              a1,
              v18,
              0LL,
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)a4);
    }
    if ( v19 )
    {
      v25 = *a4;
      v20 = a4[1];
      *(_QWORD *)v65 = v20;
      v75 = v20;
      v17 = *(_DWORD *)(v25 + 4) - (unsigned int)*(unsigned __int16 *)(v25 + 32);
      if ( v8 )
      {
        if ( (a3 & 4) != 0 )
          goto LABEL_210;
      }
      if ( (a2 != *(_QWORD *)(v66 + 48) || *(_QWORD *)v62)
        && (v59 || (unsigned int)v72 >= (unsigned int)v17 && (unsigned int)v17 < v16)
        && *(_QWORD *)(v25 + 16) == *(_QWORD *)v61 + 1LL
        && (v17 = *(unsigned __int16 *)(v20 + 20), v20 + v17 == v25)
        && (v17 = (unsigned int)(*(_DWORD *)(v25 + 4) + v17) + 8LL, v17 == *(_DWORD *)(v20 + 24))
        && (v17 = *(_QWORD *)v62, (__int64)(*(_QWORD *)(v25 + 24) - *(_QWORD *)v62) <= 0x7FFFFFFFFFFFLL) )
      {
        v8 = 0;
        v63 = 0;
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v62, 0LL, 0LL, 0LL, 0LL, v78, 0LL) )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x1000000) != 0
            && *(__int64 *)v61 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v66 + 480) )
          {
            *(_DWORD *)(a1 + 4) |= 4u;
          }
          NtfsPreloadAllocation(a1, a2, *(LONGLONG *)v62, *(LONGLONG *)v61);
          *(_DWORD *)(a1 + 4) &= ~4u;
        }
        *(_QWORD *)v68 = *(_QWORD *)(v25 + 16);
        *(_QWORD *)v61 = *(_QWORD *)(v25 + 24);
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v68, 0LL, 0LL, 0LL, 0LL, v78, 0LL) )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x1000000) != 0
            && *(__int64 *)v61 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v66 + 480) )
          {
            *(_DWORD *)(a1 + 4) |= 4u;
          }
          NtfsPreloadAllocation(a1, a2, *(LONGLONG *)v68, *(LONGLONG *)v61);
          *(_DWORD *)(a1 + 4) &= ~4u;
        }
      }
      else
      {
LABEL_210:
        if ( *(_QWORD *)v62 != v10 )
          goto LABEL_20;
      }
    }
    else
    {
      v60 |= 1u;
      v70 = v60;
    }
    if ( !v8 )
      break;
    v21 = a3;
    if ( (a3 & 2) != 0 )
    {
      v23 = v60;
LABEL_193:
      v24 = 0;
      goto LABEL_23;
    }
    v17 = *(_QWORD *)v62;
    if ( !*(_QWORD *)v62 )
    {
      v24 = 0;
      v23 = v60;
      goto LABEL_23;
    }
    --*(_QWORD *)v62;
    v8 = 0;
    v63 = 0;
    NtfsCleanupAttributeContext(v17, a4);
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221473, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036121LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 221473LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 221473LL);
    }
    v9 = *a4;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    v26 = v59;
  }
  else
  {
    v26 = v59;
    LODWORD(v54) = *(_DWORD *)(a2 + 240);
    WPP_SF_qqqxDZxxxDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      a2 + 248,
      *(_QWORD *)(a2 + 168),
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
    v27 = *(_QWORD *)(a2 + 480);
    if ( v27 )
    {
      if ( *(__int64 *)v62 < *(_QWORD *)(v27 + 64) )
        *(_QWORD *)(v27 + 64) = *(_QWORD *)v62;
      v28 = *(_QWORD *)(a2 + 480);
      if ( *(__int64 *)v61 > *(_QWORD *)(v28 + 72) )
        *(_QWORD *)(v28 + 72) = *(_QWORD *)v61;
    }
  }
  v29 = *(_QWORD *)v65;
  v30 = *(_QWORD *)v65;
  while ( 1 )
  {
    v31 = *a4;
    if ( *(_QWORD *)(*a4 + 16LL) == *(_QWORD *)v62 )
      break;
    if ( !v26 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v58) = *(_DWORD *)(v30 + 44);
        LODWORD(v56) = *(unsigned __int16 *)(v30 + 16);
        LODWORD(v54) = *(_DWORD *)(a2 + 240);
        WPP_SF_qqqxDZDDxxx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          *(unsigned __int16 *)(v30 + 16),
          v66,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          v54,
          a2 + 248,
          v56,
          v58,
          *(_QWORD *)v62,
          v29,
          *(_QWORD *)v61);
      }
      if ( *(_DWORD *)(v30 + 44) != 15 || *(_WORD *)(v30 + 42) )
      {
        NtfsDeleteAttributeRecord((_QWORD *)a1, *(_QWORD *)(a2 + 168), 3, (int **)a4);
      }
      else
      {
        NtfsDeleteAttributeAllocation(a1, a2, v20, (__int64 *)v65, (PVOID *)a4, 0);
        v29 = *(_QWORD *)v65;
      }
      v79 = 1;
      v64 = 1;
    }
    v36 = v67;
    if ( !v67 )
    {
      NtfsCleanupAttributeContext(v31, a4);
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
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221761, v42, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036241LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 221761LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 221761LL);
      }
      if ( v26 )
        continue;
      v36 = v67;
    }
LABEL_127:
    if ( v36 == 1 )
      goto LABEL_128;
    v67 = v36 + 1;
    v76 = v36 + 1;
  }
  v30 = a4[1];
  v75 = v30;
  v32 = v74[0] + v73 + v72;
  LODWORD(v72) = v32;
  v69 = v32;
  PoolWithTag = P;
  if ( !P )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned int *)(v66 + 352), 0x4146744Eu);
    P = PoolWithTag;
  }
  *(_QWORD *)v65 = *(_QWORD *)v61;
  NtfsRedoAttribute(a1, a2, (int)v62, (int)v65, PoolWithTag, v32, (__int64)a4);
  v36 = v67;
  if ( v67 )
  {
    v29 = *(_QWORD *)v65;
    if ( *(_QWORD *)v65 != *(_QWORD *)v61 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 221690, v35, *(_QWORD *)(a2 + 168) + 8LL, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18B000361FALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 221695LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 168) + 8, 0, 221695LL);
    }
    goto LABEL_127;
  }
  NtfsCleanupAttributeContext(v34, a4);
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
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221571, v38, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036183LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 221571LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 221571LL);
  }
  v29 = *(_QWORD *)v65;
  if ( *(__int64 *)v65 >= *(__int64 *)v61 )
  {
    v41 = a4[1];
    v75 = v41;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      LODWORD(v58) = *(_DWORD *)(v41 + 44);
      LODWORD(v57) = *(unsigned __int16 *)(v41 + 16);
      LODWORD(v55) = *(_DWORD *)(a2 + 240);
      WPP_SF_qqqxDZDDxxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        *(unsigned __int16 *)(v41 + 16),
        v66,
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v55,
        a2 + 248,
        v57,
        v58,
        *(_QWORD *)v62,
        *(_QWORD *)v65,
        *(_QWORD *)v61);
    }
    if ( *(_DWORD *)(v41 + 44) != 15 || *(_WORD *)(v41 + 42) )
    {
      NtfsDeleteAttributeRecord((_QWORD *)a1, *(_QWORD *)(a2 + 168), 3, (int **)a4);
    }
    else
    {
      NtfsDeleteAttributeAllocation(a1, a2, v37, (__int64 *)v65, (PVOID *)a4, 0);
      v29 = *(_QWORD *)v65;
    }
    v79 = 1;
    v64 = 1;
  }
  else
  {
    *(_QWORD *)v74 = *(_QWORD *)v61;
    v39 = *a4;
    v75 = a4[1];
    v69 = *(_DWORD *)(v39 + 4) + *(_DWORD *)(v75 + 28) - *(_DWORD *)(v75 + 24);
    v29 = ++*(_QWORD *)v65;
    NtfsRedoAttribute(a1, a2, (int)v65, (int)v74, P, v69, (__int64)a4);
    if ( *(_QWORD *)v74 != *(_QWORD *)v61 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 221616, v40, *(_QWORD *)(a2 + 168) + 8LL, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18A000361B0LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 221621LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 168) + 8, 0, 221621LL);
    }
  }
  v76 = 1;
LABEL_128:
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
      NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 221829LL);
    ExRaiseStatus(-1073741437);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqxxq(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( !NtfsLookupRangePtrRunsRange(a2 + 384, v66, &v72, &v73) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 221936LL);
    ExRaiseStatus(-1073741437);
  }
  v43 = *(_QWORD *)v61;
  v44 = v73;
  if ( *(__int64 *)v61 < v73 )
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
        v73,
        *(_QWORD *)v61);
      v43 = *(_QWORD *)v61;
    }
    v44 = v43;
    v73 = v43;
  }
  v45 = v44;
  if ( !v79 )
    v45 = v29 - 1;
  if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(__int64 *)v62, v45, 0) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 222141LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 222141LL);
  }
  v17 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v47 = v44;
    if ( !v79 )
      v47 = v29 - 1;
    WPP_SF_qqqxxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Fu,
      *(_QWORD *)(a2 + 168),
      *(_QWORD *)(a2 + 176),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      *(_QWORD *)v62,
      v47);
  }
  if ( !v79 && !NtfsDefineNtfsMcbRange(a2 + 384, v29, v44, 0) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 222157LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 222157LL);
  }
  v24 = v79;
  if ( !v79 )
  {
    v17 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqqxxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x20u,
        v46,
        *(_QWORD *)(a2 + 176),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v29,
        v44);
    }
  }
  v23 = v60 | 2;
  v70 = v60 | 2;
LABEL_22:
  v21 = a3;
LABEL_23:
  if ( (v21 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v17, a4);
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222197, v50, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000363F5LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222197LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 222197LL);
    }
  }
  else if ( v24 )
  {
    NtfsCleanupAttributeContext(v17, a4);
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222204, v51, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000363FCLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222204LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 222204LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return v23;
}
