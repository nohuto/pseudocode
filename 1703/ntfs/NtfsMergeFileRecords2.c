/*
 * XREFs of NtfsMergeFileRecords2 @ 0x1C011919C
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01940F0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C0196058 (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0011C24 (NtfsDefineNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_qqqxDZDDxxx @ 0x1C00385B8 (WPP_SF_qqqxDZDDxxx.c)
 *     WPP_SF_qqqxDZxxxDD @ 0x1C00388BC (WPP_SF_qqqxDZxxxDD.c)
 *     WPP_SF_qqqxx @ 0x1C0038AC4 (WPP_SF_qqqxx.c)
 *     WPP_SF_qqqxxq @ 0x1C0038B44 (WPP_SF_qqqxxq.c)
 *     WPP_SF_qqqxxx @ 0x1C0038BD0 (WPP_SF_qqqxxx.c)
 *     NtfsLookupRangePtrRunsRange @ 0x1C0040684 (NtfsLookupRangePtrRunsRange.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C01130D4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsRedoAttribute @ 0x1C0197720 (NtfsRedoAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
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
  __int64 v23; // r15
  unsigned int v24; // esi
  char v25; // r12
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
  size_t v56; // [rsp+40h] [rbp-F8h]
  __int64 v57; // [rsp+48h] [rbp-F0h]
  __int64 v58; // [rsp+48h] [rbp-F0h]
  __int64 v59; // [rsp+50h] [rbp-E8h]
  unsigned __int8 v60; // [rsp+70h] [rbp-C8h]
  unsigned int v61; // [rsp+74h] [rbp-C4h]
  int v62[2]; // [rsp+78h] [rbp-C0h] BYREF
  int v63[2]; // [rsp+80h] [rbp-B8h] BYREF
  char v64; // [rsp+88h] [rbp-B0h]
  char v65; // [rsp+89h] [rbp-AFh]
  __int64 v66; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v67; // [rsp+98h] [rbp-A0h] BYREF
  int v68; // [rsp+A0h] [rbp-98h]
  int v69[2]; // [rsp+A8h] [rbp-90h] BYREF
  int v70; // [rsp+B0h] [rbp-88h]
  int v71; // [rsp+B4h] [rbp-84h]
  PVOID P; // [rsp+B8h] [rbp-80h]
  __int64 v73; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v74; // [rsp+C8h] [rbp-70h] BYREF
  LONGLONG v75; // [rsp+D0h] [rbp-68h]
  __int64 v76; // [rsp+D8h] [rbp-60h]
  int v77; // [rsp+E0h] [rbp-58h]
  __int64 v78; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v79[9]; // [rsp+F0h] [rbp-48h] BYREF
  char v80; // [rsp+148h] [rbp+10h]

  P = 0LL;
  v67 = *(_QWORD *)(a2 + 176);
  v68 = 0;
  v61 = 0;
  v8 = 1;
  v80 = 0;
  if ( (a3 & 6) == 6 )
    return 0LL;
  v9 = *a4;
  v10 = *(_QWORD *)(*a4 + 16LL);
  if ( (a3 & 4) != 0 )
    v78 = *(_QWORD *)(v9 + 24);
  else
    v78 = *(_QWORD *)(*a4 + 16LL);
  while ( 1 )
  {
    if ( ((v11 = a4[1],
           v66 = v11,
           v76 = v11,
           v12 = *(unsigned __int16 *)(v9 + 32),
           LODWORD(v75) = v12,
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
        v60 = 0;
        v16 = v14 >> 1;
        goto LABEL_8;
      }
    }
    v60 = 1;
LABEL_8:
    *(_QWORD *)v69 = *(_QWORD *)(v9 + 16);
    *(_QWORD *)v63 = *(_QWORD *)v69;
    *(_QWORD *)v62 = *(_QWORD *)(v9 + 24);
    v17 = (unsigned int)(*(_DWORD *)(v11 + 28) - *(_DWORD *)(v11 + 24));
    LODWORD(v73) = v17;
    v70 = v17;
    LODWORD(v74) = *(_DWORD *)(v9 + 4) - v12;
    if ( (unsigned int)v74 >= v16 || !(_DWORD)v17 )
    {
      if ( !v8 )
        goto LABEL_25;
      if ( (v15 & 2) != 0 )
      {
        if ( (v15 & 1) != 0 )
        {
LABEL_25:
          v24 = v61;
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
            LODWORD(v56) = 0;
            v49 = NtfsLookupInFileRecord(
                    a1,
                    v48,
                    0LL,
                    *(_DWORD *)(a2 + 240),
                    (PCUNICODE_STRING)(a2 + 248),
                    0LL,
                    0,
                    0LL,
                    v56,
                    (__int64)a4);
          }
          v24 = v61;
          if ( v49 )
          {
            v21 = a3;
            goto LABEL_195;
          }
          v24 = v61 | 1;
          v71 = v61 | 1;
        }
        v25 = 0;
        goto LABEL_27;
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
      LODWORD(v56) = 0;
      v19 = NtfsLookupInFileRecord(
              a1,
              v18,
              0LL,
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              v56,
              (__int64)a4);
    }
    if ( v19 )
    {
      v23 = *a4;
      v20 = a4[1];
      v66 = v20;
      v76 = v20;
      v17 = *(_DWORD *)(v23 + 4) - (unsigned int)*(unsigned __int16 *)(v23 + 32);
      if ( v8 )
      {
        if ( (a3 & 4) != 0 )
          goto LABEL_212;
      }
      if ( (a2 != *(_QWORD *)(v67 + 48) || *(_QWORD *)v63)
        && (v60 || (unsigned int)v17 < v16 && (unsigned int)v73 >= (unsigned int)v17)
        && *(_QWORD *)(v23 + 16) == *(_QWORD *)v62 + 1LL
        && (v17 = *(unsigned __int16 *)(v20 + 20), v20 + v17 == v23)
        && (v17 = (unsigned int)(*(_DWORD *)(v23 + 4) + v17) + 8LL, v17 == *(_DWORD *)(v20 + 24))
        && (v17 = *(_QWORD *)v63, (__int64)(*(_QWORD *)(v23 + 24) - *(_QWORD *)v63) <= 0x7FFFFFFFFFFFLL) )
      {
        v8 = 0;
        v64 = 0;
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v63, 0LL, 0LL, 0LL, 0LL, v79, 0LL) )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x1000000) != 0
            && *(__int64 *)v62 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v67 + 480) )
          {
            *(_DWORD *)(a1 + 4) |= 4u;
          }
          NtfsPreloadAllocation(a1, a2, *(LONGLONG *)v63, *(LONGLONG *)v62);
          *(_DWORD *)(a1 + 4) &= ~4u;
        }
        *(_QWORD *)v69 = *(_QWORD *)(v23 + 16);
        *(_QWORD *)v62 = *(_QWORD *)(v23 + 24);
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v69, 0LL, 0LL, 0LL, 0LL, v79, 0LL) )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x1000000) != 0
            && *(__int64 *)v62 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v67 + 480) )
          {
            *(_DWORD *)(a1 + 4) |= 4u;
          }
          NtfsPreloadAllocation(a1, a2, *(LONGLONG *)v69, *(LONGLONG *)v62);
          *(_DWORD *)(a1 + 4) &= ~4u;
        }
      }
      else
      {
LABEL_212:
        if ( *(_QWORD *)v63 != v10 )
          goto LABEL_25;
      }
    }
    else
    {
      v61 |= 1u;
      v71 = v61;
    }
    if ( !v8 )
      break;
    v21 = a3;
    if ( (a3 & 2) != 0 )
    {
      v24 = v61;
LABEL_195:
      v25 = 0;
      goto LABEL_28;
    }
    v17 = *(_QWORD *)v63;
    if ( !*(_QWORD *)v63 )
    {
      v25 = 0;
      v24 = v61;
      goto LABEL_28;
    }
    --*(_QWORD *)v63;
    v8 = 0;
    v64 = 0;
    NtfsCleanupAttributeContext(v17, a4);
    memset(a4, 0, 0x58uLL);
    LODWORD(v56) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            (__int64)v63,
            0,
            0LL,
            v56,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 220854, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035EB6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 220854LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220854LL);
    }
    v9 = *a4;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    v26 = v60;
  }
  else
  {
    v26 = v60;
    LODWORD(v54) = *(_DWORD *)(a2 + 240);
    WPP_SF_qqqxDZxxxDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(_QWORD *)(a2 + 168),
      v20,
      v67,
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      v54,
      a2 + 248,
      *(_QWORD *)v63,
      *(_QWORD *)v69,
      *(_QWORD *)v62,
      v60,
      0);
  }
  if ( *(_DWORD *)(a2 + 392) == 1 )
  {
    v27 = *(_QWORD *)(a2 + 480);
    if ( v27 )
    {
      if ( *(__int64 *)v63 < *(_QWORD *)(v27 + 64) )
        *(_QWORD *)(v27 + 64) = *(_QWORD *)v63;
      v28 = *(_QWORD *)(a2 + 480);
      if ( *(__int64 *)v62 > *(_QWORD *)(v28 + 72) )
        *(_QWORD *)(v28 + 72) = *(_QWORD *)v62;
    }
  }
  v29 = v66;
  v30 = v66;
  while ( 1 )
  {
    v31 = *a4;
    if ( *(_QWORD *)(*a4 + 16LL) == *(_QWORD *)v63 )
      break;
    if ( !v26 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v59) = *(_DWORD *)(v30 + 44);
        LODWORD(v57) = *(unsigned __int16 *)(v30 + 16);
        LODWORD(v54) = *(_DWORD *)(a2 + 240);
        WPP_SF_qqqxDZDDxxx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          a2 + 248,
          v67,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          v54,
          a2 + 248,
          v57,
          v59,
          *(_QWORD *)v63,
          v29,
          *(_QWORD *)v62);
      }
      if ( *(_DWORD *)(v30 + 44) != 15 || *(_WORD *)(v30 + 42) )
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (PVOID *)a4);
      }
      else
      {
        NtfsDeleteAttributeAllocation(a1, a2, v20, &v66, (PVOID *)a4, 0);
        v29 = v66;
      }
      v80 = 1;
      v65 = 1;
    }
    v36 = v68;
    if ( !v68 )
    {
      NtfsCleanupAttributeContext(v31, a4);
      memset(a4, 0, 0x58uLL);
      LODWORD(v56) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              (__int64)v63,
              0,
              0LL,
              v56,
              (__int64)a4)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 221142, v42, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035FD6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 221142LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 221142LL);
      }
      if ( v26 )
        continue;
      v36 = v68;
    }
LABEL_128:
    if ( v36 == 1 )
      goto LABEL_129;
    v68 = v36 + 1;
    v77 = v36 + 1;
  }
  v30 = a4[1];
  v76 = v30;
  v32 = v75 + v74 + v73;
  LODWORD(v73) = v32;
  v70 = v32;
  PoolWithTag = P;
  if ( !P )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned int *)(v67 + 352), 0x4146744Eu);
    P = PoolWithTag;
  }
  v66 = *(_QWORD *)v62;
  NtfsRedoAttribute(a1, PoolWithTag, v32, (__int64)a4);
  v36 = v68;
  if ( v68 )
  {
    v29 = v66;
    if ( v66 != *(_QWORD *)v62 )
    {
      NtfsAttachCorruption_BadFRS(a1, 4098, 221071, v35, *(_QWORD *)(a2 + 168) + 8LL, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18B00035F8FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 221076LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 168) + 8, 0, 221076LL);
    }
    goto LABEL_128;
  }
  NtfsCleanupAttributeContext(v34, a4);
  memset(a4, 0, 0x58uLL);
  LODWORD(v56) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          (__int64)v69,
          0,
          0LL,
          v56,
          (__int64)a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 220952, v38, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035F18LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 220952LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220952LL);
  }
  v29 = v66;
  if ( v66 >= *(__int64 *)v62 )
  {
    v41 = a4[1];
    v76 = v41;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      LODWORD(v59) = *(_DWORD *)(v41 + 44);
      LODWORD(v58) = *(unsigned __int16 *)(v41 + 16);
      LODWORD(v55) = *(_DWORD *)(a2 + 240);
      WPP_SF_qqqxDZDDxxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        *(unsigned __int16 *)(v41 + 16),
        v67,
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v55,
        a2 + 248,
        v58,
        v59,
        *(_QWORD *)v63,
        v66,
        *(_QWORD *)v62);
    }
    if ( *(_DWORD *)(v41 + 44) != 15 || *(_WORD *)(v41 + 42) )
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (PVOID *)a4);
    }
    else
    {
      NtfsDeleteAttributeAllocation(a1, a2, v37, &v66, (PVOID *)a4, 0);
      v29 = v66;
    }
    v80 = 1;
    v65 = 1;
  }
  else
  {
    v75 = *(_QWORD *)v62;
    v39 = *a4;
    v76 = a4[1];
    v70 = *(_DWORD *)(v39 + 4) + *(_DWORD *)(v76 + 28) - *(_DWORD *)(v76 + 24);
    v29 = ++v66;
    NtfsRedoAttribute(a1, P, v70, (__int64)a4);
    if ( v75 != *(_QWORD *)v62 )
    {
      NtfsAttachCorruption_BadFRS(a1, 4098, 220997, v40, *(_QWORD *)(a2 + 168) + 8LL, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18A00035F45LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 221002LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 168) + 8, 0, 221002LL);
    }
  }
  v77 = 1;
LABEL_129:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v62, 0LL, 0LL, 0LL, 0LL, &v67, 0LL)
    && !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v69, 0LL, 0LL, 0LL, 0LL, &v67, 0LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 221210LL);
    ExRaiseStatus(-1073741437);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    HIDWORD(v56) = HIDWORD(v67);
    WPP_SF_qqqxxq(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( !NtfsLookupRangePtrRunsRange(a2 + 384, v67, &v73, &v74) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 221317LL);
    ExRaiseStatus(-1073741437);
  }
  v43 = *(_QWORD *)v62;
  v44 = v74;
  if ( *(__int64 *)v62 < v74 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqqxxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Du,
        *(__int64 *)v62,
        *(_QWORD *)(a2 + 176),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v74,
        *(_QWORD *)v62);
      v43 = *(_QWORD *)v62;
    }
    v44 = v43;
    v74 = v43;
  }
  v45 = v44;
  if ( !v80 )
    v45 = v29 - 1;
  if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(__int64 *)v63, v45, 0LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 221522LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 221522LL);
  }
  v17 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v47 = v44;
    if ( !v80 )
      v47 = v29 - 1;
    WPP_SF_qqqxxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Fu,
      *(_QWORD *)(a2 + 168),
      *(_QWORD *)(a2 + 176),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      *(_QWORD *)v63,
      v47);
    v17 = (__int64)WPP_GLOBAL_Control;
  }
  if ( !v80 )
  {
    if ( !NtfsDefineNtfsMcbRange(a2 + 384, v29, v44, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 221538LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 221538LL);
    }
    v17 = (__int64)WPP_GLOBAL_Control;
  }
  v25 = v80;
  if ( !v80
    && (PDEVICE_OBJECT *)v17 != &WPP_GLOBAL_Control
    && (*(_DWORD *)(v17 + 44) & 0x2000000) != 0
    && *(_BYTE *)(v17 + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqxxx(
      *(_QWORD *)(v17 + 24),
      0x20u,
      v46,
      *(_QWORD *)(a2 + 176),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      v29,
      v44);
  }
  v24 = v61 | 2;
  v71 = v61 | 2;
LABEL_27:
  v21 = a3;
LABEL_28:
  if ( (v21 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v17, a4);
    memset(a4, 0, 0x58uLL);
    LODWORD(v56) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            (__int64)&v78,
            0,
            0LL,
            v56,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 221578, v50, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003618ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 221578LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 221578LL);
    }
  }
  else if ( v25 )
  {
    NtfsCleanupAttributeContext(v17, a4);
    memset(a4, 0, 0x58uLL);
    LODWORD(v56) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            (__int64)v62,
            0,
            0LL,
            v56,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 221585, v51, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036191LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 221585LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 221585LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return v24;
}
