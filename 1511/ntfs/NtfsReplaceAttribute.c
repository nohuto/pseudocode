/*
 * XREFs of NtfsReplaceAttribute @ 0x1C0099FAC
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C0099428 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C000680C (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsCreateAttribute @ 0x1C009DB18 (NtfsCreateAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteReservedBitmap @ 0x1C01060CC (NtfsDeleteReservedBitmap.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsReplaceAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int16 v9; // cx
  int v10; // ecx
  signed __int64 v11; // r15
  char v12; // r14
  signed __int64 v13; // r8
  _FILE_OBJECT *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // r9d
  int v18; // r9d
  _WORD v20[8]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v21[96]; // [rsp+60h] [rbp-88h] BYREF

  memset(v21, 0, 0x58uLL);
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v9 = *(_WORD *)(a4 + 444);
  v20[0] = v9;
  if ( (dword_1C0073F50 & 0x80u) == 0 )
    v20[0] = v9 & 0xBFFF;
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
                             (__int64)v21)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 670954, v17, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A3CEALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 670954);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 670954LL);
    }
    NtfsDeleteAttributeRecord(a1, a3);
    *(_QWORD *)(a4 + 448) = 0LL;
    *(_QWORD *)(a4 + 24) = 0LL;
    *(_QWORD *)(a4 + 32) = 0LL;
    if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 670971);
    *(_QWORD *)(a4 + 40) = 0LL;
    *(_QWORD *)(a4 + 456) = 0LL;
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
    {
      NtfsCreateInternalAttributeStream(a1, a4, 0LL, 0LL, L"$&", 0LL);
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(a4 + 264), (struct _CC_FILE_SIZES *)(a4 + 24), a4);
    }
    NtfsCreateAttribute(a1, a5, a6, 1, 0, (__int64)v20);
  }
  else
  {
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
      NtfsCreateInternalAttributeStream(a1, a4, 0LL, 0LL, L"&(", 0LL);
    v10 = *(_DWORD *)(*(_QWORD *)(a4 + 176) + 340LL);
    if ( (*(_WORD *)(a4 + 444) & 0x80FF) != 0 )
      v10 = *(_DWORD *)(a4 + 436);
    v11 = -v10 & (unsigned __int64)(a6 + v10 - 1);
    *(_QWORD *)(a4 + 448) = 0LL;
    *(_QWORD *)(a4 + 32) = 0LL;
    if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 671054);
    *(_QWORD *)(a4 + 40) = 0LL;
    v12 = 1;
    if ( (*(_WORD *)(a4 + 444) & 0x80FF) != 0 )
    {
      if ( (NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1),
            NtfsCheckpointCurrentTransaction(a1),
            (*(_DWORD *)(a3 + 4) & 4) != 0)
        || (*(_DWORD *)(a2 + 16) & 0x8000) != 0 && (*(_DWORD *)(a4 + 496) & 0x40000) == 0
        || (*(_WORD *)(a4 + 444) & 0x8000) != 0 && !v11 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 4) != 0 )
        {
          v20[0] = 0;
        }
        else
        {
          if ( (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
            v20[0] &= 0xFF00u;
          if ( !v11 && (*(_WORD *)(a4 + 444) & 0x8000) != 0 )
            v20[0] &= ~0x8000u;
        }
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(a4 + 168),
                                 (PCUNICODE_STRING)(a4 + 248),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)v21)
          && (*(_DWORD *)(a4 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 671121, v18, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168));
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A3D91LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 671121);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 671121LL);
        }
        NtfsDeleteAttributeRecord(a1, a3);
        NtfsCreateAttribute(a1, a5, v11, 1, 1, (__int64)v20);
        NtfsCheckpointCurrentTransaction(a1);
      }
    }
    v13 = *(_QWORD *)(a4 + 24);
    if ( v13 < v11 )
    {
      NtfsAddAllocation(
        a1,
        (v11 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 464LL) - v13) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 472LL),
        0,
        0LL);
    }
    else if ( v13 > v11 )
    {
      NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
    }
    if ( v11 )
      *(_DWORD *)(a4 + 184) |= 1u;
    NtfsWriteFileSizes(a1, a4, 0, 0, 1, 1);
    NtfsCheckpointCurrentTransaction(a1);
    v14 = *(_FILE_OBJECT **)(a4 + 264);
    if ( v14 )
      NtfsSetBothCacheSizes(a1, v14, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
    if ( *(_QWORD *)(a4 + 568) )
    {
      NtfsDeleteReservedBitmap(a4);
      *(_QWORD *)(a4 + 536) = 0LL;
    }
    v15 = *(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) & 0x4000005;
    if ( (_DWORD)v15 == 1 && *(_WORD *)a4 == 1797 && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
    {
      if ( *(_DWORD *)(a4 + 436)
        || (v16 = *(_QWORD *)(a4 + 544)) != 0 && *(_BYTE *)(v16 + 16)
        || (v15 = *(_QWORD *)(a4 + 176), (*(_DWORD *)(v15 + 4) & 0x2000000) != 0)
        || (*(_DWORD *)(a4 + 496) & 0x4000000) != 0
        || *(_QWORD *)(a4 + 512)
        || *(_QWORD *)(v15 + 40) )
      {
        v12 = 2;
      }
    }
    else
    {
      v12 = 0;
    }
    *(_BYTE *)(a4 + 5) = v12;
  }
  return NtfsCleanupAttributeContext(v15, v21);
}
