/*
 * XREFs of TxfMoveAttrToDifferentFile @ 0x1C01CA024
 * Callers:
 *     TxfMoveAttrInternal @ 0x1C01C9EB0 (TxfMoveAttrInternal.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C000680C (NtfsSetBothCacheSizes.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C000AB8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMoveMcb @ 0x1C003E5D0 (NtfsMoveMcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009BACC (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C009E50C (NtfsDeleteAttributeAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall TxfMoveAttrToDifferentFile(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 v8; // r14
  char v9; // al
  __int64 v10; // rcx
  __int64 v11; // rcx
  PSLIST_ENTRY v12; // rax
  int v13; // r9d
  __int64 v14; // rsi
  PSLIST_ENTRY v15; // rax
  __int64 v16; // rcx
  int v17; // r9d
  PSLIST_ENTRY v18; // rbx
  PSLIST_ENTRY Scb; // r13
  int v20; // r9d
  __int64 v21; // rcx
  __int64 v22; // r9
  int v23; // r9d
  __int64 *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rdx
  char v28; // al
  __int64 v29; // rcx
  __int64 v30; // r9
  void *Src; // [rsp+40h] [rbp-108h]
  void *Srca; // [rsp+40h] [rbp-108h]
  size_t Size; // [rsp+48h] [rbp-100h]
  size_t v34; // [rsp+58h] [rbp-F0h]
  __int64 v35; // [rsp+88h] [rbp-C0h]
  UNICODE_STRING v36; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 *v39; // [rsp+B0h] [rbp-98h]
  __int64 v40; // [rsp+B8h] [rbp-90h] BYREF
  __int64 v41[12]; // [rsp+C0h] [rbp-88h] BYREF
  char v42; // [rsp+168h] [rbp+20h]
  PSLIST_ENTRY v43; // [rsp+170h] [rbp+28h]

  v8 = *a5;
  memset(v41, 0, 0x58uLL);
  v36.Buffer = (PWCH)(v8 + *(unsigned __int16 *)(v8 + 10));
  v36.Length = 2 * *(unsigned __int8 *)(v8 + 9);
  v36.MaximumLength = v36.Length;
  v9 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v8, &v36, 0LL, 0, 0LL, 0, (__int64)v41);
  v42 = v9;
  if ( *(_BYTE *)(v8 + 8) )
  {
    v38 = -1LL;
    if ( !v9 )
    {
      LODWORD(Size) = 0;
      NtfsCreateNonresidentWithValue(a1, a3, *(_DWORD *)v8, &v36, 0LL, Size, *(_WORD *)(v8 + 12), 0LL, 1, 0, v41);
    }
    Scb = NtfsCreateScb(a1, a3, *(_DWORD *)v8, (const void **)&v36, 0, 0LL, 0LL);
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
    _InterlockedAnd((volatile signed __int32 *)&Scb[11].Next + 2, 0xFFFFFDDF);
    v14 = (__int64)Scb;
    NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL, v20);
    NtfsSnapshotScb(a1, (__int64)Scb);
    if ( !v42 )
    {
      NtfsCleanupAttributeContext(v21, v41);
      memset(v41, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)&Scb[10].Next + 1),
              (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
              (int)Scb[15].Next,
              (PCUNICODE_STRING)(&Scb[15].Next + 1),
              0LL,
              0,
              0LL,
              0,
              (__int64)v41)
        && ((__int64)Scb[31].Next & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(
          a1,
          2u,
          2653738,
          v22,
          (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
          *((_QWORD *)&Scb[10].Next + 1));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287E2ALL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2653738);
        NtfsRaiseStatusInternal(
          a1,
          -1073741566,
          *((_QWORD *)&Scb[10].Next + 1) + 8,
          *((_QWORD *)&Scb[10].Next + 1),
          2653738LL);
      }
    }
    v18 = NtfsCreateScb(a1, a2, (int)Scb[15].Next, (const void **)&Scb[15].Next + 1, 0, 0LL, 0LL);
    NtfsAcquireExclusiveScbEx(a1, (__int64)v18, 0);
    if ( (*(_DWORD *)(&v18[11].Next + 1) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)v18, v8, v23);
    NtfsSnapshotScb(a1, (__int64)v18);
    NtfsPreloadAllocation(a1, (__int64)v18, 0LL, 0x7FFFFFFFFFFFFFFFLL);
    NtfsMoveMcb((__int64)v18, (__int64)Scb);
    HIDWORD(Scb[27].Next) = HIDWORD(v18[27].Next);
    *((_WORD *)&Scb[27].Next + 6) = *((_WORD *)&v18[27].Next + 6);
    *((_BYTE *)&Scb[27].Next + 14) = *((_BYTE *)&v18[27].Next + 14);
    Scb[28].Next = v18[28].Next;
    *((_QWORD *)&Scb[28].Next + 1) = *((_QWORD *)&v18[28].Next + 1);
    v24 = (__int64 *)(&Scb[1].Next + 1);
    v39 = (__int64 *)(&Scb[1].Next + 1);
    *((_QWORD *)&Scb[1].Next + 1) = *((_QWORD *)&v18[1].Next + 1);
    if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, -4, 2653790);
        v14 = (__int64)Scb;
        v24 = v39;
      }
      else
      {
        v14 = (__int64)Scb;
      }
    }
    *(_QWORD *)(v14 + 40) = *((_QWORD *)&v18[2].Next + 1);
    *(_QWORD *)(v14 + 32) = v18[2].Next;
    v25 = *v24;
    if ( *v24 )
    {
      v40 = 0LL;
      v37 = v25 >> *(_BYTE *)(*(_QWORD *)(v14 + 176) + 472LL);
      NtfsAddAttributeAllocation(a1, v14, v41, &v40, &v37, 0);
    }
    NtfsWriteFileSizes(a1, v14, 0LL, 1, 1, 1);
    NtfsDeleteAttributeAllocation(a1, (__int64)v18, v26, (__int64)&v38, a5, 1);
    while ( 1 )
    {
      v27 = *((_QWORD *)&v18[10].Next + 1);
      if ( a5[5] )
      {
        LODWORD(v34) = 0;
        v28 = NtfsLookupExternalAttribute(
                a1,
                v27,
                (unsigned int)v18[15].Next,
                (const UNICODE_STRING *)(&v18[15].Next + 1),
                0LL,
                0,
                0LL,
                v34,
                (__int64)a5);
      }
      else
      {
        v28 = NtfsLookupInFileRecord(
                a1,
                v27,
                0LL,
                (int)v18[15].Next,
                (PCUNICODE_STRING)(&v18[15].Next + 1),
                0LL,
                0,
                0LL,
                0,
                (__int64)a5);
      }
      if ( !v28 )
        break;
      NtfsDeleteAttributeRecord(a1, *((_QWORD *)&v18[10].Next + 1), 3, (int **)a5);
    }
    NtfsCleanupAttributeContext(v29, a5);
    memset(a5, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *((_QWORD *)&v18[10].Next + 1),
            (_DWORD *)(*((_QWORD *)&v18[10].Next + 1) + 8LL),
            (int)v18[15].Next,
            (PCUNICODE_STRING)(&v18[15].Next + 1),
            0LL,
            0,
            0LL,
            0,
            (__int64)a5)
      && ((__int64)v18[31].Next & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(
        a1,
        2u,
        2653873,
        v30,
        (_DWORD *)(*((_QWORD *)&v18[10].Next + 1) + 8LL),
        *((_QWORD *)&v18[10].Next + 1));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287EB1LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2653873);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *((_QWORD *)&v18[10].Next + 1) + 8,
        *((_QWORD *)&v18[10].Next + 1),
        2653873LL);
    }
    v18[28].Next = 0LL;
    *((_QWORD *)&v18[1].Next + 1) = 0LL;
    v18[2].Next = 0LL;
    if ( (*(_DWORD *)(&v18[11].Next + 1) & 0x200) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 2653885);
      v14 = (__int64)Scb;
    }
    *((_QWORD *)&v18[2].Next + 1) = 0LL;
    *((_QWORD *)&v18[28].Next + 1) = 0LL;
  }
  else
  {
    if ( v9 )
    {
      LODWORD(Src) = *(_DWORD *)(v8 + 16);
      NtfsChangeAttributeValue(a1, a3, 0, (void *)(v8 + *(unsigned __int16 *)(v8 + 20)), (SIZE_T)Src, 1, 1, 0, 1, v41);
    }
    else
    {
      NtfsCleanupAttributeContext(v10, v41);
      memset(v41, 0, 0x58uLL);
      LODWORD(Size) = *(_DWORD *)(v8 + 16);
      NtfsCreateAttributeWithValue(
        a1,
        a3,
        *(_DWORD *)v8,
        &v36,
        (char *)(v8 + *(unsigned __int16 *)(v8 + 20)),
        Size,
        *(_WORD *)(v8 + 12),
        0LL,
        1,
        v41);
      NtfsCleanupAttributeContext(v11, v41);
      memset(v41, 0, 0x58uLL);
      NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v8, &v36, 0LL, 0, 0LL, 0, (__int64)v41);
    }
    LODWORD(Srca) = 0;
    NtfsChangeAttributeValue(a1, a2, 0, 0LL, (SIZE_T)Srca, 1, 1, 0, 1, a5);
    v12 = NtfsCreateScb(a1, a3, *(_DWORD *)v8, (const void **)&v36, 0, 0LL, 0LL);
    v14 = (__int64)v12;
    v35 = (__int64)v12;
    if ( v12 )
    {
      _InterlockedAnd((volatile signed __int32 *)&v12[11].Next + 2, 0xFFFFFDDF);
      v14 = (__int64)v12;
      NtfsUpdateScbFromAttribute(a1, (__int64)v12, 0LL, v13);
      NtfsAcquireExclusiveScbEx(a1, v35, 0);
      NtfsSnapshotScb(a1, v35);
    }
    v15 = NtfsCreateScb(a1, a2, *(_DWORD *)v8, (const void **)&v36, 1, 0LL, 0LL);
    v18 = v15;
    v43 = v15;
    if ( v15 )
    {
      _InterlockedAnd((volatile signed __int32 *)&v15[11].Next + 2, 0xFFFFFDDF);
      v18 = v15;
      NtfsUpdateScbFromAttribute(a1, (__int64)v15, v8, v17);
      NtfsAcquireExclusiveScbEx(a1, (__int64)v43, 0);
      NtfsSnapshotScb(a1, (__int64)v43);
      v14 = v35;
    }
  }
  if ( v18 )
  {
    if ( v18[17].Next[1].Next )
    {
      NtfsCreateInternalAttributeStream(a1, (__int64)v18, 0, 0, 0LL, 0LL);
      NtfsSetBothCacheSizes(
        a1,
        *((_FILE_OBJECT **)&v18[16].Next + 1),
        (struct _CC_FILE_SIZES *)(&v18[1].Next + 1),
        (__int64)v18);
    }
    NtfsWriteFileSizes(a1, (__int64)v18, 0LL, 0, 1, 1);
  }
  if ( v14 && *(_QWORD *)(*(_QWORD *)(v14 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, v14, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v14 + 264), (struct _CC_FILE_SIZES *)(v14 + 24), v14);
  }
  NtfsCleanupAttributeContext(v16, v41);
}
