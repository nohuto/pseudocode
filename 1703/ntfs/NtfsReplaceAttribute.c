/*
 * XREFs of NtfsReplaceAttribute @ 0x1C00A5E14
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00E2C80 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C001428C (NtfsSetBothCacheSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateAttribute @ 0x1C00A4380 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteReservedBitmap @ 0x1C011B800 (NtfsDeleteReservedBitmap.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsReplaceAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6)
{
  __int64 v7; // r13
  int v9; // r9d
  int v10; // edx
  __int16 v11; // r8
  char v12; // si
  int v13; // eax
  int v14; // edx
  signed __int64 v15; // r9
  _FILE_OBJECT *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // r9d
  struct _CC_FILE_SIZES *v20; // r15
  int v21; // eax
  int v22; // edx
  __int64 v23; // rsi
  int v24; // edx
  signed __int64 v25; // rcx
  bool v26; // zf
  signed __int64 v27; // r15
  __int64 v28; // rcx
  bool v29; // zf
  __int64 v30; // r15
  int v31; // ecx
  signed __int64 v32; // rdx
  bool v33; // zf
  signed __int64 v34; // r13
  __int64 v35; // rcx
  bool v36; // zf
  int v37; // r9d
  __int16 v39[8]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v40[96]; // [rsp+60h] [rbp-88h] BYREF
  signed __int64 v43; // [rsp+118h] [rbp+30h]

  v7 = a3;
  memset(v40, 0, 0x58uLL);
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL, v9);
  v39[0] = *(_WORD *)(a4 + 444);
  if ( (dword_1C007F1D0 & 0x80u) == 0 )
    v39[0] &= ~0x4000u;
  NtfsSnapshotScb(a1, a4);
  if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
      NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
    v10 = *(_DWORD *)(*(_QWORD *)(a4 + 176) + 348LL);
    v11 = *(_WORD *)(a4 + 444);
    if ( (v11 & 0x80FF) != 0 )
      v10 = *(_DWORD *)(a4 + 436);
    v43 = -v10 & (a6 + v10 - 1);
    v12 = 1;
    if ( (_BYTE)v11 || (*(_DWORD *)(a4 + 496) & 1) != 0 )
      *(_QWORD *)(a4 + 448) = 0LL;
    v13 = *(_DWORD *)(a4 + 184);
    if ( (v13 & 0x20000) == 0 || *(__int64 *)(a4 + 32) >= 0 )
      goto LABEL_13;
    v30 = *(_QWORD *)(a4 + 448);
    if ( v30 > 0 )
      v30 = 0LL;
    if ( v30 <= *(_QWORD *)(a4 + 40) )
    {
LABEL_13:
      *(_QWORD *)(a4 + 32) = 0LL;
      if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 671743LL);
      v14 = *(_DWORD *)(a4 + 184);
      if ( (v14 & 0x20000) == 0 )
        goto LABEL_17;
      v35 = *(_QWORD *)(a4 + 448);
      if ( v35 >= 0 )
      {
        if ( *(__int64 *)(a4 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v35 <= 0 )
        {
LABEL_17:
          *(_QWORD *)(a4 + 40) = 0LL;
          if ( (*(_WORD *)(a4 + 444) & 0x80FF) != 0 )
          {
            if ( (NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1),
                  NtfsCheckpointCurrentTransaction(a1),
                  (*(_DWORD *)(a3 + 4) & 4) != 0)
              || (*(_DWORD *)(a2 + 16) & 0x8000) != 0 && (*(_DWORD *)(a4 + 496) & 0x40000) == 0
              || *(__int16 *)(a4 + 444) < 0 && !v43 )
            {
              if ( (*(_DWORD *)(a3 + 4) & 4) != 0 )
              {
                v39[0] = 0;
              }
              else
              {
                if ( (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
                  v39[0] &= 0xFF00u;
                if ( !v43 && *(__int16 *)(a4 + 444) < 0 )
                  v39[0] &= ~0x8000u;
              }
              if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                       a1,
                                       *(_QWORD *)(a4 + 168),
                                       (PCUNICODE_STRING)(a4 + 248),
                                       0LL,
                                       0,
                                       0LL,
                                       0,
                                       (__int64)v40)
                && (*(_DWORD *)(a4 + 496) & 4) == 0 )
              {
                NtfsAttachCorruption_BadFRS(a1, 2, 671810, v37, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168));
                NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A4042LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 671810LL);
                NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 671810LL);
              }
              NtfsDeleteAttributeRecord(a1, a3);
              NtfsCreateAttribute(a1, a2, a3, a4, a5, v43, 0LL, 1, 0, v39);
              NtfsCheckpointCurrentTransaction(a1);
            }
          }
          if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0 )
            NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
          v15 = *(_QWORD *)(a4 + 24);
          if ( v15 < v43 )
          {
            NtfsAddAllocation(
              a1,
              (v43 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL) - v15) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL),
              0,
              0LL);
          }
          else if ( v15 > v43 )
          {
            NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
          }
          if ( v43 )
            *(_DWORD *)(a4 + 184) |= 1u;
          NtfsWriteFileSizes(a1, a4, 0, 0, 1, 1);
          NtfsCheckpointCurrentTransaction(a1);
          v16 = *(_FILE_OBJECT **)(a4 + 264);
          if ( v16 )
            NtfsSetBothCacheSizes(a1, v16, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
          if ( *(_QWORD *)(a4 + 568) )
          {
            NtfsDeleteReservedBitmap(a4);
            *(_QWORD *)(a4 + 536) = 0LL;
          }
          v17 = *(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) & 0x4000005;
          if ( (_DWORD)v17 == 1 && *(_WORD *)a4 == 1797 && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
          {
            if ( *(_DWORD *)(a4 + 436)
              || (v18 = *(_QWORD *)(a4 + 544)) != 0 && *(_BYTE *)(v18 + 16)
              || (v17 = *(_QWORD *)(a4 + 176), (*(_DWORD *)(v17 + 4) & 0x2000000) != 0)
              || (*(_DWORD *)(a4 + 496) & 0x4000000) != 0
              || *(_QWORD *)(a4 + 512)
              || *(_QWORD *)(v17 + 40) )
            {
              v12 = 2;
            }
          }
          else
          {
            v12 = 0;
          }
          *(_BYTE *)(a4 + 5) = v12;
          return NtfsCleanupAttributeContext(v17, v40);
        }
        if ( (v14 & 0x200) == 0 )
        {
LABEL_133:
          *(_QWORD *)(a4 + 448) = 0LL;
          goto LABEL_17;
        }
        v36 = v35 == 0;
      }
      else
      {
        v36 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
      }
      if ( !v36 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671743LL);
      goto LABEL_133;
    }
    if ( (v13 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 671742LL);
    v31 = *(_DWORD *)(a4 + 184);
    if ( (v31 & 0x20000) != 0 )
    {
      v32 = *(_QWORD *)(a4 + 448);
      if ( v32 < v30 )
      {
        v33 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
        goto LABEL_118;
      }
      if ( *(_QWORD *)(a4 + 40) > v30 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          v34 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v34 < v32 )
          {
            if ( (v31 & 0x200) != 0 && v32 != v34 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671742LL);
            *(_QWORD *)(a4 + 448) = v34;
          }
          goto LABEL_122;
        }
        if ( (v31 & 0x200) == 0 )
          goto LABEL_121;
        v33 = v32 == v30;
LABEL_118:
        if ( !v33 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671742LL);
LABEL_121:
        *(_QWORD *)(a4 + 448) = v30;
      }
    }
LABEL_122:
    *(_QWORD *)(a4 + 40) = v30;
    goto LABEL_13;
  }
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a4 + 168),
                           (PCUNICODE_STRING)(a4 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v40)
    && (*(_DWORD *)(a4 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 671642, v19, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A3F9ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 671642LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 671642LL);
  }
  NtfsDeleteAttributeRecord(a1, v7);
  if ( *(_BYTE *)(a4 + 444) || (*(_DWORD *)(a4 + 496) & 1) != 0 )
    *(_QWORD *)(a4 + 448) = 0LL;
  v20 = (struct _CC_FILE_SIZES *)(a4 + 24);
  *(_QWORD *)(a4 + 24) = 0LL;
  v21 = *(_DWORD *)(a4 + 184);
  if ( (v21 & 0x20000) != 0 && *(__int64 *)(a4 + 32) < 0 )
  {
    v23 = *(_QWORD *)(a4 + 448);
    if ( v23 > 0 )
      v23 = 0LL;
    if ( v23 > *(_QWORD *)(a4 + 40) )
    {
      if ( (v21 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 671658LL);
      v24 = *(_DWORD *)(a4 + 184);
      if ( (v24 & 0x20000) == 0 )
        goto LABEL_86;
      v25 = *(_QWORD *)(a4 + 448);
      if ( v25 >= v23 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v23 )
        {
LABEL_86:
          *(_QWORD *)(a4 + 40) = v23;
          v20 = (struct _CC_FILE_SIZES *)(a4 + 24);
          v7 = a3;
          goto LABEL_44;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          v27 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v27 < v25 )
          {
            if ( (v24 & 0x200) != 0 && v25 != v27 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671658LL);
            *(_QWORD *)(a4 + 448) = v27;
          }
          goto LABEL_86;
        }
        if ( (v24 & 0x200) == 0 )
        {
LABEL_85:
          *(_QWORD *)(a4 + 448) = v23;
          goto LABEL_86;
        }
        v26 = v25 == v23;
      }
      else
      {
        v26 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
      }
      if ( !v26 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671658LL);
      goto LABEL_85;
    }
  }
LABEL_44:
  *(_QWORD *)(a4 + 32) = 0LL;
  if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 671659LL);
  v22 = *(_DWORD *)(a4 + 184);
  if ( (v22 & 0x20000) == 0 )
    goto LABEL_48;
  v28 = *(_QWORD *)(a4 + 448);
  if ( v28 < 0 )
  {
    v29 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
LABEL_94:
    if ( !v29 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 671659LL);
    goto LABEL_97;
  }
  if ( *(__int64 *)(a4 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v28 <= 0 )
    goto LABEL_48;
  if ( (v22 & 0x200) != 0 )
  {
    v29 = v28 == 0;
    goto LABEL_94;
  }
LABEL_97:
  *(_QWORD *)(a4 + 448) = 0LL;
LABEL_48:
  *(_QWORD *)(a4 + 40) = 0LL;
  *(_QWORD *)(a4 + 456) = 0LL;
  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(a4 + 264), v20, a4);
  }
  NtfsCreateAttribute(a1, a2, v7, a4, a5, a6, 0LL, 0, 0, v39);
  return NtfsCleanupAttributeContext(v17, v40);
}
