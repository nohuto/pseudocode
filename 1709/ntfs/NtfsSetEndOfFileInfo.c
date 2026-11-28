/*
 * XREFs of NtfsSetEndOfFileInfo @ 0x1C00F3E90
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00F2F90 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000D530 (NtfsUpdateScbFromFileObject.c)
 *     NtfsUpdateFileDupInfo @ 0x1C000E25C (NtfsUpdateFileDupInfo.c)
 *     NtfsSetBothCacheSizes @ 0x1C0017FE0 (NtfsSetBothCacheSizes.c)
 *     NtfsBuildZeroMdl @ 0x1C0026A48 (NtfsBuildZeroMdl.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C004C14C (TxfOverwriteAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C01408BC (NtfsPrepareToShrinkFileSize.c)
 *     NtfsAddSparseAllocation @ 0x1C0154844 (NtfsAddSparseAllocation.c)
 *     NtfsTagFileForStorageNotification @ 0x1C015A498 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C015A77C (NtfsPrepareForCriticalIo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfSetAttrSize @ 0x1C01F9D3C (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetEndOfFileInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v8; // r13
  __int64 v10; // r12
  __int64 v11; // r15
  char v12; // r14
  __int64 v13; // rdi
  int v14; // r9d
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 result; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  char v20; // r12
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // r9d
  __int64 v24; // r8
  int v25; // eax
  __int64 v26; // r14
  int v27; // ecx
  signed __int64 v28; // rdx
  bool v29; // zf
  signed __int64 v30; // r15
  int v31; // ecx
  int v32; // ecx
  signed __int64 v33; // rdx
  bool v34; // zf
  signed __int64 v35; // r14
  __int64 v36; // r9
  unsigned __int64 v37; // r8
  int v38; // ecx
  int v39; // eax
  int v40; // r14d
  __int64 v41; // rdx
  __int64 v42; // r13
  __int64 v43; // r12
  int v44; // ecx
  signed __int64 v45; // rdx
  bool v46; // zf
  signed __int64 v47; // r14
  int v48; // ecx
  signed __int64 v49; // rdx
  bool v50; // zf
  signed __int64 v51; // r14
  int v52; // eax
  __int64 v53; // r14
  int v54; // edx
  signed __int64 v55; // rcx
  bool v56; // zf
  signed __int64 v57; // r15
  __int64 v58; // rcx
  signed __int64 v59; // r14
  signed __int64 v60; // rdi
  ULONG v61; // r14d
  PMDL v62; // rax
  __int64 v63; // r9
  PMDL v64; // rdi
  PVOID MappedSystemVa; // rcx
  int Priority; // [rsp+28h] [rbp-130h]
  int v67; // [rsp+30h] [rbp-128h]
  int v68; // [rsp+38h] [rbp-120h]
  int v69; // [rsp+40h] [rbp-118h]
  char v70; // [rsp+50h] [rbp-108h]
  char v71; // [rsp+51h] [rbp-107h]
  char v72; // [rsp+52h] [rbp-106h]
  char v73; // [rsp+53h] [rbp-105h]
  __int64 v76; // [rsp+68h] [rbp-F0h]
  __int64 v77; // [rsp+70h] [rbp-E8h]
  signed __int64 v78; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v79; // [rsp+90h] [rbp-C8h]
  _QWORD v80[12]; // [rsp+A0h] [rbp-B8h] BYREF
  _QWORD v81[3]; // [rsp+100h] [rbp-58h] BYREF

  v8 = a2;
  v10 = a5;
  v79 = a5;
  v11 = *(_QWORD *)(a4 + 168);
  v76 = v11;
  v12 = 1;
  v72 = 0;
  v70 = 0;
  v71 = 0;
  v73 = 0;
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL, a4);
  v13 = **(_QWORD **)(a3 + 24);
  if ( (*(_DWORD *)(a4 + 496) & 0x200040) != 0 )
    return 0LL;
  NtfsSnapshotScb(a1, a4);
  if ( *(_BYTE *)(*(_QWORD *)(a3 + 184) + 33LL) )
  {
    if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
    {
      v15 = *(_QWORD *)(a4 + 32);
      v16 = *(_QWORD *)(a4 + 40);
      if ( v16 < v15 && v13 > v16 )
        v13 = *(_QWORD *)(a4 + 40);
      v81[0] = *(_QWORD *)(a4 + 24);
      v81[1] = v15;
      v81[2] = v13;
      NtfsWriteFileSizes(a1, a4, v81, 1, 1, 1);
    }
    if ( a6 )
    {
      NtfsUpdateScbFromFileObject(v8, a4, 1);
      if ( (*(_DWORD *)(v11 + 4) & 0x10) != 0 )
      {
        NtfsUpdateStandardInformation(a1, v11);
        *(_DWORD *)(v11 + 4) &= ~0x10u;
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_DWORD *)(a4 + 436) )
      {
        if ( !*(_DWORD *)(a4 + 192) )
          NtfsUpdateFileDupInfo(a1, v11, (_QWORD *)a5);
      }
    }
    _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
    return 0LL;
  }
  if ( a5 )
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
  if ( v13 <= *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7784LL) )
  {
    if ( *(_QWORD *)(a1 + 360) )
    {
      v18 = *(_QWORD *)(a4 + 32);
      if ( v13 != v18 && *(_DWORD *)(a4 + 240) == 128 )
      {
        if ( v13 )
        {
          LOBYTE(v14) = 1;
          result = TxfSetAttrSize(a1, a4, v8, v14, v13, v13 < v18);
          if ( (_DWORD)result )
            return result;
        }
        else
        {
          TxfOverwriteAttribute(a1, a4, 0LL, 0);
        }
        if ( v13 == *(_QWORD *)(a4 + 32) )
        {
          v71 = 1;
          NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
        }
      }
    }
    v19 = *(_QWORD *)(a4 + 32);
    if ( v19 == v13 && !v71 )
      goto LABEL_254;
    v72 = 1;
    if ( v13 >= v19 )
    {
      v20 = 0;
    }
    else
    {
      result = NtfsPrepareToShrinkFileSize(a1, v8, a4, v13);
      v20 = 0;
      if ( (_DWORD)result )
        return result;
    }
    v21 = *(_QWORD *)(a4 + 32);
    if ( v13 <= v21 )
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, v13, v21 - v13, 0LL);
    else
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 2, 0, v21, v13 - v21, 0LL);
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
    {
      v22 = *(_QWORD *)(v8 + 40);
      if ( v22 && *(_QWORD *)(v22 + 8) )
      {
        v20 = 1;
        v70 = 1;
      }
      else
      {
        v70 = 0;
        if ( (*(_DWORD *)(v11 + 4) & 4) == 0 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
        {
          NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
          v20 = 1;
          v70 = 1;
          v73 = 1;
        }
      }
    }
    else
    {
      v20 = 0;
    }
    if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
    {
LABEL_123:
      if ( !v12 )
      {
        v11 = v76;
LABEL_253:
        *(_DWORD *)(v8 + 80) |= 0x2000u;
        v10 = v79;
LABEL_254:
        if ( v10 )
          _InterlockedOr((volatile signed __int32 *)(v10 + 4), 0x700000u);
        else
          *(_DWORD *)(v8 + 80) |= 0x1000u;
        NtfsUpdateScbFromFileObject(v8, a4, a6);
        if ( (*(_DWORD *)(v11 + 4) & 0x10) != 0 )
        {
          NtfsUpdateStandardInformation(a1, v11);
          *(_DWORD *)(v11 + 4) &= ~0x10u;
        }
        if ( v72 || v71 )
          _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
        NtfsCheckpointCurrentTransaction(a1);
        if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
          NtfsTagFileForStorageNotification(a1, a3, a4, 1LL);
        if ( v70 )
          NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v8, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
        if ( a6 )
          NtfsUpdateFileDupInfo(a1, v11, (_QWORD *)v10);
        if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) || v73 && (*(_DWORD *)(a4 + 184) & 0x400) == 0 )
          NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
        return 0LL;
      }
      v36 = *(_QWORD *)(a4 + 24);
      if ( v13 <= v36 )
      {
        if ( (*(_DWORD *)(v76 + 4) & 4) != 0 )
        {
          v39 = NtfsTagFileForStorageNotification(a1, a3, a4, 2LL);
          v40 = v39;
          if ( v39 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v39, 996654LL);
            NtfsRaiseStatusInternal(a1, v40, 0, 0, 996654LL);
          }
        }
        if ( *(__int16 *)(a4 + 444) < 0 && v13 < *(_QWORD *)(a4 + 32) )
        {
          v41 = *(_QWORD *)(a4 + 24);
          if ( v13 + *(unsigned int *)(a4 + 436) - 1LL < v41 )
            NtfsDeleteAllocation(a1, (v41 >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL)) - 1, 1, 1);
        }
        if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0
          && v13 < *(_QWORD *)(a4 + 32)
          && (*(int *)(*(_QWORD *)(a4 + 176) + 476LL) & (v13 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL))) < *(_QWORD *)(a4 + 24) )
        {
          NtfsDeleteAllocation(a1, -1, 1, 1);
        }
        _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
      }
      else if ( *(__int16 *)(a4 + 444) < 0 )
      {
        NtfsAddSparseAllocation(a1, v13 - v36);
      }
      else
      {
        v37 = v13;
        if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
        {
          v38 = *(_DWORD *)(a4 + 436);
          if ( v38 )
            v37 = -v38 & (unsigned __int64)(v13 + v38 - 1);
        }
        NtfsAddAllocation(
          a1,
          (__int64)(v37 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL) - v36) >> *(_BYTE *)(*(_QWORD *)(a4 + 176)
                                                                                              + 480LL),
          0,
          0LL);
      }
      v42 = *(_QWORD *)(a4 + 40);
      v77 = *(_QWORD *)(a4 + 448);
      if ( (*(_DWORD *)(v76 + 4) & 4) == 0 )
      {
LABEL_168:
        if ( v13 >= v42 )
        {
LABEL_191:
          if ( *(_BYTE *)(a4 + 444) && v13 < *(_QWORD *)(a4 + 448) )
            *(_QWORD *)(a4 + 448) = v13;
          v52 = *(_DWORD *)(a4 + 184);
          if ( (v52 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v13 )
            goto LABEL_221;
          v53 = *(_QWORD *)(a4 + 448);
          if ( v13 < v53 )
            v53 = v13;
          if ( v53 <= *(_QWORD *)(a4 + 40) )
            goto LABEL_221;
          if ( (v52 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 996792LL);
          v54 = *(_DWORD *)(a4 + 184);
          if ( (v54 & 0x20000) != 0 )
          {
            v55 = *(_QWORD *)(a4 + 448);
            if ( v55 < v53 )
            {
              v56 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
              goto LABEL_216;
            }
            if ( *(_QWORD *)(a4 + 40) > v53 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v53 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v57 = (v53 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v57 < v55 )
                {
                  if ( (v54 & 0x200) != 0 && v55 != v57 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996792LL);
                  *(_QWORD *)(a4 + 448) = v57;
                }
                goto LABEL_220;
              }
              if ( (v54 & 0x200) == 0 )
                goto LABEL_219;
              v56 = v55 == v53;
LABEL_216:
              if ( !v56 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996792LL);
LABEL_219:
              *(_QWORD *)(a4 + 448) = v53;
            }
          }
LABEL_220:
          *(_QWORD *)(a4 + 40) = v53;
LABEL_221:
          *(_QWORD *)(a4 + 32) = v13;
          v58 = *(unsigned int *)(a4 + 184);
          if ( (v58 & 0x20000) != 0 )
          {
            if ( v70 )
            {
              if ( v77 > v13 )
              {
                v59 = *(int *)(*(_QWORD *)(a4 + 176) + 476LL) & (v13 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL));
                v60 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v60 < v59 )
                {
                  if ( (v58 & 0x200) != 0 && *(_QWORD *)(a4 + 448) != v59 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996824LL);
                  *(_QWORD *)(a4 + 448) = v59;
                  v78 = v60;
                  v61 = v59 - v60;
                  v62 = NtfsBuildZeroMdl(v58, v61);
                  v64 = v62;
                  if ( !v62 )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 996835LL);
                    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 996835LL);
                  }
                  if ( v62->ByteCount < v61 )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 996847LL);
                    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 996847LL);
                  }
                  if ( (v62->MdlFlags & 5) != 0 )
                    MappedSystemVa = v62->MappedSystemVa;
                  else
                    MappedSystemVa = MmMapLockedPagesSpecifyCache(v62, 0, MmCached, 0LL, 0, 0x40000010u);
                  if ( !MappedSystemVa )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 996854LL);
                    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 996854LL);
                  }
                  LOBYTE(v63) = 1;
                  if ( !(unsigned __int8)CcCopyWriteEx(a2, &v78, v61, v63, MappedSystemVa, *(_QWORD *)(a3 + 152)) )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 996866LL);
                    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 996866LL);
                  }
                  if ( (v64->MdlFlags & 5) == 1 )
                    MmUnmapLockedPages(v64->MappedSystemVa, v64);
                  IoFreeMdl(v64);
                }
              }
            }
          }
          v11 = v76;
          NtfsWriteFileSizes(a1, a4, 0LL, (*(_DWORD *)(v76 + 4) & 4) != 0, 1, 1);
          v8 = a2;
          goto LABEL_253;
        }
        if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 996775LL);
        v48 = *(_DWORD *)(a4 + 184);
        if ( (v48 & 0x20000) != 0 )
        {
          v49 = *(_QWORD *)(a4 + 448);
          if ( v49 < v13 )
          {
            v50 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
            goto LABEL_186;
          }
          if ( *(_QWORD *)(a4 + 40) > v13 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v13 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v51 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v51 < v49 )
              {
                if ( (v48 & 0x200) != 0 && v49 != v51 && (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996775LL);
                *(_QWORD *)(a4 + 448) = v51;
              }
              goto LABEL_190;
            }
            if ( (v48 & 0x200) == 0 )
              goto LABEL_189;
            v50 = v49 == v13;
LABEL_186:
            if ( !v50 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996775LL);
LABEL_189:
            *(_QWORD *)(a4 + 448) = v13;
          }
        }
LABEL_190:
        *(_QWORD *)(a4 + 40) = v13;
        goto LABEL_191;
      }
      v43 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 176) + 480LL);
      v42 = v13;
      if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 996747LL);
      v44 = *(_DWORD *)(a4 + 184);
      if ( (v44 & 0x20000) != 0 )
      {
        v45 = *(_QWORD *)(a4 + 448);
        if ( v45 < v13 )
        {
          v46 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
          goto LABEL_163;
        }
        if ( *(_QWORD *)(a4 + 40) > v13 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v13 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v47 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v47 < v45 )
            {
              if ( (v44 & 0x200) != 0 && v45 != v47 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996747LL);
              *(_QWORD *)(a4 + 448) = v47;
            }
            goto LABEL_167;
          }
          if ( (v44 & 0x200) == 0 )
            goto LABEL_166;
          v46 = v45 == v13;
LABEL_163:
          if ( !v46 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996747LL);
LABEL_166:
          *(_QWORD *)(a4 + 448) = v13;
        }
      }
LABEL_167:
      *(_QWORD *)(a4 + 40) = v13;
      NtfsPreloadAllocation(a1, a4, 0LL, v43);
      NtfsPrepareForCriticalIo(a1, a3, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7784LL), 3);
      goto LABEL_168;
    }
    memset(v80, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a4 + 168),
            (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
            *(_DWORD *)(a4 + 240),
            (PCUNICODE_STRING)(a4 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v80)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 996481, v23, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3481LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 996481LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 996481LL);
    }
    if ( (__int64)(((v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *(unsigned int *)(v80[1] + 24LL) - *(_QWORD *)(a4 + 32)) >= *(unsigned int *)(*(_QWORD *)(a4 + 176) + 352LL) )
    {
      NtfsConvertToNonresident(a1, v11, (__int64)v80);
LABEL_115:
      if ( v80[2] )
      {
        CcUnpinData((PVOID)v80[2]);
        v80[2] = 0LL;
      }
      if ( v80[5] )
      {
        CcUnpinData((PVOID)v80[5]);
        v80[5] = 0LL;
      }
      if ( v80[9] )
        CcUnpinData((PVOID)v80[9]);
      v8 = a2;
      goto LABEL_123;
    }
    if ( (unsigned int)v13 <= *(_DWORD *)(a4 + 32) )
      v24 = (unsigned int)v13;
    else
      v24 = *(unsigned int *)(a4 + 40);
    LOBYTE(v69) = 0;
    LOBYTE(v68) = v20 == 0;
    LOBYTE(v67) = 0;
    LOBYTE(Priority) = 1;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, v11, v24, 0LL, v13 - v24, Priority, v67, v68, v69, v80);
    v25 = *(_DWORD *)(a4 + 184);
    if ( (v25 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v13 )
      goto LABEL_91;
    v26 = *(_QWORD *)(a4 + 448);
    if ( v13 < v26 )
      v26 = v13;
    if ( v26 <= *(_QWORD *)(a4 + 40) )
    {
LABEL_91:
      *(_QWORD *)(a4 + 32) = v13;
      v31 = *(_DWORD *)(a4 + 184);
      if ( (v31 & 8) == 0 )
      {
LABEL_114:
        v12 = 0;
        goto LABEL_115;
      }
      *(_DWORD *)(a4 + 24) = (v13 + 7) & 0xFFFFFFF8;
      if ( (v31 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 996543LL);
      v32 = *(_DWORD *)(a4 + 184);
      if ( (v32 & 0x20000) != 0 )
      {
        v33 = *(_QWORD *)(a4 + 448);
        if ( v33 < v13 )
        {
          v34 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
          goto LABEL_109;
        }
        if ( *(_QWORD *)(a4 + 40) > v13 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v13 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v35 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v35 < v33 )
            {
              if ( (v32 & 0x200) != 0 && v33 != v35 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996543LL);
              *(_QWORD *)(a4 + 448) = v35;
            }
            goto LABEL_113;
          }
          if ( (v32 & 0x200) == 0 )
            goto LABEL_112;
          v34 = v33 == v13;
LABEL_109:
          if ( !v34 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996543LL);
LABEL_112:
          *(_QWORD *)(a4 + 448) = v13;
        }
      }
LABEL_113:
      *(_QWORD *)(a4 + 40) = v13;
      *(_QWORD *)(a4 + 456) = *(_QWORD *)(a4 + 24);
      goto LABEL_114;
    }
    if ( (v25 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 996533LL);
    v27 = *(_DWORD *)(a4 + 184);
    if ( (v27 & 0x20000) != 0 )
    {
      v28 = *(_QWORD *)(a4 + 448);
      if ( v28 < v26 )
      {
        v29 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
        goto LABEL_86;
      }
      if ( *(_QWORD *)(a4 + 40) > v26 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          if ( v26 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v27 & 0x200) != 0 && v28 != 0x7FFFFFFFFFFFFFFFLL && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996533LL);
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v30 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v30 < v28 )
            {
              if ( (v27 & 0x200) != 0 && v28 != v30 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996533LL);
              *(_QWORD *)(a4 + 448) = v30;
            }
          }
          goto LABEL_90;
        }
        if ( (v27 & 0x200) == 0 )
          goto LABEL_89;
        v29 = v28 == v26;
LABEL_86:
        if ( !v29 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 996533LL);
LABEL_89:
        *(_QWORD *)(a4 + 448) = v26;
      }
    }
LABEL_90:
    *(_QWORD *)(a4 + 40) = v26;
    goto LABEL_91;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 996295LL);
  return 3221225485LL;
}
