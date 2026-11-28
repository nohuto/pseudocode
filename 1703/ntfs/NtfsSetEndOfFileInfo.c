/*
 * XREFs of NtfsSetEndOfFileInfo @ 0x1C00FA2AC
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00FB66C (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsUpdateFileDupInfo @ 0x1C0001D74 (NtfsUpdateFileDupInfo.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C001428C (NtfsSetBothCacheSizes.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0018AC0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsBuildZeroMdl @ 0x1C0022BB8 (NtfsBuildZeroMdl.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0048B04 (TxfOverwriteAttribute.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C00A2A6C (NtfsPrepareToShrinkFileSize.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAddSparseAllocation @ 0x1C011B900 (NtfsAddSparseAllocation.c)
 *     NtfsTagFileForStorageNotification @ 0x1C013CF78 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C013E15C (NtfsPrepareForCriticalIo.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     TxfSetAttrSize @ 0x1C01E8C90 (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetEndOfFileInfo(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v8; // r15
  __int64 v10; // r13
  __int64 v11; // r12
  char v12; // r14
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 result; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  char v19; // r15
  __int64 v20; // r9
  unsigned __int64 v21; // r8
  int v22; // ecx
  __int64 v23; // r12
  int v24; // eax
  int v25; // edx
  __int64 v26; // rcx
  __int64 v27; // rax
  _FILE_OBJECT *v28; // r14
  int v29; // r9d
  __int64 v30; // rcx
  unsigned int v31; // r8d
  int v32; // eax
  __int64 v33; // r14
  int v34; // ecx
  signed __int64 v35; // rdx
  bool v36; // zf
  signed __int64 v37; // r15
  signed __int64 v38; // rdx
  bool v39; // zf
  signed __int64 v40; // r14
  int v41; // ecx
  int v42; // r14d
  LONGLONG v43; // r13
  int v44; // ecx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r9
  signed __int64 v51; // rdx
  bool v52; // zf
  signed __int64 v53; // r14
  signed __int64 v54; // rdx
  bool v55; // zf
  signed __int64 v56; // r14
  __int64 v57; // r14
  int v58; // edx
  signed __int64 v59; // rcx
  bool v60; // zf
  signed __int64 v61; // r15
  __int64 v62; // rcx
  signed __int64 v63; // r14
  signed __int64 v64; // rdi
  ULONG v65; // r14d
  PMDL v66; // rax
  __int64 v67; // r9
  PMDL v68; // rdi
  PVOID MappedSystemVa; // rcx
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-128h]
  size_t v71; // [rsp+40h] [rbp-108h]
  char v72; // [rsp+50h] [rbp-F8h]
  char v73; // [rsp+51h] [rbp-F7h]
  char v74; // [rsp+52h] [rbp-F6h]
  __int64 v77; // [rsp+68h] [rbp-E0h]
  __int64 v78; // [rsp+70h] [rbp-D8h]
  signed __int64 v79; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v80; // [rsp+88h] [rbp-C0h]
  __int64 v81[12]; // [rsp+90h] [rbp-B8h] BYREF
  _QWORD v82[3]; // [rsp+F0h] [rbp-58h] BYREF

  v8 = (__int64)a2;
  v10 = a5;
  v80 = a5;
  v11 = *(_QWORD *)(a4 + 168);
  v77 = v11;
  v12 = 1;
  v74 = 0;
  v72 = 0;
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
      v14 = *(_QWORD *)(a4 + 32);
      v15 = *(_QWORD *)(a4 + 40);
      if ( v15 < v14 && v13 > v15 )
        v13 = *(_QWORD *)(a4 + 40);
      v82[0] = *(_QWORD *)(a4 + 24);
      v82[1] = v14;
      v82[2] = v13;
      NtfsWriteFileSizes(a1, a4, v82, 1, 1, 1);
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
  if ( v13 <= *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7848LL) )
  {
    if ( *(_QWORD *)(a1 + 360) )
    {
      v45 = *(_QWORD *)(a4 + 32);
      if ( v13 != v45 && *(_DWORD *)(a4 + 240) == 128 )
      {
        if ( v13 )
        {
          result = TxfSetAttrSize(a1, v13, v13 < v45);
          if ( (_DWORD)result )
            return result;
        }
        else
        {
          TxfOverwriteAttribute(a1, a4, 0LL, 0);
        }
        if ( v13 == *(_QWORD *)(a4 + 32) )
        {
          v73 = 1;
          NtfsPostUsnChangeWithOverrideOption(a1, a4, 4u, 0, 0LL, 0LL, 0LL);
        }
      }
    }
    v17 = *(_QWORD *)(a4 + 32);
    if ( v17 == v13 && !v73 )
    {
LABEL_37:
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
      if ( v74 || v73 )
        _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
      NtfsCheckpointCurrentTransaction(a1);
      if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
        NtfsTagFileForStorageNotification(a1, a3, a4, 1LL);
      if ( v72 )
        NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v8, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
      if ( a6 )
        NtfsUpdateFileDupInfo(a1, v11, (_QWORD *)v10);
      if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
        NtfsDeleteInternalAttributeStream(v26, a4, 0, 0);
      return 0LL;
    }
    v74 = 1;
    if ( v13 < v17 )
    {
      result = NtfsPrepareToShrinkFileSize(a1, v8, a4, v13);
      if ( (_DWORD)result )
        return result;
    }
    v18 = *(_QWORD *)(a4 + 32);
    if ( v13 <= v18 )
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 4u, 0, v13, v18 - v13, 0LL);
    else
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 2u, 0, v18, v13 - v18, 0LL);
    if ( !*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
    {
      v19 = 0;
      goto LABEL_22;
    }
    v27 = *(_QWORD *)(v8 + 40);
    if ( !v27 || !*(_QWORD *)(v27 + 8) )
    {
      v19 = 0;
      v72 = 0;
      if ( (*(_DWORD *)(v11 + 4) & 4) != 0 || (*(_DWORD *)(a3 + 16) & 2) != 0 )
      {
LABEL_22:
        if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
          goto LABEL_23;
        memset(v81, 0, 0x58uLL);
        LODWORD(v71) = 0;
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a4 + 168),
                (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
                *(_DWORD *)(a4 + 240),
                (PCUNICODE_STRING)(a4 + 248),
                0LL,
                0,
                0LL,
                v71,
                (__int64)v81)
          && (*(_DWORD *)(a4 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 996100, v29, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168));
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3304LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 996100LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 996100LL);
        }
        if ( (__int64)(((v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *(unsigned int *)(v81[1] + 24) - *(_QWORD *)(a4 + 32)) >= *(unsigned int *)(*(_QWORD *)(a4 + 176) + 352LL) )
        {
          NtfsConvertToNonresident(a1, v11, (int *)v81[0], 1, v81);
LABEL_134:
          NtfsCleanupAttributeContext(v30, v81);
LABEL_23:
          if ( !v12 )
          {
LABEL_36:
            v8 = (__int64)a2;
            *((_DWORD *)a2 + 20) |= 0x2000u;
            v10 = v80;
            goto LABEL_37;
          }
          v20 = *(_QWORD *)(a4 + 24);
          if ( v13 <= v20 )
          {
            if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
            {
              v42 = NtfsTagFileForStorageNotification(a1, a3, a4, 2LL);
              if ( v42 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, v42, 996273LL);
                NtfsRaiseStatusInternal(a1, v42, 0, 0, 996273LL);
              }
            }
            if ( *(__int16 *)(a4 + 444) >= 0 || v13 >= *(_QWORD *)(a4 + 32) )
            {
              v28 = a2;
            }
            else
            {
              v46 = *(unsigned int *)(a4 + 436);
              v47 = v13 + v46 - 1;
              v48 = *(_QWORD *)(a4 + 24);
              v28 = a2;
              if ( v47 < v48 )
                NtfsDeleteAllocation(
                  a1,
                  a2,
                  (struct _CC_FILE_SIZES *)a4,
                  (__int64)(-(int)v46 & (unsigned __int64)v47) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL),
                  (v48 >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL)) - 1,
                  1,
                  1);
            }
            if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0 && v13 < *(_QWORD *)(a4 + 32) )
            {
              v49 = *(_QWORD *)(a4 + 176);
              v50 = *(_DWORD *)(v49 + 476) & (unsigned int)(v13 + *(_DWORD *)(v49 + 472));
              if ( v50 < *(_QWORD *)(a4 + 24) )
                NtfsDeleteAllocation(
                  a1,
                  v28,
                  (struct _CC_FILE_SIZES *)a4,
                  v50 >> *(_BYTE *)(v49 + 480),
                  0x7FFFFFFFFFFFFFFFLL,
                  1,
                  1);
            }
            _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
          }
          else if ( *(__int16 *)(a4 + 444) < 0 )
          {
            NtfsAddSparseAllocation(a1, v13 - v20);
          }
          else
          {
            v21 = v13;
            if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
            {
              v22 = *(_DWORD *)(a4 + 436);
              if ( v22 )
                v21 = -v22 & (unsigned __int64)(v13 + v22 - 1);
            }
            NtfsAddAllocation(
              a1,
              a2,
              a4,
              (*(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL) + v20) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL),
              (__int64)(v21 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL) - v20) >> *(_BYTE *)(*(_QWORD *)(a4 + 176)
                                                                                                  + 480LL),
              0,
              0LL);
          }
          v23 = *(_QWORD *)(a4 + 40);
          v78 = *(_QWORD *)(a4 + 448);
          if ( (*(_DWORD *)(v77 + 4) & 4) == 0 )
          {
LABEL_31:
            if ( v13 >= v23 )
            {
LABEL_32:
              if ( *(_BYTE *)(a4 + 444) && v13 < *(_QWORD *)(a4 + 448) )
                *(_QWORD *)(a4 + 448) = v13;
              v24 = *(_DWORD *)(a4 + 184);
              if ( (v24 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v13 )
                goto LABEL_34;
              v57 = *(_QWORD *)(a4 + 448);
              if ( v13 < v57 )
                v57 = v13;
              if ( v57 <= *(_QWORD *)(a4 + 40) )
                goto LABEL_34;
              if ( (v24 & 0x200) != 0 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 996411LL);
              v58 = *(_DWORD *)(a4 + 184);
              if ( (v58 & 0x20000) != 0 )
              {
                v59 = *(_QWORD *)(a4 + 448);
                if ( v59 < v57 )
                {
                  v60 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
                  goto LABEL_234;
                }
                if ( *(_QWORD *)(a4 + 40) > v57 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v57 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v61 = (v57 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v61 < v59 )
                    {
                      if ( (v58 & 0x200) != 0 && v59 != v61 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996411LL);
                      *(_QWORD *)(a4 + 448) = v61;
                    }
                    goto LABEL_238;
                  }
                  if ( (v58 & 0x200) == 0 )
                    goto LABEL_237;
                  v60 = v59 == v57;
LABEL_234:
                  if ( !v60 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996411LL);
LABEL_237:
                  *(_QWORD *)(a4 + 448) = v57;
                }
              }
LABEL_238:
              *(_QWORD *)(a4 + 40) = v57;
LABEL_34:
              *(_QWORD *)(a4 + 32) = v13;
              v25 = *(_DWORD *)(a4 + 184);
              if ( (v25 & 0x20000) != 0 )
              {
                if ( v72 )
                {
                  if ( v78 > v13 )
                  {
                    v62 = *(_QWORD *)(a4 + 176);
                    v63 = *(_DWORD *)(v62 + 476) & (unsigned int)(v13 + *(_DWORD *)(v62 + 472));
                    v64 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v64 < v63 )
                    {
                      if ( (v25 & 0x200) != 0 && *(_QWORD *)(a4 + 448) != v63 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996443LL);
                      *(_QWORD *)(a4 + 448) = v63;
                      v79 = v64;
                      v65 = v63 - v64;
                      v66 = NtfsBuildZeroMdl(v62, v65);
                      v68 = v66;
                      if ( !v66 )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 996454LL);
                        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 996454LL);
                      }
                      if ( v66->ByteCount < v65 )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 996466LL);
                        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 996466LL);
                      }
                      if ( (v66->MdlFlags & 5) != 0 )
                        MappedSystemVa = v66->MappedSystemVa;
                      else
                        MappedSystemVa = MmMapLockedPagesSpecifyCache(v66, 0, MmCached, 0LL, 0, 0x40000010u);
                      if ( !MappedSystemVa )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 996473LL);
                        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 996473LL);
                      }
                      LOBYTE(v67) = 1;
                      if ( !(unsigned __int8)CcCopyWriteEx(a2, &v79, v65, v67, MappedSystemVa, *(_QWORD *)(a3 + 152)) )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 996485LL);
                        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 996485LL);
                      }
                      if ( (v68->MdlFlags & 5) == 1 )
                        MmUnmapLockedPages(v68->MappedSystemVa, v68);
                      IoFreeMdl(v68);
                    }
                  }
                }
              }
              v11 = v77;
              NtfsWriteFileSizes(a1, a4, 0LL, (*(_DWORD *)(v77 + 4) & 4) != 0, 1, 1);
              goto LABEL_36;
            }
            if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 996394LL);
            v41 = *(_DWORD *)(a4 + 184);
            if ( (v41 & 0x20000) == 0 )
            {
LABEL_146:
              *(_QWORD *)(a4 + 40) = v13;
              goto LABEL_32;
            }
            v54 = *(_QWORD *)(a4 + 448);
            if ( v54 >= v13 )
            {
              if ( *(_QWORD *)(a4 + 40) <= v13 )
                goto LABEL_146;
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v13 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v56 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v56 < v54 )
                {
                  if ( (v41 & 0x200) != 0 && v54 != v56 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996394LL);
                  *(_QWORD *)(a4 + 448) = v56;
                }
                goto LABEL_146;
              }
              if ( (v41 & 0x200) == 0 )
              {
LABEL_212:
                *(_QWORD *)(a4 + 448) = v13;
                goto LABEL_146;
              }
              v55 = v54 == v13;
            }
            else
            {
              v55 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
            }
            if ( !v55 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996394LL);
            goto LABEL_212;
          }
          v43 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 176) + 480LL);
          v23 = v13;
          if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 996366LL);
          v44 = *(_DWORD *)(a4 + 184);
          if ( (v44 & 0x20000) == 0 )
          {
LABEL_158:
            *(_QWORD *)(a4 + 40) = v13;
            NtfsPreloadAllocation(a1, a4, 0LL, v43);
            NtfsPrepareForCriticalIo(a1, a3, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7848LL), 3);
            goto LABEL_31;
          }
          v51 = *(_QWORD *)(a4 + 448);
          if ( v51 >= v13 )
          {
            if ( *(_QWORD *)(a4 + 40) <= v13 )
              goto LABEL_158;
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v13 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v53 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v53 < v51 )
              {
                if ( (v44 & 0x200) != 0 && v51 != v53 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996366LL);
                *(_QWORD *)(a4 + 448) = v53;
              }
              goto LABEL_158;
            }
            if ( (v44 & 0x200) == 0 )
            {
LABEL_195:
              *(_QWORD *)(a4 + 448) = v13;
              goto LABEL_158;
            }
            v52 = v51 == v13;
          }
          else
          {
            v52 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
          }
          if ( !v52 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996366LL);
          goto LABEL_195;
        }
        if ( (unsigned int)v13 <= *(_DWORD *)(a4 + 32) )
          v31 = v13;
        else
          v31 = *(_DWORD *)(a4 + 40);
        BugCheckOnFailure[0] = v13 - v31;
        NtfsChangeAttributeValue(a1, v11, v31, 0LL, *(SIZE_T *)BugCheckOnFailure, 1, 0, v19 == 0, 0, v81);
        v32 = *(_DWORD *)(a4 + 184);
        if ( (v32 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v13 )
          goto LABEL_74;
        v33 = *(_QWORD *)(a4 + 448);
        if ( v13 < v33 )
          v33 = v13;
        if ( v33 <= *(_QWORD *)(a4 + 40) )
        {
LABEL_74:
          *(_QWORD *)(a4 + 32) = v13;
          v30 = *(unsigned int *)(a4 + 184);
          if ( (v30 & 8) == 0 )
          {
LABEL_80:
            v12 = 0;
            goto LABEL_134;
          }
          *(_DWORD *)(a4 + 24) = (v13 + 7) & 0xFFFFFFF8;
          if ( (v30 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 996162LL);
          v30 = *(unsigned int *)(a4 + 184);
          if ( (v30 & 0x20000) == 0 )
          {
LABEL_79:
            *(_QWORD *)(a4 + 40) = v13;
            *(_QWORD *)(a4 + 456) = *(_QWORD *)(a4 + 24);
            goto LABEL_80;
          }
          v38 = *(_QWORD *)(a4 + 448);
          if ( v38 >= v13 )
          {
            if ( *(_QWORD *)(a4 + 40) <= v13 )
              goto LABEL_79;
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v13 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v40 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v40 < v38 )
              {
                if ( (v30 & 0x200) != 0 && v38 != v40 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996162LL);
                *(_QWORD *)(a4 + 448) = v40;
              }
              goto LABEL_79;
            }
            if ( (v30 & 0x200) == 0 )
            {
LABEL_133:
              *(_QWORD *)(a4 + 448) = v13;
              goto LABEL_79;
            }
            v39 = v38 == v13;
          }
          else
          {
            v39 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
          }
          if ( !v39 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996162LL);
          goto LABEL_133;
        }
        if ( (v32 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 996152LL);
        v34 = *(_DWORD *)(a4 + 184);
        if ( (v34 & 0x20000) != 0 )
        {
          v35 = *(_QWORD *)(a4 + 448);
          if ( v35 < v33 )
          {
            v36 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
            goto LABEL_112;
          }
          if ( *(_QWORD *)(a4 + 40) > v33 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
            {
              if ( v33 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v34 & 0x200) != 0 && v35 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996152LL);
                *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
              }
              else
              {
                v37 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v37 < v35 )
                {
                  if ( (v34 & 0x200) != 0 && v35 != v37 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996152LL);
                  *(_QWORD *)(a4 + 448) = v37;
                }
              }
              goto LABEL_116;
            }
            if ( (v34 & 0x200) == 0 )
              goto LABEL_115;
            v36 = v35 == v33;
LABEL_112:
            if ( !v36 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 996152LL);
LABEL_115:
            *(_QWORD *)(a4 + 448) = v33;
          }
        }
LABEL_116:
        *(_QWORD *)(a4 + 40) = v33;
        goto LABEL_74;
      }
      NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
    }
    v19 = 1;
    v72 = 1;
    goto LABEL_22;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 995915LL);
  return 3221225485LL;
}
