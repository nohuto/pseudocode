/*
 * XREFs of NtfsLookupRealAllocationInternal @ 0x1C00335A4
 * Callers:
 *     NtfsLookupAllocation @ 0x1C0009348 (NtfsLookupAllocation.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C001C218 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsSetTotalAllocatedField @ 0x1C009D774 (NtfsSetTotalAllocatedField.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00BB320 (NtfsQueryFileLayoutWorker.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupLcnWorker @ 0x1C01986D0 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C01A0880 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B8094 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsPerformVerifyOperation @ 0x1C0201750 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005398 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C000FD34 (NtfsDefineNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0010280 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireResourceShared @ 0x1C001B744 (NtfsAcquireResourceShared.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_xxxx @ 0x1C00345C4 (WPP_SF_xxxx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

char NtfsLookupRealAllocationInternal(__int64 a1, __int64 a2, char a3, ...)
{
  __int64 v3; // r10
  char v6; // r12
  __int64 *v7; // rdx
  unsigned int v8; // ebx
  __int64 v9; // rax
  char v10; // r13
  char v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rbx
  __int64 v16; // r14
  __int64 v17; // r14
  __int64 v18; // rdx
  char v19; // al
  unsigned __int64 v20; // r9
  char v21; // r10
  char v22; // cl
  __int64 v23; // r14
  char *v24; // rdx
  __int64 v25; // r12
  unsigned __int8 v26; // al
  __int64 v27; // rbx
  size_t v28; // r8
  __int64 v29; // rcx
  char *v30; // rdx
  char *v31; // rbx
  __int64 v32; // rax
  bool v33; // sf
  LONGLONG v34; // r8
  LONGLONG v35; // rcx
  char v36; // al
  char v37; // al
  char v38; // cl
  __int64 v39; // rdx
  char v40; // al
  LONGLONG v41; // rax
  bool v42; // zf
  LONGLONG *v43; // rbx
  int v44; // r9d
  bool v45; // bl
  struct _ERESOURCE *v46; // rcx
  __int64 v47; // rcx
  PULONG v49; // [rsp+38h] [rbp-160h]
  size_t v50; // [rsp+40h] [rbp-158h]
  size_t v51; // [rsp+40h] [rbp-158h]
  char v52; // [rsp+50h] [rbp-148h]
  char v53; // [rsp+51h] [rbp-147h]
  char v54; // [rsp+54h] [rbp-144h]
  char v55; // [rsp+58h] [rbp-140h]
  char v56; // [rsp+59h] [rbp-13Fh]
  LONGLONG v57; // [rsp+60h] [rbp-138h]
  __int64 v58; // [rsp+68h] [rbp-130h] BYREF
  char *v59; // [rsp+70h] [rbp-128h]
  __int64 v60; // [rsp+78h] [rbp-120h]
  LARGE_INTEGER Interval; // [rsp+80h] [rbp-118h] BYREF
  LONGLONG v62; // [rsp+88h] [rbp-110h]
  int v63; // [rsp+90h] [rbp-108h]
  LONGLONG v64; // [rsp+98h] [rbp-100h]
  __int64 v65; // [rsp+A0h] [rbp-F8h]
  __int64 v66; // [rsp+A8h] [rbp-F0h]
  __int64 v67; // [rsp+B0h] [rbp-E8h]
  __int64 v68; // [rsp+B8h] [rbp-E0h]
  __int64 v69; // [rsp+C0h] [rbp-D8h]
  __int64 v70; // [rsp+C8h] [rbp-D0h]
  __int64 v71; // [rsp+D0h] [rbp-C8h]
  char *v72; // [rsp+D8h] [rbp-C0h]
  size_t Size; // [rsp+E0h] [rbp-B8h]
  __int64 v74; // [rsp+E8h] [rbp-B0h]
  LONGLONG v75; // [rsp+F0h] [rbp-A8h]
  __int64 v76; // [rsp+F8h] [rbp-A0h]
  __int64 v77[19]; // [rsp+100h] [rbp-98h] BYREF
  char v78; // [rsp+1A0h] [rbp+8h]
  __int64 v80; // [rsp+1B8h] [rbp+20h] BYREF
  va_list va; // [rsp+1B8h] [rbp+20h]
  LONGLONG *v82; // [rsp+1C0h] [rbp+28h]
  LONGLONG *v83; // [rsp+1C8h] [rbp+30h]
  __int64 *v84; // [rsp+1D0h] [rbp+38h]
  PULONG v85; // [rsp+1D8h] [rbp+40h]
  va_list va1; // [rsp+1E0h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v80 = va_arg(va1, _QWORD);
  v82 = va_arg(va1, LONGLONG *);
  v83 = va_arg(va1, LONGLONG *);
  v84 = va_arg(va1, __int64 *);
  v85 = va_arg(va1, PULONG);
  v3 = v80;
  v60 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v6 = 0;
  v52 = 0;
  v7 = v84;
  v78 = v84 || v85;
  v54 = 0;
  v53 = 0;
  v57 = 0LL;
  Interval.QuadPart = 0LL;
  v8 = 0;
  v9 = *(_QWORD *)(a1 + 104);
  if ( *(_BYTE *)(v9 + 24) != 13 || (v10 = 1, *(_BYTE *)(v9 + 25) != 1) )
    v10 = 0;
  while ( 1 )
  {
    v11 = 0;
    LOBYTE(v12) = NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v3, v82, v83, 0LL, 0LL, v7, v85);
    if ( (_BYTE)v12
      || (a2 == *(_QWORD *)(v60 + 48) || a2 == *(_QWORD *)(v60 + 200))
      && (!v10 || (*(_DWORD *)(v60 + 4) & 0x100) != 0 && a1 != *(_QWORD *)(a1 + 104))
      || (*(_DWORD *)(v60 + 4) & 0x10) != 0 )
    {
      if ( (_BYTE)v12 )
      {
        if ( *v82 == -1 )
          LOBYTE(v12) = 0;
      }
      else
      {
        *v83 = 0x7FFFFFFFFFFFFFFFLL - v80;
      }
      return v12;
    }
    if ( (*(_DWORD *)(a2 + 496) & 0x400000) != 0 )
    {
      if ( !NtfsAcquireResourceShared(v12, a2, 0) )
      {
        if ( v8 >= 0xB )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 66285LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, *(_QWORD *)(a2 + 168), 66285LL);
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
        ++v8;
        v11 = 1;
      }
    }
    else
    {
      NtfsAcquireResourceShared(v12, a2, 1u);
    }
    if ( !v11 )
      break;
    v3 = v80;
    v7 = v84;
  }
  v71 = 0x7FFFFFFFFFFFFFFFLL;
  memset(v77, 0, 0x58uLL);
  LODWORD(v50) = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (int)a2 + 248,
                           (__int64)va,
                           0,
                           0LL,
                           v50,
                           (__int64)v77)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 66341, v14, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA900010325LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 66341LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66341LL);
  }
  v15 = v77[0];
  v65 = v77[0];
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
  {
    v16 = *(_QWORD *)(a2 + 24);
    v55 = 0;
  }
  else
  {
    v16 = *(_QWORD *)(v77[0] + 40);
    v55 = 1;
  }
  v17 = v16 >> *(_BYTE *)(v60 + 480);
  v68 = v17;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 )
  {
    ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
    v6 = 1;
    v52 = 1;
  }
  v62 = v67;
  while ( 2 )
  {
    v18 = *(_QWORD *)(v15 + 16);
    v70 = v18;
    if ( v18 < 0
      || (v13 = *(_QWORD *)(v15 + 24), v75 = v13, v18 - 1 > v13)
      || v80 < v18
      || v13 >= v17 && (v55 || (*(_DWORD *)(a1 + 4) & 4) == 0) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_xxxx(*((_QWORD *)WPP_GLOBAL_Control + 3), v18, v13, v80, v18, *(_QWORD *)(v15 + 24), v17);
      }
      NtfsAttachCorruption_BadFRS(a1, 2, 66425, v14, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC700010379LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 66425LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66425LL);
    }
    v76 = v13;
    v71 = v18;
    LOBYTE(v14) = v6;
    v19 = NtfsDefineNtfsMcbRange(a2 + 384, v18, v13, v14);
    v21 = v78;
    if ( v19 )
    {
      v22 = v54;
    }
    else
    {
      v22 = 1;
      v54 = 1;
      if ( v78 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 66438LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 66438LL);
      }
    }
    v23 = *(_QWORD *)(v15 + 16);
    v69 = v23;
    v66 = 0LL;
    v24 = (char *)(v15 + *(unsigned __int16 *)(v15 + 32));
    v59 = v24;
    v56 = 0;
    v25 = v80;
    while ( 1 )
    {
      v26 = *v24;
      if ( !*v24 )
        break;
      v27 = v23;
      v74 = v23;
      if ( v23 < 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 66476, v20, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC8000103ACLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 66476LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66476LL);
      }
      v28 = v26 & 0xF;
      v29 = v26 >> 4;
      v63 = v26 >> 4;
      v30 = v24 + 1;
      v59 = v30;
      v58 = 0LL;
      if ( (unsigned int)(v28 - 1) > 7
        || (unsigned int)v29 > 8
        || (Size = v26 >> 4, v20 = v65 + *(unsigned int *)(v65 + 4), (unsigned __int64)&v30[v28 + 1 + v29] > v20)
        || (v72 = &v30[v28], v30[v28 - 1] < 0) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 66510, v20, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC9000103CELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 66510LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66510LL);
      }
      memmove(&v58, v30, v28);
      v24 = v72;
      v59 = v72;
      v23 += v58;
      v69 = v23;
      if ( v23 - 1 > *(_QWORD *)(v65 + 24) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 66528, v20, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCA000103E0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 66528LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66528LL);
      }
      if ( v63 )
      {
        v58 = 0LL;
        v31 = &v72[Size];
        v32 = 0LL;
        if ( v72[Size - 1] < 0 )
          v32 = -1LL;
        v58 = v32;
        memmove(&v58, v72, Size);
        v24 = v31;
        v59 = v31;
        v33 = v58 + v66 < 0;
        v34 = v58 + v66;
        v66 += v58;
        v21 = v78;
        if ( v33 )
          goto LABEL_94;
        v20 = v23 - v74;
        if ( !v78 )
        {
          if ( v74 > v25 || v23 <= v25 )
          {
            if ( !v53 || v74 != v57 + v25 || v62 == -1 || v34 != v57 + v62 )
              goto LABEL_81;
            v35 = v20 + v57;
            v64 = v20 + v57;
          }
          else
          {
            v62 = v25 + v34 - v74;
            v67 = v62;
            v35 = v23 - v25;
            v64 = v23 - v25;
            v53 = 1;
          }
          v57 = v35;
        }
LABEL_81:
        v22 = v54;
        if ( v54 )
        {
          v24 = v31;
        }
        else
        {
          v36 = NtfsAddNtfsMcbEntry((_QWORD *)(a2 + 384), v74, v34, v20, v52, v78);
          v24 = v31;
          v21 = v78;
          if ( v36 )
          {
            v56 = 1;
            v25 = v80;
            goto LABEL_94;
          }
          v22 = 1;
          v54 = 1;
          v25 = v80;
        }
      }
      else
      {
        v21 = v78;
        if ( !v78 )
        {
          if ( v27 > v25 || v23 <= v25 )
          {
            if ( v53 && v62 == -1 && v27 == v57 + v25 )
            {
              v57 += v23 - v27;
              v64 = v57;
            }
          }
          else
          {
            v57 = v23 - v25;
            v64 = v23 - v25;
            v62 = -1LL;
            v67 = -1LL;
            v53 = 1;
          }
        }
LABEL_94:
        v22 = v54;
      }
    }
    if ( !v22 && !v56 )
    {
      v37 = NtfsAddNtfsMcbEntry((_QWORD *)(a2 + 384), v70, -1LL, 1uLL, v52, v21);
      v38 = v54;
      if ( !v37 )
        v38 = 1;
      v54 = v38;
      v25 = v80;
    }
    if ( v25 >= v23 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) != 0 || a2 != *(_QWORD *)(v60 + 48) )
      {
        v6 = v52;
      }
      else
      {
        ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v6 = 0;
        v52 = 0;
      }
      v39 = *(_QWORD *)(a2 + 168);
      if ( v77[5] )
      {
        LODWORD(v49) = 0;
        v40 = NtfsLookupExternalAttribute(
                a1,
                v39,
                *(_DWORD *)(a2 + 240),
                (int)a2 + 248,
                0LL,
                0,
                0LL,
                (size_t)v49,
                (__int64)v77);
      }
      else
      {
        LODWORD(v51) = 0;
        v40 = NtfsLookupInFileRecord(a1, v39, (int)a2 + 248, 0LL, 0, 0LL, v51, (__int64)v77);
      }
      if ( v40 )
      {
        v15 = v77[0];
        v65 = v77[0];
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v60 + 48) )
        {
          ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
          v6 = 1;
          v52 = 1;
        }
        v17 = v68;
        continue;
      }
      v25 = v80;
    }
    break;
  }
  if ( v52 )
  {
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
    v52 = 0;
    v25 = v80;
  }
  if ( v53 )
  {
    v41 = v62;
    *v82 = v62;
    *v83 = v57;
    v42 = v41 == -1;
    goto LABEL_123;
  }
  v43 = v82;
  if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v25, v82, v83, 0LL, 0LL, v84, v85) )
  {
    v42 = *v43 == -1;
LABEL_123:
    v45 = !v42;
  }
  else
  {
    v45 = 0;
    if ( v23 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v60 + 472)) >> *(_BYTE *)(v60 + 480) )
      v23 = 0x7FFFFFFFFFFFFFFFLL;
    v69 = v23;
    if ( v23 <= v80 && (a3 & 1) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 66785, v44, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCB000104E1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 66785LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66785LL);
    }
    *v83 = v23 - v80;
  }
  if ( v54 && v70 != 0x7FFFFFFFFFFFFFFFLL )
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v70, v75, 0, v52);
  if ( *(_WORD *)a2 == 1794 )
    v46 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
  else
    v46 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v46);
  NtfsCleanupAttributeContext(v47, v77);
  return v45;
}
