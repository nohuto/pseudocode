/*
 * XREFs of NtfsLookupRealAllocation @ 0x1C0013D20
 * Callers:
 *     NtfsLookupAllocation @ 0x1C0013A5C (NtfsLookupAllocation.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0017670 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00A0E40 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C00A2FB0 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0114838 (NtfsSetTotalAllocatedField.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsLookupLcnWorker @ 0x1C01C9650 (NtfsLookupLcnWorker.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01E732C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsPerformVerifyOperation @ 0x1C021BB9C (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0015010 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0015690 (NtfsDefineNtfsMcbRange.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0016A74 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAcquireResourceShared @ 0x1C0017F38 (NtfsAcquireResourceShared.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_xxxx @ 0x1C003C07C (WPP_SF_xxxx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsLookupRealAllocation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned __int64 *a5,
        __int64 a6,
        PULONG a7)
{
  unsigned __int8 v10; // r13
  __int64 v11; // r12
  ULONG *v12; // r14
  __int64 v13; // rax
  unsigned __int8 v14; // dl
  __int64 v15; // rcx
  __int64 v17; // rcx
  int v18; // r9d
  __int64 v19; // rdx
  char v20; // cl
  char v21; // di
  __int64 v22; // r10
  int v23; // r9d
  __int64 v24; // r8
  char v25; // al
  unsigned __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // r10
  __int64 v29; // rcx
  _BYTE *v30; // rdx
  unsigned __int8 v31; // al
  size_t v32; // r8
  unsigned int v33; // ecx
  char *v34; // rdx
  char *v35; // rdi
  __int64 v36; // rax
  bool v37; // sf
  __int64 v38; // rax
  __int64 v39; // r10
  char v40; // al
  __int64 v41; // rdx
  char v42; // al
  __int64 v43; // rdx
  bool v44; // si
  unsigned __int64 *v45; // r14
  int v46; // r9d
  __int64 v47; // rcx
  __int64 v48; // rcx
  struct _ERESOURCE *v49; // rcx
  __int64 v50; // rcx
  int v51; // [rsp+68h] [rbp-178h]
  int v52; // [rsp+70h] [rbp-170h]
  PULONG v53; // [rsp+80h] [rbp-160h]
  ULONG *v54; // [rsp+80h] [rbp-160h]
  SIZE_T v55; // [rsp+88h] [rbp-158h]
  char v56; // [rsp+98h] [rbp-148h]
  char v57; // [rsp+9Ah] [rbp-146h]
  bool v58; // [rsp+9Bh] [rbp-145h]
  char v59; // [rsp+9Bh] [rbp-145h]
  char v60; // [rsp+9Ch] [rbp-144h]
  unsigned int v61; // [rsp+A0h] [rbp-140h]
  unsigned int v62; // [rsp+A0h] [rbp-140h]
  __int64 v63; // [rsp+A8h] [rbp-138h]
  __int64 v64; // [rsp+B0h] [rbp-130h]
  __int64 v65; // [rsp+B8h] [rbp-128h]
  unsigned __int64 v66; // [rsp+C0h] [rbp-120h]
  __int64 v67; // [rsp+C8h] [rbp-118h] BYREF
  __int64 v68; // [rsp+D0h] [rbp-110h]
  LARGE_INTEGER Interval; // [rsp+D8h] [rbp-108h] BYREF
  _BYTE *v70; // [rsp+E0h] [rbp-100h]
  __int64 v71; // [rsp+E8h] [rbp-F8h]
  __int64 v72; // [rsp+F0h] [rbp-F0h]
  unsigned __int64 v73; // [rsp+F8h] [rbp-E8h]
  __int64 v74; // [rsp+100h] [rbp-E0h]
  __int64 v75; // [rsp+108h] [rbp-D8h]
  __int64 v76; // [rsp+110h] [rbp-D0h]
  __int64 v77; // [rsp+118h] [rbp-C8h]
  __int64 v78; // [rsp+120h] [rbp-C0h]
  void *Src; // [rsp+128h] [rbp-B8h]
  size_t Size; // [rsp+130h] [rbp-B0h]
  __int64 v81; // [rsp+138h] [rbp-A8h]
  __int64 v82; // [rsp+140h] [rbp-A0h]
  __int64 v83[19]; // [rsp+148h] [rbp-98h] BYREF
  __int64 v85; // [rsp+1F8h] [rbp+18h] BYREF

  v85 = a3;
  v68 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v10 = 0;
  v11 = a6;
  v12 = a7;
  LOBYTE(a6) = a6 || a7;
  v56 = 0;
  v57 = 0;
  v66 = 0LL;
  Interval.QuadPart = 0LL;
  v61 = 0;
  v13 = *(_QWORD *)(a1 + 104);
  v58 = *(_BYTE *)(v13 + 24) == 13 && *(_BYTE *)(v13 + 25) == 1;
  while ( 1 )
  {
    v14 = NtfsLookupNtfsMcbEntryWithSyncFlag((int)a2 + 384, a3, (int)a4, (int)a5, 0LL, 0LL, v11, v12);
    if ( v14
      || (a2 == *(_QWORD *)(v68 + 48) || a2 == *(_QWORD *)(v68 + 200))
      && (!v58 || (*(_DWORD *)(v68 + 4) & 0x100) != 0 && a1 != *(_QWORD *)(a1 + 104))
      || (*(_DWORD *)(v68 + 4) & 0x10) != 0 )
    {
      if ( v14 )
      {
        if ( *a4 == -1 )
          return 0;
      }
      else
      {
        *a5 = 0x7FFFFFFFFFFFFFFFLL - a3;
      }
      return v14;
    }
    if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
      break;
    if ( (unsigned __int8)NtfsAcquireResourceShared(v15, a2, 0LL) )
      goto LABEL_20;
    if ( v61 >= 0xB )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 66265LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, *(_QWORD *)(a2 + 168), 66265LL);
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
    ++v61;
  }
  if ( *(_WORD *)a2 == 1794 )
    v17 = a2;
  else
    v17 = *(_QWORD *)(a2 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v17 + 96) + 64LL), 1u);
LABEL_20:
  v78 = 0x7FFFFFFFFFFFFFFFLL;
  memset(v83, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           (__int64)&v85,
                           0,
                           0LL,
                           0,
                           (__int64)v83)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66321, v18, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA900010311LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66321LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66321LL);
  }
  v19 = v83[0];
  v63 = v83[0];
  v20 = *(_BYTE *)(v68 + 480);
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
  {
    v72 = *(__int64 *)(a2 + 24) >> v20;
    v59 = 0;
  }
  else
  {
    v72 = *(__int64 *)(v83[0] + 40) >> v20;
    v59 = 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 )
  {
    ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
    v10 = 1;
    v19 = v63;
  }
  v71 = v75;
  v21 = 0;
  while ( 2 )
  {
    v22 = *(_QWORD *)(v19 + 16);
    v77 = v22;
    v23 = v72;
    if ( v22 < 0 || (v24 = *(_QWORD *)(v19 + 24), v81 = v24, v22 - 1 > v24) || a3 < v22 )
    {
      v48 = a1;
LABEL_124:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (!v48 || (*(_DWORD *)(v48 + 12) & 0x100000) == 0) )
      {
        WPP_SF_xxxx(*((_QWORD *)WPP_GLOBAL_Control + 3), v19, WPP_GLOBAL_Control, a3, v22, *(_QWORD *)(v19 + 24), v72);
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66405, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC700010365LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66405LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66405LL);
    }
    if ( v24 >= v72 )
    {
      v48 = a1;
      if ( v59 || (*(_DWORD *)(a1 + 4) & 4) == 0 )
        goto LABEL_124;
    }
    v82 = v24;
    v78 = v22;
    v25 = NtfsDefineNtfsMcbRange(a2 + 384, v22, v24, v10);
    v27 = (unsigned __int8)a6;
    if ( !v25 )
    {
      v21 = 1;
      v56 = 1;
      if ( (_BYTE)a6 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 66418LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 66418LL);
      }
    }
    v28 = v63;
    v29 = *(_QWORD *)(v63 + 16);
    v64 = v29;
    v76 = v29;
    v65 = 0LL;
    v30 = (_BYTE *)(v63 + *(unsigned __int16 *)(v63 + 32));
    v70 = v30;
    v60 = 0;
    while ( 1 )
    {
      v31 = *v30;
      if ( !*v30 )
        break;
      v74 = v29;
      if ( v29 < 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66456, v26, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC800010398LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66456LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66456LL);
      }
      v32 = v31 & 0xF;
      v33 = v31 >> 4;
      v62 = v33;
      v34 = v30 + 1;
      v70 = v34;
      v67 = 0LL;
      if ( (unsigned int)(v32 - 1) > 7
        || v33 > 8
        || (Size = v33, v26 = v28 + *(unsigned int *)(v28 + 4), (unsigned __int64)&v34[v32 + 1 + v33] > v26)
        || (Src = &v34[v32], v34[v32 - 1] < 0) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66490, v26, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC9000103BALL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66490LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66490LL);
      }
      memmove(&v67, v34, v32);
      v30 = Src;
      v70 = Src;
      v29 = v67 + v64;
      v64 = v29;
      v76 = v29;
      v28 = v63;
      if ( v29 - 1 > *(_QWORD *)(v63 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66508, v26, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCA000103CCLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66508LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66508LL);
      }
      if ( v62 )
      {
        v67 = 0LL;
        v35 = (char *)Src + Size;
        v36 = 0LL;
        if ( *((char *)Src + Size - 1) < 0 )
          v36 = -1LL;
        v67 = v36;
        memmove(&v67, Src, Size);
        v30 = v35;
        v70 = v35;
        v37 = v67 + v65 < 0;
        v38 = v67 + v65;
        v65 += v67;
        v29 = v64;
        v27 = (unsigned __int8)a6;
        if ( v37 )
        {
          v21 = v56;
          goto LABEL_48;
        }
        v39 = v64 - v74;
        if ( !(_BYTE)a6 )
        {
          if ( v74 <= a3 && v64 > a3 )
          {
            v71 = a3 + v38 - v74;
            v75 = v71;
            LODWORD(v26) = v64 - a3;
            v66 = v64 - a3;
            v73 = v64 - a3;
            v57 = 1;
LABEL_66:
            v38 = v65;
            goto LABEL_44;
          }
          if ( v57 )
          {
            LODWORD(v26) = v66;
            if ( v74 == v66 + a3 && v71 != -1 )
            {
              v38 = v65;
              if ( v65 == v66 + v71 )
              {
                v26 = v39 + v66;
                v66 = v26;
                v73 = v26;
              }
              goto LABEL_44;
            }
            goto LABEL_66;
          }
        }
LABEL_44:
        v21 = v56;
        if ( !v56 )
        {
          LOBYTE(v52) = a6;
          LOBYTE(v51) = v10;
          v40 = NtfsAddNtfsMcbEntry(a2 + 384, v74, v38, v39, v51, v52);
          v30 = v70;
          v27 = (unsigned __int8)a6;
          if ( v40 )
          {
            v60 = 1;
          }
          else
          {
            v21 = 1;
            v56 = 1;
          }
          v29 = v64;
        }
LABEL_48:
        v28 = v63;
      }
      else
      {
        v27 = (unsigned __int8)a6;
        if ( !(_BYTE)a6 )
        {
          if ( v29 <= a3 || v74 > a3 )
          {
            if ( v57 )
            {
              if ( v71 == -1 )
              {
                LODWORD(v26) = v66;
                if ( v74 == v66 + a3 )
                {
                  v26 = v29 - v74 + v66;
                  v66 = v26;
                  v73 = v26;
                }
              }
            }
          }
          else
          {
            LODWORD(v26) = v29 - a3;
            v66 = v29 - a3;
            v73 = v29 - a3;
            v71 = -1LL;
            v75 = -1LL;
            v57 = 1;
          }
        }
      }
    }
    if ( !v21 && !v60 )
    {
      LOBYTE(v52) = v27;
      LOBYTE(v51) = v10;
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 384, v77, -1LL, 1LL, v51, v52) )
      {
        v21 = 1;
        v56 = 1;
      }
      v29 = v64;
    }
    if ( a3 >= v29 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v68 + 48) )
      {
        ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL, v27);
        v10 = 0;
      }
      v41 = *(_QWORD *)(a2 + 168);
      if ( v83[5] )
      {
        LODWORD(v53) = 0;
        v42 = NtfsLookupExternalAttribute(a1, v41, 0LL, 0, 0LL, (size_t)v53, (__int64)v83);
      }
      else
      {
        LODWORD(v55) = 0;
        v42 = NtfsLookupInFileRecord(a1, v41, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, v55, (__int64)v83);
      }
      if ( v42 )
      {
        v19 = v83[0];
        v63 = v83[0];
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v68 + 48) )
        {
          ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
          v10 = 1;
          v19 = v63;
        }
        continue;
      }
    }
    break;
  }
  if ( v10 )
  {
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL, v27);
    v10 = 0;
  }
  if ( v57 )
  {
    v43 = v71;
    *a4 = v71;
    *a5 = v66;
    v44 = v43 != -1;
  }
  else
  {
    v54 = v12;
    v45 = a5;
    if ( (unsigned __int8)NtfsLookupNtfsMcbEntryWithSyncFlag((int)a2 + 384, a3, (int)a4, (int)a5, 0LL, 0LL, v11, v54) )
    {
      v44 = *a4 != -1;
    }
    else
    {
      v44 = 0;
      v47 = v64;
      if ( v64 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v68 + 472)) >> *(_BYTE *)(v68 + 480) )
      {
        v47 = 0x7FFFFFFFFFFFFFFFLL;
        v76 = 0x7FFFFFFFFFFFFFFFLL;
      }
      if ( v47 <= a3 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66764, v46, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCB000104CCLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66764LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66764LL);
      }
      *v45 = v47 - a3;
    }
  }
  if ( v21 && v77 != 0x7FFFFFFFFFFFFFFFLL )
  {
    LOBYTE(v51) = v10;
    NtfsUnloadNtfsMcbRange(a2 + 384, v77, v81, 0LL, v51);
  }
  if ( *(_WORD *)a2 == 1794 )
    v49 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
  else
    v49 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v49);
  NtfsCleanupAttributeContext(v50, v83);
  return v44;
}
