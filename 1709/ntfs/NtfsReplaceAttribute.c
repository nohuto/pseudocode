/*
 * XREFs of NtfsReplaceAttribute @ 0x1C00AD178
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00AC538 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C0017FE0 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttribute @ 0x1C00F09FC (NtfsCreateAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsDeleteReservedBitmap @ 0x1C0153BBC (NtfsDeleteReservedBitmap.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsReplaceAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v9; // r9d
  struct _CC_FILE_SIZES *v10; // r14
  int v11; // eax
  __int64 v12; // rdi
  int v13; // edx
  signed __int64 v14; // rcx
  bool v15; // zf
  signed __int64 v16; // r14
  int v17; // edx
  __int64 v18; // rcx
  bool v19; // zf
  __int64 v20; // rcx
  char v21; // r12
  int v22; // edx
  __int16 v23; // r8
  int v24; // eax
  __int64 v25; // rdi
  int v26; // ecx
  signed __int64 v27; // rdx
  bool v28; // zf
  signed __int64 v29; // r14
  int v30; // edx
  __int64 v31; // rcx
  bool v32; // zf
  int v33; // r9d
  signed __int64 v34; // r9
  _FILE_OBJECT *v35; // rdx
  __int64 v36; // rax
  char v38; // [rsp+50h] [rbp-A8h]
  _WORD v39[6]; // [rsp+54h] [rbp-A4h] BYREF
  _BYTE v40[152]; // [rsp+60h] [rbp-98h] BYREF
  signed __int64 v43; // [rsp+128h] [rbp+30h]

  v38 = 0;
  memset(v40, 0, 0x58uLL);
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v39[0] = *(_WORD *)(a4 + 444);
  if ( (dword_1C00841F0 & 0x80u) == 0 )
    v39[0] &= ~0x4000u;
  NtfsSnapshotScb(a1, a4);
  if ( (*(_DWORD *)(a4 + 184) & 8) != 0 )
  {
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 672190, v9, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A41BELL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 672190LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 672190LL);
    }
    NtfsDeleteAttributeRecord(a1, a3, 15LL, v40);
    if ( *(_BYTE *)(a4 + 444) || (*(_DWORD *)(a4 + 496) & 1) != 0 )
      *(_QWORD *)(a4 + 448) = 0LL;
    v10 = (struct _CC_FILE_SIZES *)(a4 + 24);
    *(_QWORD *)(a4 + 24) = 0LL;
    v11 = *(_DWORD *)(a4 + 184);
    if ( (v11 & 0x20000) == 0 || *(__int64 *)(a4 + 32) >= 0 )
      goto LABEL_40;
    v12 = *(_QWORD *)(a4 + 448);
    if ( v12 > 0 )
      v12 = 0LL;
    if ( v12 <= *(_QWORD *)(a4 + 40) )
    {
LABEL_40:
      *(_QWORD *)(a4 + 32) = 0LL;
      if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672207LL);
      v17 = *(_DWORD *)(a4 + 184);
      if ( (v17 & 0x20000) == 0 )
        goto LABEL_55;
      v18 = *(_QWORD *)(a4 + 448);
      if ( v18 >= 0 )
      {
        if ( *(__int64 *)(a4 + 40) <= 0 || *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v18 <= 0 )
          goto LABEL_55;
        if ( (v17 & 0x200) == 0 )
        {
LABEL_54:
          *(_QWORD *)(a4 + 448) = 0LL;
LABEL_55:
          *(_QWORD *)(a4 + 40) = 0LL;
          *(_QWORD *)(a4 + 456) = 0LL;
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
          {
            NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
            v38 = 1;
            NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(a4 + 264), v10, a4);
          }
          NtfsCreateAttribute(a1, a5, a6, 0LL, 0, 0, (__int64)v39);
          goto LABEL_152;
        }
        v19 = v18 == 0;
      }
      else
      {
        v19 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
      }
      if ( !v19 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672207LL);
      goto LABEL_54;
    }
    if ( (v11 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672206LL);
    v13 = *(_DWORD *)(a4 + 184);
    if ( (v13 & 0x20000) != 0 )
    {
      v14 = *(_QWORD *)(a4 + 448);
      if ( v14 < v12 )
      {
        v15 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
        goto LABEL_35;
      }
      if ( *(_QWORD *)(a4 + 40) > v12 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          v16 = (v12 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v16 < v14 )
          {
            if ( (v13 & 0x200) != 0 && v14 != v16 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672206LL);
            *(_QWORD *)(a4 + 448) = v16;
          }
          goto LABEL_39;
        }
        if ( (v13 & 0x200) == 0 )
          goto LABEL_38;
        v15 = v14 == v12;
LABEL_35:
        if ( !v15 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672206LL);
LABEL_38:
        *(_QWORD *)(a4 + 448) = v12;
      }
    }
LABEL_39:
    *(_QWORD *)(a4 + 40) = v12;
    v10 = (struct _CC_FILE_SIZES *)(a4 + 24);
    goto LABEL_40;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
    v21 = 1;
    v38 = 1;
  }
  else
  {
    v21 = 1;
  }
  v22 = *(_DWORD *)(*(_QWORD *)(a4 + 176) + 348LL);
  v23 = *(_WORD *)(a4 + 444);
  if ( (v23 & 0x80FF) != 0 )
    v22 = *(_DWORD *)(a4 + 436);
  v43 = -v22 & (unsigned __int64)(a6 + v22 - 1);
  if ( (_BYTE)v23 || (*(_DWORD *)(a4 + 496) & 1) != 0 )
    *(_QWORD *)(a4 + 448) = 0LL;
  v24 = *(_DWORD *)(a4 + 184);
  if ( (v24 & 0x20000) != 0 && *(__int64 *)(a4 + 32) < 0 )
  {
    v25 = *(_QWORD *)(a4 + 448);
    if ( v25 > 0 )
      v25 = 0LL;
    if ( v25 > *(_QWORD *)(a4 + 40) )
    {
      if ( (v24 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672292LL);
      v26 = *(_DWORD *)(a4 + 184);
      if ( (v26 & 0x20000) == 0 )
        goto LABEL_92;
      v27 = *(_QWORD *)(a4 + 448);
      if ( v27 >= v25 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v25 )
        {
LABEL_92:
          *(_QWORD *)(a4 + 40) = v25;
          goto LABEL_93;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          v29 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v29 < v27 )
          {
            if ( (v26 & 0x200) != 0 && v27 != v29 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672292LL);
            *(_QWORD *)(a4 + 448) = v29;
          }
          goto LABEL_92;
        }
        if ( (v26 & 0x200) == 0 )
        {
LABEL_91:
          *(_QWORD *)(a4 + 448) = v25;
          goto LABEL_92;
        }
        v28 = v27 == v25;
      }
      else
      {
        v28 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
      }
      if ( !v28 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672292LL);
      goto LABEL_91;
    }
  }
LABEL_93:
  *(_QWORD *)(a4 + 32) = 0LL;
  if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672293LL);
  v30 = *(_DWORD *)(a4 + 184);
  if ( (v30 & 0x20000) == 0 )
    goto LABEL_108;
  v31 = *(_QWORD *)(a4 + 448);
  if ( v31 < 0 )
  {
    v32 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
    goto LABEL_104;
  }
  if ( *(__int64 *)(a4 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) || v31 > 0) )
  {
    if ( (v30 & 0x200) == 0 )
    {
LABEL_107:
      *(_QWORD *)(a4 + 448) = 0LL;
      goto LABEL_108;
    }
    v32 = v31 == 0;
LABEL_104:
    if ( !v32 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672293LL);
    goto LABEL_107;
  }
LABEL_108:
  *(_QWORD *)(a4 + 40) = 0LL;
  if ( (*(_WORD *)(a4 + 444) & 0x80FF) != 0 )
  {
    if ( (NtfsDeleteAllocation(a1, -1, 1, 1), NtfsCheckpointCurrentTransaction(a1), (*(_DWORD *)(a3 + 4) & 4) != 0)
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
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 672360, v33, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A4268LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 672360LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 672360LL);
      }
      NtfsDeleteAttributeRecord(a1, a3, 7LL, v40);
      NtfsCreateAttribute(a1, a5, v43, 0LL, 1, 0, (__int64)v39);
      NtfsCheckpointCurrentTransaction(a1);
    }
  }
  if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0 )
    NtfsDeleteAllocation(a1, -1, 1, 1);
  v34 = *(_QWORD *)(a4 + 24);
  if ( v34 >= v43 )
  {
    if ( v34 > v43 )
      NtfsDeleteAllocation(a1, -1, 1, 1);
  }
  else
  {
    NtfsAddAllocation(
      a1,
      (v43 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL) - v34) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL),
      0,
      0LL);
  }
  if ( v43 )
    *(_DWORD *)(a4 + 184) |= 1u;
  NtfsWriteFileSizes(a1, a4, 0, 0, 1, 1);
  NtfsCheckpointCurrentTransaction(a1);
  v35 = *(_FILE_OBJECT **)(a4 + 264);
  if ( v35 )
    NtfsSetBothCacheSizes(a1, v35, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
  if ( *(_QWORD *)(a4 + 576) )
  {
    NtfsDeleteReservedBitmap(a4);
    *(_QWORD *)(a4 + 544) = 0LL;
  }
  v20 = *(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) & 0x4000005;
  if ( (_DWORD)v20 == 1 && *(_WORD *)a4 == 1797 && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
  {
    if ( *(_DWORD *)(a4 + 436)
      || (v36 = *(_QWORD *)(a4 + 552)) != 0 && *(_BYTE *)(v36 + 16)
      || (v20 = *(_QWORD *)(a4 + 176), (*(_DWORD *)(v20 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a4 + 496) & 0x4000000) != 0
      || *(_QWORD *)(a4 + 512)
      || *(_QWORD *)(v20 + 40) )
    {
      v21 = 2;
    }
  }
  else
  {
    v21 = 0;
  }
  *(_BYTE *)(a4 + 5) = v21;
LABEL_152:
  if ( v38 && (*(_DWORD *)(a4 + 184) & 0x400) == 0 )
    NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
  return NtfsCleanupAttributeContext(v20, v40);
}
