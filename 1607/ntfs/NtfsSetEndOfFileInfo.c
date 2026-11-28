/*
 * XREFs of NtfsSetEndOfFileInfo @ 0x1C00A9E24
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00A889C (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000EC50 (NtfsUpdateScbFromFileObject.c)
 *     NtfsSetBothCacheSizes @ 0x1C0010E8C (NtfsSetBothCacheSizes.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00163F4 (NtfsUpdateFileDupInfo.c)
 *     NtfsBuildZeroMdl @ 0x1C0022438 (NtfsBuildZeroMdl.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C004711C (TxfOverwriteAttribute.c)
 *     NtfsAddSparseAllocation @ 0x1C009C91C (NtfsAddSparseAllocation.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C009DE90 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0144604 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01448EC (NtfsPrepareForCriticalIo.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     TxfSetAttrSize @ 0x1C01D221C (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetEndOfFileInfo(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v8; // r15
  volatile signed __int32 *v10; // r13
  __int64 v11; // r12
  char v12; // r14
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 result; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  char v22; // r15
  int v23; // r9d
  __int64 v24; // rcx
  int v25; // r8d
  int v26; // eax
  __int64 v27; // r14
  int v28; // ecx
  signed __int64 v29; // rdx
  bool v30; // zf
  signed __int64 v31; // r15
  signed __int64 v32; // rdx
  bool v33; // zf
  signed __int64 v34; // r14
  __int64 v35; // r9
  unsigned __int64 v36; // r8
  int v37; // ecx
  signed __int32 v38; // eax
  int v39; // r14d
  __int64 v40; // rdx
  __int64 v41; // r12
  __int64 v42; // r13
  int v43; // ecx
  signed __int64 v44; // rdx
  bool v45; // zf
  signed __int64 v46; // r14
  int v47; // ecx
  signed __int64 v48; // rdx
  bool v49; // zf
  signed __int64 v50; // r14
  int v51; // eax
  __int64 v52; // r14
  int v53; // edx
  signed __int64 v54; // rcx
  bool v55; // zf
  signed __int64 v56; // r15
  int v57; // edx
  __int64 v58; // rcx
  signed __int64 v59; // r14
  signed __int64 v60; // rdi
  ULONG v61; // r14d
  PMDL v62; // rax
  __int64 v63; // r9
  PMDL v64; // rdi
  PVOID MappedSystemVa; // rcx
  __int64 v66; // rcx
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-128h]
  int v68; // [rsp+38h] [rbp-110h]
  size_t v69; // [rsp+40h] [rbp-108h]
  char v70; // [rsp+50h] [rbp-F8h]
  char v71; // [rsp+51h] [rbp-F7h]
  char v72; // [rsp+52h] [rbp-F6h]
  __int64 v75; // [rsp+68h] [rbp-E0h]
  __int64 v76; // [rsp+70h] [rbp-D8h]
  signed __int64 v77; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v78; // [rsp+88h] [rbp-C0h]
  __int64 v79[15]; // [rsp+90h] [rbp-B8h] BYREF

  v8 = (__int64)a2;
  v10 = (volatile signed __int32 *)a5;
  v78 = a5;
  v11 = *(_QWORD *)(a4 + 168);
  v75 = v11;
  v12 = 1;
  v72 = 0;
  v70 = 0;
  v71 = 0;
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1);
  v13 = **(_QWORD **)(a3 + 24);
  if ( v13 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v14 = 995663LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v14);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x200040) != 0 )
    return 0LL;
  NtfsSnapshotScb(a1, a4);
  if ( *(_BYTE *)(*(_QWORD *)(a3 + 184) + 33LL) )
  {
    if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
    {
      v16 = *(_QWORD *)(a4 + 32);
      v17 = *(_QWORD *)(a4 + 40);
      if ( v17 < v16 && v13 > v17 )
        v13 = *(_QWORD *)(a4 + 40);
      v79[12] = *(_QWORD *)(a4 + 24);
      v79[13] = v16;
      v79[14] = v13;
      NtfsWriteFileSizes(a1, 1, 1);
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
          NtfsUpdateFileDupInfo(a1, v11, (volatile signed __int32 *)a5);
      }
    }
    _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
    return 0LL;
  }
  if ( a5 )
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
  if ( v13 > *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7800LL) )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v14 = 995816LL;
    goto LABEL_6;
  }
  if ( *(_QWORD *)(a1 + 360) )
  {
    v18 = *(_QWORD *)(a4 + 32);
    if ( v13 != v18 && *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( v13 )
      {
        result = TxfSetAttrSize(a1, v13, v13 < v18);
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
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 0LL, 0LL, 0LL);
      }
    }
  }
  v19 = *(_QWORD *)(a4 + 32);
  if ( v19 == v13 && !v71 )
  {
LABEL_248:
    if ( v10 )
      _InterlockedOr(v10 + 1, 0x700000u);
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
      NtfsUpdateFileDupInfo(a1, v11, v10);
    if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
      NtfsDeleteInternalAttributeStream(v66, a4, 0LL);
    return 0LL;
  }
  v72 = 1;
  if ( v13 >= v19 || (result = NtfsPrepareToShrinkFileSize(a1, v8, a4, v13), !(_DWORD)result) )
  {
    v20 = *(_QWORD *)(a4 + 32);
    if ( v13 <= v20 )
      NtfsPostUsnChangeWithOverrideOption(a1, a4, v13, v20 - v13, 0LL);
    else
      NtfsPostUsnChangeWithOverrideOption(a1, a4, v20, v13 - v20, 0LL);
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
    {
      v21 = *(_QWORD *)(v8 + 40);
      if ( v21 && *(_QWORD *)(v21 + 8) )
        goto LABEL_45;
      v22 = 0;
      v70 = 0;
      if ( (*(_DWORD *)(v11 + 4) & 4) == 0 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
      {
        NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
LABEL_45:
        v22 = 1;
        v70 = 1;
      }
    }
    else
    {
      v22 = 0;
    }
    if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
      goto LABEL_118;
    memset(v79, 0, 0x58uLL);
    LODWORD(v69) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a4 + 168),
                             (int)a4 + 248,
                             0LL,
                             0,
                             0LL,
                             v69,
                             (__int64)v79)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 996001, v23, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F32A1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 996001LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 996001LL);
    }
    if ( (__int64)(((v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *(unsigned int *)(v79[1] + 24) - *(_QWORD *)(a4 + 32)) >= *(unsigned int *)(*(_QWORD *)(a4 + 176) + 352LL) )
    {
      NtfsConvertToNonresident(a1, v11, v79[0], 1, v79);
LABEL_117:
      NtfsCleanupAttributeContext(v24, v79);
LABEL_118:
      if ( !v12 )
      {
LABEL_247:
        v8 = (__int64)a2;
        *((_DWORD *)a2 + 20) |= 0x2000u;
        v10 = (volatile signed __int32 *)v78;
        goto LABEL_248;
      }
      v35 = *(_QWORD *)(a4 + 24);
      if ( v13 <= v35 )
      {
        if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
        {
          v38 = NtfsTagFileForStorageNotification(a1, a3, a4, 2LL);
          v39 = v38;
          if ( v38 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v38, 996174LL);
            NtfsRaiseStatusInternal(a1, v39, 0, 0, 996174LL);
          }
        }
        if ( *(__int16 *)(a4 + 444) < 0 && v13 < *(_QWORD *)(a4 + 32) )
        {
          v40 = *(_QWORD *)(a4 + 24);
          if ( v13 + *(unsigned int *)(a4 + 436) - 1LL < v40 )
            NtfsDeleteAllocation(a1, (v40 >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL)) - 1, 1, 1);
        }
        if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0
          && v13 < *(_QWORD *)(a4 + 32)
          && (*(_DWORD *)(*(_QWORD *)(a4 + 176) + 476LL) & (unsigned int)(v13
                                                                        + *(_DWORD *)(*(_QWORD *)(a4 + 176) + 472LL))) < *(__int64 *)(a4 + 24) )
        {
          NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
        }
        _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
      }
      else if ( *(__int16 *)(a4 + 444) < 0 )
      {
        NtfsAddSparseAllocation(a1, a2, a4, v35, v13 - v35);
      }
      else
      {
        v36 = v13;
        if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
        {
          v37 = *(_DWORD *)(a4 + 436);
          if ( v37 )
            v36 = -v37 & (unsigned __int64)(v13 + v37 - 1);
        }
        NtfsAddAllocation(
          a1,
          (__int64)(v36 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL) - v35) >> *(_BYTE *)(*(_QWORD *)(a4 + 176)
                                                                                              + 480LL),
          0,
          0LL);
      }
      v41 = *(_QWORD *)(a4 + 40);
      v76 = *(_QWORD *)(a4 + 448);
      if ( (*(_DWORD *)(v75 + 4) & 4) == 0 )
      {
LABEL_163:
        if ( v13 >= v41 )
        {
LABEL_186:
          if ( *(_BYTE *)(a4 + 444) && v13 < *(_QWORD *)(a4 + 448) )
            *(_QWORD *)(a4 + 448) = v13;
          v51 = *(_DWORD *)(a4 + 184);
          if ( (v51 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v13 )
            goto LABEL_216;
          v52 = *(_QWORD *)(a4 + 448);
          if ( v13 < v52 )
            v52 = v13;
          if ( v52 <= *(_QWORD *)(a4 + 40) )
            goto LABEL_216;
          if ( (v51 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 996312LL);
          v53 = *(_DWORD *)(a4 + 184);
          if ( (v53 & 0x20000) != 0 )
          {
            v54 = *(_QWORD *)(a4 + 448);
            if ( v54 < v52 )
            {
              v55 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
              goto LABEL_211;
            }
            if ( *(_QWORD *)(a4 + 40) > v52 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v52 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v56 = (v52 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v56 < v54 )
                {
                  if ( (v53 & 0x200) != 0 && v54 != v56 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996312LL);
                  *(_QWORD *)(a4 + 448) = v56;
                }
                goto LABEL_215;
              }
              if ( (v53 & 0x200) == 0 )
                goto LABEL_214;
              v55 = v54 == v52;
LABEL_211:
              if ( !v55 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996312LL);
LABEL_214:
              *(_QWORD *)(a4 + 448) = v52;
            }
          }
LABEL_215:
          *(_QWORD *)(a4 + 40) = v52;
LABEL_216:
          *(_QWORD *)(a4 + 32) = v13;
          v57 = *(_DWORD *)(a4 + 184);
          if ( (v57 & 0x20000) != 0 )
          {
            if ( v70 )
            {
              if ( v76 > v13 )
              {
                v58 = *(_QWORD *)(a4 + 176);
                v59 = *(_DWORD *)(v58 + 476) & (unsigned int)(v13 + *(_DWORD *)(v58 + 472));
                v60 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v60 < v59 )
                {
                  if ( (v57 & 0x200) != 0 && *(_QWORD *)(a4 + 448) != v59 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996344LL);
                  *(_QWORD *)(a4 + 448) = v59;
                  v77 = v60;
                  v61 = v59 - v60;
                  v62 = NtfsBuildZeroMdl(v58, v61);
                  v64 = v62;
                  if ( !v62 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 996355LL);
                    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 996355LL);
                  }
                  if ( v62->ByteCount < v61 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 996367LL);
                    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 996367LL);
                  }
                  if ( (v62->MdlFlags & 5) != 0 )
                    MappedSystemVa = v62->MappedSystemVa;
                  else
                    MappedSystemVa = MmMapLockedPagesSpecifyCache(v62, 0, MmCached, 0LL, 0, 0x40000010u);
                  if ( !MappedSystemVa )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 996374LL);
                    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 996374LL);
                  }
                  LOBYTE(v63) = 1;
                  if ( !(unsigned __int8)CcCopyWriteEx(a2, &v77, v61, v63, MappedSystemVa, *(_QWORD *)(a3 + 152)) )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 996386LL);
                    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 996386LL);
                  }
                  if ( (v64->MdlFlags & 5) == 1 )
                    MmUnmapLockedPages(v64->MappedSystemVa, v64);
                  IoFreeMdl(v64);
                }
              }
            }
          }
          v11 = v75;
          NtfsWriteFileSizes(a1, 1, 1);
          goto LABEL_247;
        }
        if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 996295LL);
        v47 = *(_DWORD *)(a4 + 184);
        if ( (v47 & 0x20000) != 0 )
        {
          v48 = *(_QWORD *)(a4 + 448);
          if ( v48 < v13 )
          {
            v49 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
            goto LABEL_181;
          }
          if ( *(_QWORD *)(a4 + 40) > v13 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v13 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v50 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v50 < v48 )
              {
                if ( (v47 & 0x200) != 0 && v48 != v50 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996295LL);
                *(_QWORD *)(a4 + 448) = v50;
              }
              goto LABEL_185;
            }
            if ( (v47 & 0x200) == 0 )
              goto LABEL_184;
            v49 = v48 == v13;
LABEL_181:
            if ( !v49 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996295LL);
LABEL_184:
            *(_QWORD *)(a4 + 448) = v13;
          }
        }
LABEL_185:
        *(_QWORD *)(a4 + 40) = v13;
        goto LABEL_186;
      }
      v42 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 176) + 480LL);
      v41 = v13;
      if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 996267LL);
      v43 = *(_DWORD *)(a4 + 184);
      if ( (v43 & 0x20000) != 0 )
      {
        v44 = *(_QWORD *)(a4 + 448);
        if ( v44 < v13 )
        {
          v45 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
          goto LABEL_158;
        }
        if ( *(_QWORD *)(a4 + 40) > v13 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v13 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v46 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v46 < v44 )
            {
              if ( (v43 & 0x200) != 0 && v44 != v46 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996267LL);
              *(_QWORD *)(a4 + 448) = v46;
            }
            goto LABEL_162;
          }
          if ( (v43 & 0x200) == 0 )
            goto LABEL_161;
          v45 = v44 == v13;
LABEL_158:
          if ( !v45 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996267LL);
LABEL_161:
          *(_QWORD *)(a4 + 448) = v13;
        }
      }
LABEL_162:
      *(_QWORD *)(a4 + 40) = v13;
      NtfsPreloadAllocationInternal(a1, a4, 0, 0, v42, 0LL);
      NtfsPrepareForCriticalIo(a1, a3, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7800LL), 3);
      goto LABEL_163;
    }
    if ( (unsigned int)v13 <= *(_DWORD *)(a4 + 32) )
      v25 = v13;
    else
      v25 = *(_DWORD *)(a4 + 40);
    LOBYTE(v68) = v22 == 0;
    BugCheckOnFailure[0] = v13 - v25;
    NtfsChangeAttributeValue(a1, v11, *(SIZE_T *)BugCheckOnFailure, 1, 0, v68, 0, (__int64)v79);
    v26 = *(_DWORD *)(a4 + 184);
    if ( (v26 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v13 )
      goto LABEL_93;
    v27 = *(_QWORD *)(a4 + 448);
    if ( v13 < v27 )
      v27 = v13;
    if ( v27 <= *(_QWORD *)(a4 + 40) )
    {
LABEL_93:
      *(_QWORD *)(a4 + 32) = v13;
      v24 = *(unsigned int *)(a4 + 184);
      if ( (v24 & 8) == 0 )
      {
LABEL_116:
        v12 = 0;
        goto LABEL_117;
      }
      *(_DWORD *)(a4 + 24) = (v13 + 7) & 0xFFFFFFF8;
      if ( (v24 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 996063LL);
      v24 = *(unsigned int *)(a4 + 184);
      if ( (v24 & 0x20000) != 0 )
      {
        v32 = *(_QWORD *)(a4 + 448);
        if ( v32 < v13 )
        {
          v33 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
          goto LABEL_111;
        }
        if ( *(_QWORD *)(a4 + 40) > v13 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v13 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v34 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v34 < v32 )
            {
              if ( (v24 & 0x200) != 0 && v32 != v34 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996063LL);
              *(_QWORD *)(a4 + 448) = v34;
            }
            goto LABEL_115;
          }
          if ( (v24 & 0x200) == 0 )
            goto LABEL_114;
          v33 = v32 == v13;
LABEL_111:
          if ( !v33 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996063LL);
LABEL_114:
          *(_QWORD *)(a4 + 448) = v13;
        }
      }
LABEL_115:
      *(_QWORD *)(a4 + 40) = v13;
      *(_QWORD *)(a4 + 456) = *(_QWORD *)(a4 + 24);
      goto LABEL_116;
    }
    if ( (v26 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 996053LL);
    v28 = *(_DWORD *)(a4 + 184);
    if ( (v28 & 0x20000) != 0 )
    {
      v29 = *(_QWORD *)(a4 + 448);
      if ( v29 < v27 )
      {
        v30 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
        goto LABEL_88;
      }
      if ( *(_QWORD *)(a4 + 40) > v27 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          if ( v27 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v28 & 0x200) != 0 && v29 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996053LL);
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v31 = (v27 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v31 < v29 )
            {
              if ( (v28 & 0x200) != 0 && v29 != v31 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996053LL);
              *(_QWORD *)(a4 + 448) = v31;
            }
          }
          goto LABEL_92;
        }
        if ( (v28 & 0x200) == 0 )
          goto LABEL_91;
        v30 = v29 == v27;
LABEL_88:
        if ( !v30 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996053LL);
LABEL_91:
        *(_QWORD *)(a4 + 448) = v27;
      }
    }
LABEL_92:
    *(_QWORD *)(a4 + 40) = v27;
    goto LABEL_93;
  }
  return result;
}
