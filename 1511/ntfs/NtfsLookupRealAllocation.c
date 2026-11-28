/*
 * XREFs of NtfsLookupRealAllocation @ 0x1C000ED80
 * Callers:
 *     NtfsLookupAllocation @ 0x1C0010460 (NtfsLookupAllocation.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C001A970 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00D3C30 (NtfsQueryFileLayoutWorker.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00F7C68 (NtfsSetTotalAllocatedField.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C0131828 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsLookupLcnWorker @ 0x1C019DFD0 (NtfsLookupLcnWorker.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B9C34 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsPerformVerifyOperation @ 0x1C01EB3F0 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0001E64 (NtfsAcquireResourceShared.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C000AB8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C000BA10 (NtfsDefineNtfsMcbRange.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000FEA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_xxxx @ 0x1C0036FFC (WPP_SF_xxxx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 NtfsLookupRealAllocation(__int64 a1, __int64 a2, ...)
{
  __int64 v2; // rsi
  int v3; // r11d
  int v4; // r10d
  unsigned __int8 v6; // di
  __int64 v7; // r14
  ULONG *v8; // rdx
  char v9; // r15
  __int64 v10; // r13
  __int64 v11; // rax
  bool v12; // r12
  unsigned __int8 v13; // dl
  __int64 v14; // rcx
  __int64 v16; // rcx
  __int64 v17; // r12
  int v18; // r9d
  __int64 v19; // r13
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  char v23; // al
  unsigned __int64 v24; // r9
  char v25; // r11
  void *v26; // r10
  __int64 v27; // r8
  unsigned __int8 v28; // al
  __int64 v29; // rdx
  unsigned int v30; // ecx
  char *v31; // rsi
  size_t v32; // r8
  bool v33; // sf
  __int64 v34; // r10
  __int64 v35; // rdx
  char v36; // al
  int v37; // edx
  __int64 v38; // rcx
  bool v39; // zf
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 *v42; // r14
  __int64 v43; // rdx
  char v44; // al
  __int64 v45; // r8
  char v46; // al
  struct _ERESOURCE *v47; // rcx
  __int64 v48; // rcx
  int v49; // [rsp+68h] [rbp-178h]
  int v50; // [rsp+70h] [rbp-170h]
  void *Buf2; // [rsp+78h] [rbp-168h]
  PULONG v52; // [rsp+80h] [rbp-160h]
  size_t v53; // [rsp+88h] [rbp-158h]
  char v54; // [rsp+99h] [rbp-147h]
  char v55; // [rsp+9Bh] [rbp-145h]
  __int64 v56; // [rsp+A0h] [rbp-140h]
  __int64 v57; // [rsp+A8h] [rbp-138h]
  __int64 v58; // [rsp+B0h] [rbp-130h]
  __int64 v59; // [rsp+B8h] [rbp-128h] BYREF
  LARGE_INTEGER Interval; // [rsp+C0h] [rbp-120h] BYREF
  __int64 v61; // [rsp+C8h] [rbp-118h]
  size_t v62; // [rsp+D0h] [rbp-110h]
  __int64 v63; // [rsp+D8h] [rbp-108h]
  size_t Size; // [rsp+E0h] [rbp-100h]
  unsigned int v65; // [rsp+E8h] [rbp-F8h]
  __int64 v66; // [rsp+F0h] [rbp-F0h]
  __int64 v67; // [rsp+F8h] [rbp-E8h]
  LONGLONG v68; // [rsp+100h] [rbp-E0h]
  __int64 v69; // [rsp+108h] [rbp-D8h]
  __int64 v70; // [rsp+110h] [rbp-D0h]
  __int64 v71; // [rsp+118h] [rbp-C8h]
  __int64 v72; // [rsp+120h] [rbp-C0h]
  void *Src; // [rsp+128h] [rbp-B8h]
  __int64 v74; // [rsp+130h] [rbp-B0h]
  LONGLONG v75; // [rsp+138h] [rbp-A8h]
  __int64 v76[19]; // [rsp+148h] [rbp-98h] BYREF
  __int64 v77; // [rsp+1E8h] [rbp+8h]
  __int64 v78; // [rsp+1F8h] [rbp+18h] BYREF
  va_list va; // [rsp+1F8h] [rbp+18h]
  __int64 *v80; // [rsp+200h] [rbp+20h]
  __int64 *v81; // [rsp+208h] [rbp+28h]
  __int64 v82; // [rsp+210h] [rbp+30h]
  PULONG v83; // [rsp+218h] [rbp+38h]
  va_list va1; // [rsp+220h] [rbp+40h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v78 = va_arg(va1, _QWORD);
  v80 = va_arg(va1, __int64 *);
  v81 = va_arg(va1, __int64 *);
  v82 = va_arg(va1, _QWORD);
  v83 = va_arg(va1, PULONG);
  v77 = a1;
  v3 = (int)v80;
  v4 = v78;
  v58 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v6 = 0;
  v7 = v82;
  v8 = v83;
  LOBYTE(v82) = v82 || v83;
  v9 = 0;
  v54 = 0;
  v57 = 0LL;
  Interval.QuadPart = 0LL;
  v10 = 0LL;
  v11 = *(_QWORD *)(a1 + 104);
  v12 = *(_BYTE *)(v11 + 24) == 13 && *(_BYTE *)(v11 + 25) == 1;
  while ( 1 )
  {
    v13 = NtfsLookupNtfsMcbEntryWithSyncFlag((int)a2 + 384, v4, v3, (int)v81, 0LL, 0LL, v7, v8);
    if ( v13
      || (a2 == *(_QWORD *)(v58 + 48) || a2 == *(_QWORD *)(v58 + 192))
      && (!v12 || (*(_DWORD *)(v58 + 4) & 0x100) != 0 && v77 != *(_QWORD *)(v77 + 104))
      || (*(_DWORD *)(v58 + 4) & 0x10) != 0 )
    {
      if ( v13 )
      {
        if ( *v80 == -1 )
          return 0;
      }
      else
      {
        *v81 = 0x7FFFFFFFFFFFFFFFLL - v78;
      }
      return v13;
    }
    if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
      break;
    if ( NtfsAcquireResourceShared(v14, a2, 0) )
      goto LABEL_21;
    if ( (unsigned int)v10 >= 0xB )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v77, 3221225626LL, 66265LL);
      NtfsRaiseStatusInternal(v77, -1073741670, 0, *(_QWORD *)(a2 + 168), 66265LL);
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
    v10 = (unsigned int)(v10 + 1);
    v4 = v78;
    v3 = (int)v80;
    v8 = v83;
  }
  v2 = 1794LL;
  if ( *(_WORD *)a2 == 1794 )
    v16 = a2;
  else
    v16 = *(_QWORD *)(a2 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 96) + 64LL), 1u);
LABEL_21:
  v67 = 0x7FFFFFFFFFFFFFFFLL;
  memset(v76, 0, 0x58uLL);
  v17 = v77;
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          v77,
                          *(_QWORD *)(a2 + 168),
                          (PCUNICODE_STRING)(a2 + 248),
                          (__int64)va,
                          0,
                          0LL,
                          0,
                          (__int64)v76)
    || (*(_DWORD *)(a2 + 496) & 4) != 0 )
  {
    v2 = v76[0];
    v56 = v76[0];
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
    {
      v19 = *(_QWORD *)(a2 + 24);
      LOBYTE(v77) = 0;
    }
    else
    {
      v19 = *(_QWORD *)(v76[0] + 40);
      LOBYTE(v77) = 1;
    }
    v10 = v19 >> *(_BYTE *)(v58 + 472);
    v72 = v10;
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 )
    {
      ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
      v6 = 1;
    }
    v61 = v70;
    goto LABEL_27;
  }
  v6 = 17;
  NtfsAttachCorruption_BadFRS(v77, 2, 66321, v18, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
  NtfsAttachRepairInfoPriv(v77, 512LL, 0LL, 0xA900010311LL);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(v77, 3221225730LL, 66321LL);
  NtfsRaiseStatusInternal(v77, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66321LL);
LABEL_98:
  if ( (_BYTE)v77 || (*(_DWORD *)(v17 + 4) & 4) == 0 )
    goto LABEL_127;
  while ( 1 )
  {
    v74 = v21;
    v67 = v20;
    v23 = NtfsDefineNtfsMcbRange(a2 + 384, v20, v21, v6);
    v25 = v82;
    if ( !v23 )
    {
      v9 = 1;
      if ( (_BYTE)v82 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v17, 3221225626LL, 66418LL);
        NtfsRaiseStatusInternal(v17, -1073741670, 0, 0, 66418LL);
LABEL_105:
        NtfsAttachCorruption_BadFRS(v17, 2, 66456, v24, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(v17, 256LL, 0LL, 0xC800010398LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v17, 3221225730LL, 66456LL);
        NtfsRaiseStatusInternal(v17, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66456LL);
LABEL_108:
        v6 = -52;
        NtfsAttachCorruption_BadFRS(v17, 2, 66508, v24, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(v17, 256LL, 0LL, 0xCA000103CCLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v17, 3221225730LL, 66508LL);
        NtfsRaiseStatusInternal(v17, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66508LL);
        goto LABEL_111;
      }
    }
    v10 = *(_QWORD *)(v2 + 16);
    v66 = v10;
    v26 = 0LL;
    v71 = 0LL;
    v27 = v56;
    v2 = v56 + *(unsigned __int16 *)(v2 + 32);
    v62 = v2;
    v55 = 0;
    while ( 1 )
    {
      v28 = *(_BYTE *)v2;
      if ( !*(_BYTE *)v2 )
        break;
      v69 = v10;
      if ( v10 < 0 )
        goto LABEL_105;
      v29 = v28 & 0xF;
      v30 = v28 >> 4;
      v65 = v30;
      v31 = (char *)(v2 + 1);
      v62 = (size_t)v31;
      v59 = 0LL;
      if ( (unsigned int)(v29 - 1) > 7
        || v30 > 8
        || (Size = v30,
            v24 = v27 + *(unsigned int *)(v27 + 4),
            (unsigned __int64)&v31[(v28 & 0xF) + 1 + (unsigned __int64)v30] > v24)
        || (Src = &v31[v29], v31[v29 - 1] < 0) )
      {
        v6 = -70;
        NtfsAttachCorruption_BadFRS(v17, 2, 66490, v24, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(v17, 256LL, 0LL, 0xC9000103BALL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v17, 3221225730LL, 66490LL);
        NtfsRaiseStatusInternal(v17, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66490LL);
        goto LABEL_118;
      }
      memmove(&v59, v31, v28 & 0xF);
      v2 = (__int64)Src;
      v62 = (size_t)Src;
      v10 += v59;
      v66 = v10;
      v27 = v56;
      if ( v10 - 1 > *(_QWORD *)(v56 + 24) )
        goto LABEL_108;
      if ( v65 )
      {
        v59 = 0LL;
        v32 = Size;
        Size += (size_t)Src;
        if ( *(char *)(Size - 1) < 0 )
          v59 = -1LL;
        memmove(&v59, Src, v32);
        v2 = Size;
        v62 = Size;
        v33 = v59 + v71 < 0;
        v34 = v59 + v71;
        v71 += v59;
        v25 = v82;
        if ( v33 )
        {
LABEL_48:
          v27 = v56;
          goto LABEL_49;
        }
        v35 = v69;
        v24 = v10 - v69;
        if ( (_BYTE)v82 )
        {
LABEL_45:
          if ( !v9 )
          {
            LOBYTE(v50) = v25;
            LOBYTE(v49) = v6;
            v36 = NtfsAddNtfsMcbEntry(a2 + 384, v35, v34, v24, v49, v50);
            v25 = v82;
            if ( v36 )
              v55 = 1;
            else
              v9 = 1;
          }
          goto LABEL_48;
        }
        if ( v69 <= v78 && v10 > v78 )
        {
          v61 = v78 + v34 - v69;
          v70 = v61;
          v41 = v10 - v78;
          v63 = v10 - v78;
          v54 = 1;
LABEL_61:
          v57 = v41;
          goto LABEL_45;
        }
        if ( !v54 )
          goto LABEL_45;
        v45 = v57;
        if ( v69 != v57 + v78 || v61 == -1 || v34 != v57 + v61 )
          goto LABEL_45;
LABEL_111:
        v41 = v24 + v45;
        v63 = v41;
        goto LABEL_61;
      }
      v25 = v82;
      if ( !(_BYTE)v82 )
      {
        if ( v10 <= v78 || v69 > v78 )
        {
          if ( v54 && v61 == -1 && v69 == v57 + v78 )
          {
            v57 += v10 - v69;
            v63 = v57;
          }
        }
        else
        {
          v57 = v10 - v78;
          v63 = v10 - v78;
          v61 = -1LL;
          v70 = -1LL;
          v54 = 1;
        }
      }
LABEL_49:
      v26 = 0LL;
    }
    if ( !v9 && !v55 )
    {
      LOBYTE(v50) = v25;
      LOBYTE(v49) = v6;
      v46 = NtfsAddNtfsMcbEntry(a2 + 384, v68, -1LL, 1LL, v49, v50);
      v26 = 0LL;
      if ( !v46 )
LABEL_118:
        v9 = 1;
    }
    v37 = v78;
    if ( v78 < v10 )
      break;
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v58 + 48) )
    {
      ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL, v27, v24);
      v6 = 0;
      v26 = 0LL;
    }
    v43 = *(_QWORD *)(a2 + 168);
    if ( v76[5] )
    {
      LODWORD(v52) = (_DWORD)v26;
      v44 = NtfsLookupExternalAttribute(
              v17,
              v43,
              *(_DWORD *)(a2 + 240),
              (__int64)v26,
              0,
              v26,
              (size_t)v52,
              (__int64)v76);
    }
    else
    {
      LODWORD(v53) = (_DWORD)v26;
      v44 = NtfsLookupInFileRecord(v17, v43, (PCUNICODE_STRING)(a2 + 248), (__int64)v26, 0, v26, v53, (__int64)v76);
    }
    if ( !v44 )
    {
      v37 = v78;
      break;
    }
    v2 = v76[0];
    v56 = v76[0];
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v58 + 48) )
    {
      ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
      v6 = 1;
    }
    v10 = v72;
LABEL_27:
    v20 = *(_QWORD *)(v2 + 16);
    v68 = v20;
    if ( v20 < 0 )
      goto LABEL_126;
    v21 = *(_QWORD *)(v2 + 24);
    v75 = v21;
    if ( v20 - 1 > v21 )
      goto LABEL_126;
    v22 = v78;
    if ( v78 < v20 )
      goto LABEL_127;
    if ( v21 >= v10 )
      goto LABEL_98;
  }
  if ( v6 )
  {
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL, v27, v24);
    v6 = 0;
    v37 = v78;
  }
  v2 = (__int64)v80;
  if ( v54 )
  {
    v38 = v61;
    *v80 = v61;
    *v81 = v57;
    v39 = v38 == -1;
    v40 = 0x7FFFFFFFFFFFFFFFLL;
    if ( !v39 )
    {
LABEL_57:
      LOBYTE(v2) = 1;
      goto LABEL_136;
    }
    goto LABEL_90;
  }
  Buf2 = (void *)v7;
  v42 = v81;
  if ( !(unsigned __int8)NtfsLookupNtfsMcbEntryWithSyncFlag(
                           (int)a2 + 384,
                           v37,
                           (int)v80,
                           (int)v81,
                           0LL,
                           0LL,
                           (__int64)Buf2,
                           v83) )
  {
    LOBYTE(v2) = 0;
    v40 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v10 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v58 + 464)) >> *(_BYTE *)(v58 + 472) )
    {
      v10 = 0x7FFFFFFFFFFFFFFFLL;
      v66 = 0x7FFFFFFFFFFFFFFFLL;
    }
    if ( v10 > v78 )
    {
      *v42 = v10 - v78;
      goto LABEL_136;
    }
    NtfsAttachCorruption_BadFRS(v17, 2, 66764, v24, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(v17, 256LL, 0LL, 0xCB000104CCLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v17, 3221225730LL, 66764LL);
    NtfsRaiseStatusInternal(v17, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66764LL);
LABEL_126:
    v22 = v78;
LABEL_127:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!v17 || (*(_DWORD *)(v17 + 12) & 0x100000) == 0) )
    {
      WPP_SF_xxxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_c963797e85c2196774a8b945532e9800_Traceguids,
        v22,
        *(_QWORD *)(v2 + 16),
        *(_QWORD *)(v2 + 24),
        v10);
    }
    v6 = 101;
    NtfsAttachCorruption_BadFRS(v17, 2, 66405, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(v17, 256LL, 0LL, 0xC700010365LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v17, 3221225730LL, 66405LL);
    NtfsRaiseStatusInternal(v17, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66405LL);
    goto LABEL_136;
  }
  v40 = 0x7FFFFFFFFFFFFFFFLL;
  if ( *(_QWORD *)v2 != -1LL )
    goto LABEL_57;
LABEL_90:
  LOBYTE(v2) = 0;
LABEL_136:
  if ( v9 && v68 != v40 )
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v68, v75, 0LL, v6);
  if ( v6 )
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL, v27, v24);
  if ( *(_WORD *)a2 == 1794 )
    v47 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
  else
    v47 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v47);
  NtfsCleanupAttributeContext(v48, v76);
  return (unsigned __int8)v2;
}
