/*
 * XREFs of NtfsLookupRealAllocation @ 0x1C0010170
 * Callers:
 *     NtfsLookupAllocation @ 0x1C000FEA0 (NtfsLookupAllocation.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C00196FC (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00A0920 (NtfsQueryFileLayoutWorker.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0118188 (NtfsSetTotalAllocatedField.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     NtfsLookupLcnWorker @ 0x1C01B73F0 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C01BF3D4 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01D54F4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsPerformVerifyOperation @ 0x1C020CE2C (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0011480 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0011C24 (NtfsDefineNtfsMcbRange.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C00131CC (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAcquireResourceShared @ 0x1C00193B8 (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_xxxx @ 0x1C003828C (WPP_SF_xxxx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsLookupRealAllocation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        PULONG a7)
{
  int v8; // r10d
  unsigned __int8 v10; // r15
  __int64 v11; // r14
  ULONG *v12; // rsi
  char v13; // r13
  __int64 v14; // rax
  unsigned __int8 v15; // dl
  __int64 v16; // rcx
  __int64 v18; // rcx
  __int64 v19; // r12
  int v20; // r9d
  __int64 v21; // rdx
  char v22; // cl
  __int64 v23; // r10
  __int64 v24; // r11
  int v25; // r9d
  char v26; // al
  unsigned __int64 v27; // r9
  __int64 v28; // r8
  __int64 v29; // r10
  __int64 v30; // rcx
  void *Buf2; // r11
  _BYTE *v32; // rdx
  unsigned __int8 v33; // al
  size_t v34; // r8
  __int64 v35; // rcx
  char *v36; // rdx
  size_t v37; // r8
  bool v38; // sf
  __int64 v39; // r11
  __int64 v40; // r10
  char v41; // al
  int v42; // edx
  __int64 v43; // rdx
  __int64 v44; // r8
  unsigned __int8 v45; // di
  __int64 *v46; // rsi
  char v47; // al
  int v48; // r9d
  __int64 v49; // rcx
  __int64 v50; // rdx
  char v51; // al
  char v52; // al
  __int64 v53; // r11
  __int64 v54; // r10
  struct _ERESOURCE *v55; // rcx
  __int64 v56; // rcx
  int v57; // [rsp+68h] [rbp-178h]
  int v58; // [rsp+70h] [rbp-170h]
  PULONG v59; // [rsp+80h] [rbp-160h]
  ULONG *v60; // [rsp+80h] [rbp-160h]
  size_t v61; // [rsp+88h] [rbp-158h]
  char v62; // [rsp+99h] [rbp-147h]
  bool v63; // [rsp+9Bh] [rbp-145h]
  char v64; // [rsp+9Ch] [rbp-144h]
  __int64 v65; // [rsp+A0h] [rbp-140h]
  __int64 v66; // [rsp+A8h] [rbp-138h]
  __int64 v67; // [rsp+B0h] [rbp-130h]
  size_t v68; // [rsp+B8h] [rbp-128h]
  __int64 v69; // [rsp+C0h] [rbp-120h]
  __int64 v70; // [rsp+C8h] [rbp-118h] BYREF
  __int64 v71; // [rsp+D0h] [rbp-110h]
  LARGE_INTEGER Interval; // [rsp+D8h] [rbp-108h] BYREF
  __int64 v73; // [rsp+E0h] [rbp-100h]
  __int64 v74; // [rsp+E8h] [rbp-F8h]
  size_t v75; // [rsp+F0h] [rbp-F0h]
  __int64 v76; // [rsp+F8h] [rbp-E8h]
  size_t Size; // [rsp+100h] [rbp-E0h]
  __int64 v78; // [rsp+108h] [rbp-D8h]
  __int64 v79; // [rsp+110h] [rbp-D0h]
  __int64 v80; // [rsp+118h] [rbp-C8h]
  __int64 v81; // [rsp+120h] [rbp-C0h]
  __int64 v82; // [rsp+128h] [rbp-B8h]
  void *Src; // [rsp+130h] [rbp-B0h]
  __int64 v84; // [rsp+138h] [rbp-A8h]
  __int64 v85; // [rsp+140h] [rbp-A0h]
  __int64 v86[19]; // [rsp+148h] [rbp-98h] BYREF
  __int64 v87; // [rsp+1E8h] [rbp+8h]
  __int64 v88; // [rsp+1F8h] [rbp+18h] BYREF

  v88 = a3;
  v87 = a1;
  v8 = a3;
  v71 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v10 = 0;
  v11 = a6;
  v12 = a7;
  LOBYTE(a6) = a6 || a7;
  v13 = 0;
  v62 = 0;
  v69 = 0LL;
  Interval.QuadPart = 0LL;
  LODWORD(v68) = 0;
  v14 = *(_QWORD *)(a1 + 104);
  v63 = *(_BYTE *)(v14 + 24) == 13 && *(_BYTE *)(v14 + 25) == 1;
  while ( 1 )
  {
    v15 = NtfsLookupNtfsMcbEntryWithSyncFlag((int)a2 + 384, v8, a4, (int)a5, 0LL, 0LL, v11, v12);
    if ( v15
      || (a2 == *(_QWORD *)(v71 + 48) || a2 == *(_QWORD *)(v71 + 200))
      && (!v63 || (*(_DWORD *)(v71 + 4) & 0x100) != 0 && v87 != *(_QWORD *)(v87 + 104))
      || (*(_DWORD *)(v71 + 4) & 0x10) != 0 )
    {
      if ( v15 )
      {
        if ( *(_QWORD *)a4 == -1LL )
          return 0;
      }
      else
      {
        *a5 = 0x7FFFFFFFFFFFFFFFLL - v88;
      }
      return v15;
    }
    if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
      break;
    if ( (unsigned __int8)NtfsAcquireResourceShared(v16, a2, 0LL) )
      goto LABEL_21;
    if ( (unsigned int)v68 >= 0xB )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v87, 3221225626LL, 66265LL);
      NtfsRaiseStatusInternal(v87, -1073741670, 0, *(_QWORD *)(a2 + 168), 66265LL);
      __debugbreak();
    }
    if ( Interval.QuadPart )
    {
      if ( Interval.QuadPart <= -5000000 )
        Interval.QuadPart = -10000000LL;
      else
        Interval.QuadPart *= 2LL;
    }
    else
    {
      Interval.QuadPart = -100000LL;
    }
    KeDelayExecutionThread(0, 0, &Interval);
    LODWORD(v68) = v68 + 1;
    v8 = v88;
  }
  if ( *(_WORD *)a2 == 1794 )
    v18 = a2;
  else
    v18 = *(_QWORD *)(a2 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v18 + 96) + 64LL), 1u);
LABEL_21:
  v82 = 0x7FFFFFFFFFFFFFFFLL;
  memset(v86, 0, 0x58uLL);
  v19 = v87;
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          v87,
                          *(_QWORD *)(a2 + 168),
                          (PCUNICODE_STRING)(a2 + 248),
                          (__int64)&v88,
                          0,
                          0LL,
                          0,
                          (__int64)v86)
    || (*(_DWORD *)(a2 + 496) & 4) != 0 )
  {
    v21 = v86[0];
    v65 = v86[0];
    v22 = *(_BYTE *)(v71 + 480);
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
    {
      v74 = *(__int64 *)(a2 + 24) >> v22;
      LOBYTE(v87) = 0;
    }
    else
    {
      v74 = *(__int64 *)(v86[0] + 40) >> v22;
      LOBYTE(v87) = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 )
    {
      ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
      v10 = 1;
      v21 = v65;
    }
    v73 = v79;
    goto LABEL_27;
  }
  a4 = 0xA900010311LL;
  NtfsAttachCorruption_BadFRS(v87, 2, 66321, v20, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
  NtfsAttachRepairInfoPriv(v87, 512LL, 0LL, 0xA900010311LL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v87, 3221225730LL, 66321LL);
  NtfsRaiseStatusInternal(v87, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66321LL);
LABEL_102:
  if ( (_BYTE)v87 || (*(_DWORD *)(v19 + 4) & 4) == 0 )
    goto LABEL_131;
  while ( 1 )
  {
    v85 = v24;
    v82 = v23;
    v26 = NtfsDefineNtfsMcbRange(a2 + 384, v23, v24, v10);
    v28 = (unsigned __int8)a6;
    if ( !v26 )
    {
      v13 = 1;
      if ( (_BYTE)a6 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v19, 3221225626LL, 66418LL);
        NtfsRaiseStatusInternal(v19, -1073741670, 0, 0, 66418LL);
LABEL_109:
        NtfsAttachCorruption_BadFRS(v19, 2, 66456, v27, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(v19, 256LL, 0LL, 0xC800010398LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v19, 3221225730LL, 66456LL);
        NtfsRaiseStatusInternal(v19, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66456LL);
LABEL_112:
        a4 = 0xCA000103CCLL;
        NtfsAttachCorruption_BadFRS(v19, 2, 66508, v27, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(v19, 256LL, 0LL, 0xCA000103CCLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v19, 3221225730LL, 66508LL);
        NtfsRaiseStatusInternal(v19, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66508LL);
        goto LABEL_115;
      }
    }
    v29 = v65;
    v30 = *(_QWORD *)(v65 + 16);
    v67 = v30;
    v80 = v30;
    Buf2 = 0LL;
    v66 = 0LL;
    v32 = (_BYTE *)(v65 + *(unsigned __int16 *)(v65 + 32));
    v75 = (size_t)v32;
    v64 = 0;
    while ( 1 )
    {
      v33 = *v32;
      if ( !*v32 )
        break;
      v78 = v30;
      if ( v30 < 0 )
        goto LABEL_109;
      v34 = v33 & 0xF;
      v35 = v33 >> 4;
      LODWORD(v68) = v33 >> 4;
      v36 = v32 + 1;
      v75 = (size_t)v36;
      v70 = 0LL;
      if ( (unsigned int)(v34 - 1) > 7
        || (unsigned int)v35 > 8
        || (Size = v33 >> 4, v27 = v29 + *(unsigned int *)(v29 + 4), (unsigned __int64)&v36[v34 + 1 + v35] > v27)
        || (Src = &v36[v34], v36[v34 - 1] < 0) )
      {
        a4 = 0xC9000103BALL;
        NtfsAttachCorruption_BadFRS(v19, 2, 66490, v27, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(v19, 256LL, 0LL, 0xC9000103BALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v19, 3221225730LL, 66490LL);
        NtfsRaiseStatusInternal(v19, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66490LL);
LABEL_122:
        v13 = 1;
LABEL_82:
        v30 = v67;
        goto LABEL_53;
      }
      memmove(&v70, v36, v34);
      v32 = Src;
      v75 = (size_t)Src;
      v30 = v70 + v67;
      v67 = v30;
      v80 = v30;
      v29 = v65;
      if ( v30 - 1 > *(_QWORD *)(v65 + 24) )
        goto LABEL_112;
      if ( (_DWORD)v68 )
      {
        v70 = 0LL;
        v37 = Size;
        Size += (size_t)Src;
        if ( *(char *)(Size - 1) < 0 )
          v70 = -1LL;
        memmove(&v70, Src, v37);
        v32 = (_BYTE *)Size;
        v68 = Size;
        v75 = Size;
        v38 = v70 + v66 < 0;
        v39 = v70 + v66;
        v66 += v70;
        v30 = v67;
        v28 = (unsigned __int8)a6;
        if ( !v38 )
        {
          v40 = v78;
          v27 = v67 - v78;
          if ( (_BYTE)a6 )
          {
LABEL_45:
            if ( !v13 )
            {
              LOBYTE(v58) = v28;
              LOBYTE(v57) = v10;
              v41 = NtfsAddNtfsMcbEntry(a2 + 384, v40, v39, v27, v57, v58);
              v32 = (_BYTE *)v68;
              v28 = (unsigned __int8)a6;
              if ( v41 )
                v64 = 1;
              else
                v13 = 1;
              v30 = v67;
            }
            goto LABEL_49;
          }
          if ( v78 <= v88 && v67 > v88 )
          {
            v73 = v88 + v66 - v78;
            v79 = v73;
            v69 = v67 - v88;
            v76 = v67 - v88;
            v62 = 1;
LABEL_62:
            v39 = v66;
            goto LABEL_45;
          }
          if ( !v62 )
            goto LABEL_62;
          if ( v78 != v88 + v69 )
            goto LABEL_62;
          if ( v73 == -1 )
            goto LABEL_62;
          v53 = v69;
          if ( v66 != v69 + v73 )
            goto LABEL_62;
LABEL_115:
          v69 = v27 + v53;
          v76 = v27 + v53;
          goto LABEL_62;
        }
LABEL_49:
        v29 = v65;
        goto LABEL_50;
      }
      v28 = (unsigned __int8)a6;
      if ( !(_BYTE)a6 )
      {
        LODWORD(v27) = v78;
        if ( v30 > v88 && v78 <= v88 )
        {
          v54 = v30 - v88;
          v76 = v30 - v88;
          v73 = -1LL;
          v79 = -1LL;
          v62 = 1;
LABEL_96:
          v69 = v54;
          goto LABEL_49;
        }
        if ( v62 && v73 == -1 )
        {
          if ( v78 != v69 + v88 )
            goto LABEL_49;
          v54 = v30 - v78 + v69;
          v76 = v54;
          goto LABEL_96;
        }
      }
LABEL_50:
      Buf2 = 0LL;
    }
    if ( !v13 && !v64 )
    {
      LOBYTE(v58) = v28;
      LOBYTE(v57) = v10;
      v52 = NtfsAddNtfsMcbEntry(a2 + 384, v81, -1LL, 1LL, v57, v58);
      Buf2 = 0LL;
      if ( !v52 )
        goto LABEL_122;
      goto LABEL_82;
    }
LABEL_53:
    v42 = v88;
    if ( v88 < v30 )
      break;
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v71 + 48) )
    {
      ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL, v28);
      v10 = 0;
      Buf2 = 0LL;
    }
    v50 = *(_QWORD *)(a2 + 168);
    if ( v86[5] )
    {
      LODWORD(v59) = (_DWORD)Buf2;
      v51 = NtfsLookupExternalAttribute(v19, v50, (__int64)Buf2, 0, Buf2, (size_t)v59, (__int64)v86);
    }
    else
    {
      LODWORD(v61) = (_DWORD)Buf2;
      v51 = NtfsLookupInFileRecord(v19, v50, (PCUNICODE_STRING)(a2 + 248), (__int64)Buf2, 0, Buf2, v61, (__int64)v86);
    }
    if ( !v51 )
    {
      v42 = v88;
      break;
    }
    v21 = v86[0];
    v65 = v86[0];
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v71 + 48) )
    {
      ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
      v10 = 1;
      v21 = v65;
    }
LABEL_27:
    v23 = *(_QWORD *)(v21 + 16);
    v81 = v23;
    if ( v23 < 0 )
      goto LABEL_130;
    v24 = *(_QWORD *)(v21 + 24);
    v84 = v24;
    if ( v23 - 1 > v24 )
      goto LABEL_130;
    v25 = v88;
    if ( v88 < v23 )
      goto LABEL_131;
    if ( v24 >= v74 )
      goto LABEL_102;
  }
  if ( v10 )
  {
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL, v28);
    v10 = 0;
    v42 = v88;
  }
  if ( v62 )
  {
    v43 = v73;
    *(_QWORD *)a4 = v73;
    *a5 = v69;
    v44 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v43 != -1 )
    {
LABEL_58:
      v45 = 1;
      goto LABEL_140;
    }
    goto LABEL_95;
  }
  v60 = v12;
  v46 = a5;
  v47 = NtfsLookupNtfsMcbEntryWithSyncFlag((int)a2 + 384, v42, a4, (int)a5, 0LL, 0LL, v11, v60);
  v44 = 0x7FFFFFFFFFFFFFFFLL;
  if ( !v47 )
  {
    v45 = 0;
    v49 = v67;
    if ( v67 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v71 + 472)) >> *(_BYTE *)(v71 + 480) )
    {
      v49 = 0x7FFFFFFFFFFFFFFFLL;
      v80 = 0x7FFFFFFFFFFFFFFFLL;
    }
    if ( v49 > v88 )
    {
      *v46 = v49 - v88;
      goto LABEL_140;
    }
    NtfsAttachCorruption_BadFRS(v19, 2, 66764, v48, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(v19, 256LL, 0LL, 0xCB000104CCLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v19, 3221225730LL, 66764LL);
    NtfsRaiseStatusInternal(v19, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66764LL);
LABEL_130:
    v25 = v88;
LABEL_131:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!v19 || (*(_DWORD *)(v19 + 12) & 0x100000) == 0) )
    {
      WPP_SF_xxxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    v45 = 101;
    NtfsAttachCorruption_BadFRS(v19, 2, 66405, v25, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(v19, 256LL, 0LL, 0xC700010365LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v19, 3221225730LL, 66405LL);
    NtfsRaiseStatusInternal(v19, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66405LL);
    goto LABEL_140;
  }
  if ( *(_QWORD *)a4 != -1LL )
    goto LABEL_58;
LABEL_95:
  v45 = 0;
LABEL_140:
  if ( v13 && v81 != v44 )
  {
    LOBYTE(v57) = v10;
    NtfsUnloadNtfsMcbRange(a2 + 384, v81, v84, 0LL, v57);
  }
  if ( v10 )
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL, v44);
  if ( *(_WORD *)a2 == 1794 )
    v55 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
  else
    v55 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v55);
  NtfsCleanupAttributeContext(v56, v86);
  return v45;
}
