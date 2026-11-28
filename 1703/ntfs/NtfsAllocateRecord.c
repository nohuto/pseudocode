/*
 * XREFs of NtfsAllocateRecord @ 0x1C00E6B34
 * Callers:
 *     GetIndexBuffer @ 0x1C00A7BD4 (GetIndexBuffer.c)
 *     NtfsAllocateMftRecord @ 0x1C00E6908 (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0008A10 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00A7FC0 (NtfsInitializeRecordAllocation.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsPinStream @ 0x1C00D732C (NtfsPinStream.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C00D8664 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00E7734 (NtfsAddDeallocatedRecords.c)
 *     NtfsFreeBitmapBuffer @ 0x1C00E9EA8 (NtfsFreeBitmapBuffer.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsExtendBitmap @ 0x1C0116DB8 (NtfsExtendBitmap.c)
 *     NtfsExtendDataStream @ 0x1C0117030 (NtfsExtendDataStream.c)
 *     NtfsGetUndoNextLsn @ 0x1C011C0BC (NtfsGetUndoNextLsn.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 */

__int64 __fastcall NtfsAllocateRecord(__int64 a1, unsigned int *Bcb, __int64 *a3)
{
  _QWORD *v6; // r15
  __int64 v7; // r14
  __int64 v8; // r9
  __int64 v9; // r8
  int v10; // edx
  ULONG v11; // ecx
  __int64 *v12; // r12
  __int64 v13; // r13
  ULONG v14; // eax
  __int64 v15; // rdx
  ULONG v16; // r12d
  __int64 v17; // rdi
  unsigned int v18; // r14d
  ULONG v19; // r12d
  unsigned int v20; // ecx
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // edi
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // r12
  __int64 v28; // r8
  char v29; // r12
  unsigned int v30; // eax
  __int64 v31; // r8
  int v32; // eax
  char v33; // r12
  ULONG ClearBits; // eax
  __int64 v35; // rax
  __int64 *v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r8
  unsigned int v39; // eax
  __int64 v40; // r8
  __int64 v42; // rax
  _QWORD *v43; // rax
  _QWORD *v44; // rcx
  __int64 v45; // rdx
  __int16 IsResourceAcquiredSharedLite; // ax
  SIZE_T Length; // [rsp+20h] [rbp-128h]
  int StartingRunIndex; // [rsp+28h] [rbp-120h]
  char v49; // [rsp+70h] [rbp-D8h]
  char v50; // [rsp+71h] [rbp-D7h]
  int v51; // [rsp+74h] [rbp-D4h]
  unsigned int v52; // [rsp+78h] [rbp-D0h] BYREF
  ULONG v53; // [rsp+7Ch] [rbp-CCh]
  int v54; // [rsp+80h] [rbp-C8h]
  PVOID v55; // [rsp+88h] [rbp-C0h] BYREF
  PVOID Bcba; // [rsp+90h] [rbp-B8h] BYREF
  ULONG v57; // [rsp+98h] [rbp-B0h]
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-A8h] BYREF
  PULONG BitMapBuffer; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v60; // [rsp+B8h] [rbp-90h]
  int v61[2]; // [rsp+C0h] [rbp-88h]
  int v62; // [rsp+C8h] [rbp-80h]
  int v63; // [rsp+CCh] [rbp-7Ch]
  unsigned int v64; // [rsp+D0h] [rbp-78h]
  unsigned int v65; // [rsp+D4h] [rbp-74h] BYREF
  __int64 v66; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v67[2]; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v68; // [rsp+F0h] [rbp-58h]
  __int64 v69; // [rsp+F8h] [rbp-50h]
  _RTL_BITMAP v70; // [rsp+100h] [rbp-48h] BYREF
  int v72; // [rsp+168h] [rbp+20h] BYREF

  BitMapBuffer = 0LL;
  v49 = 0;
  v50 = 0;
  v6 = *(_QWORD **)Bcb;
  v67[1] = (__int64)v6;
  v7 = v6[22];
  v60 = v7;
  v69 = v7;
  NtfsAcquireExclusiveScbEx(a1, (__int64)v6, 0);
  v9 = Bcb[7];
  v61[0] = Bcb[7];
  v10 = Bcb[8];
  v54 = v10;
  v11 = Bcb[9];
  LODWORD(v55) = v11;
  v12 = (__int64 *)(Bcb + 2);
  if ( !*((_QWORD *)Bcb + 1) && *(_BYTE *)(*a3 + 8) )
  {
    memset(Bcb + 2, 0, 0x28uLL);
    Bcb[4] = -1;
    v11 = (unsigned int)v55;
    v10 = v54;
    v9 = (unsigned int)v61[0];
  }
  if ( Bcb[4] == -1 )
    NtfsInitializeRecordAllocation(a1, (__int64)v6, a3, v9, v10, v11, (__int64 *)Bcb);
  v13 = *v12;
  v68 = *v12;
  v14 = Bcb[4];
  v15 = v14 >> 3;
  v53 = v14 >> 3;
  v64 = v14 >> 3;
  v16 = Bcb[10];
  v57 = v16;
  if ( v16 >= v14 )
  {
    v16 = 0;
    if ( v6 == *(_QWORD **)(v6[22] + 48LL) )
      v16 = 16;
    v57 = v16;
  }
  if ( v13 )
  {
    LODWORD(v17) = v51;
    goto LABEL_9;
  }
  BitMapBuffer = (PULONG)(*a3 + *(unsigned __int16 *)(*a3 + 20));
  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, Bcb[4]);
  v49 = NtfsAddDeallocatedRecords(v7, (_DWORD)v6, 0, 0, (__int64)&BitMapHeader);
  ClearBits = RtlFindClearBits(&BitMapHeader, 1u, v16);
  v17 = ClearBits;
  if ( ClearBits != -1 )
  {
    v35 = v6[4] / (__int64)(unsigned int)v61[0];
    if ( v17 < v35 || v35 + (unsigned int)v54 <= Bcb[4] )
    {
      LOBYTE(v72) = *((_BYTE *)BitMapBuffer + ((unsigned __int64)(unsigned int)v17 >> 3));
LABEL_78:
      v36 = a3;
      goto LABEL_79;
    }
  }
  v65 = (v54 + 63) & 0xFFFFFFC0;
  v52 = v65 >> 3;
  if ( (_DWORD)v17 == -1 )
  {
    LODWORD(v17) = Bcb[4];
    LOBYTE(v72) = 0;
  }
  else
  {
    LOBYTE(v72) = *((_BYTE *)BitMapBuffer + ((unsigned __int64)v17 >> 3));
  }
  NtfsSnapshotScb(a1, (__int64)v6);
  LODWORD(Length) = v52;
  NtfsChangeAttributeValue(a1, v6[21], v53, &NtfsZeroExtendedInfo, Length, 1, 1, 0, 1, a3);
  v39 = v65;
  Bcb[4] += v65;
  Bcb[5] += v39;
  v53 += v52;
  v64 = v53;
  v36 = a3;
  if ( *(_BYTE *)(*a3 + 8) )
  {
    memset(Bcb + 2, 0, 0x28uLL);
    NtfsInitializeRecordAllocation(a1, (__int64)v6, a3, v61[0], v54, (ULONG)v55, (__int64 *)Bcb);
    v13 = *((_QWORD *)Bcb + 1);
    v68 = v13;
    NtfsSnapshotScb(a1, v13);
    goto LABEL_78;
  }
LABEL_79:
  if ( !v13 )
  {
    if ( v6 == *(_QWORD **)(v7 + 48) && (unsigned int)v17 < 0x10 )
    {
      v60 = 0xCF00041FACLL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 270252, 0, StartingRunIndex);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCF00041FACLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 270252LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 270252LL);
    }
    LOBYTE(v72) = BitMask[v17 & 7] | v72;
    LODWORD(Length) = 1;
    NtfsChangeAttributeValue(a1, v6[21], (unsigned int)v17 >> 3, &v72, Length, 0, 0, 0, 0, v36);
LABEL_9:
    if ( !v13 )
      goto LABEL_70;
  }
  Bcba = 0LL;
  if ( (*(_DWORD *)(v13 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v13, 0LL, v8);
  if ( !*(_QWORD *)(v13 + 264) )
    NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"$&", 0LL);
  v18 = (v16 >> 3) & 0x1FFFF000;
  v52 = v18;
  v19 = v16 & 0x7FFF;
  v57 = v19;
  v20 = v53;
  v21 = (v53 + 4095) & 0xFFFFF000;
  LODWORD(v55) = (v53 + 4095) & 0xFFFFF000;
  v22 = 0LL;
  v63 = 0;
  v72 = v62;
  v23 = 0xFFFFFFFFLL;
  while ( (unsigned int)v22 <= (unsigned int)v21 )
  {
    v18 &= -(v18 < v20);
    v52 = v18;
    v24 = v60;
    if ( !v18 && v6 == *(_QWORD **)(v60 + 48) )
    {
      v30 = *(_DWORD *)(v60 + 388);
      if ( v30 > 0x10 )
      {
        if ( v19 < v30 )
          v19 = *(_DWORD *)(v60 + 388);
        v57 = v19;
      }
    }
    v25 = v20 - v18;
    v62 = v20 - v18;
    if ( v20 - v18 > 0x1000 )
      v25 = 4096;
    v72 = v25;
    v62 = v25;
    if ( v49 )
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, 0xFFFFFFFFLL);
    if ( Bcba )
    {
      CcUnpinData(Bcba);
      Bcba = 0LL;
    }
    NtfsPinStream(a1, v13, (LARGE_INTEGER)v18, v72, &Bcba, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v72);
    v49 = NtfsAddDeallocatedRecords(v24, (_DWORD)v6, 8 * v18, 0, (__int64)&BitMapHeader);
    LODWORD(v17) = RtlFindClearBits(&BitMapHeader, 1u, v19);
    v23 = 0xFFFFFFFFLL;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000000) != 0 )
    {
      if ( (_DWORD)v17 != -1 && (unsigned int)v17 < v19 )
        LODWORD(v17) = -1;
      v21 = (unsigned int)v55;
      if ( v18 == (_DWORD)v55 - 4096 )
        break;
    }
    else
    {
      v21 = (unsigned int)v55;
    }
    if ( (_DWORD)v17 != -1 )
      goto LABEL_26;
    v19 = 0;
    v57 = 0;
    v22 = (unsigned int)(v63 + 4096);
    v63 += 4096;
    v18 += 4096;
    v52 = v18;
    v20 = v53;
  }
  if ( (_DWORD)v17 == -1 )
  {
    if ( v49 )
    {
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, 0xFFFFFFFFLL);
      v49 = 0;
    }
    if ( Bcba )
    {
      CcUnpinData(Bcba);
      Bcba = 0LL;
    }
    goto LABEL_41;
  }
LABEL_26:
  v26 = v6[4] / (__int64)(unsigned int)v61[0];
  v22 = (unsigned int)v17 + 8 * v18;
  if ( v22 < v26 || v26 + (unsigned int)v54 <= Bcb[4] )
  {
    v27 = v60;
    goto LABEL_28;
  }
LABEL_41:
  v27 = v60;
  if ( v13 == *(_QWORD *)(v60 + 200) )
    v67[0] = NtfsGetUndoNextLsn(a1, v22, v23, v21);
  v50 = 1;
  if ( (_DWORD)v17 == -1 )
  {
    v32 = NtfsExtendBitmap(a1, (__int64)&v52, (__int64)&Bcba);
    BitMapBuffer = (PULONG)MmBadPointer;
    v18 = v52;
    LODWORD(v17) = -8 * v52 + v32;
  }
  else
  {
    v55 = 0LL;
    RtlInitializeBitMap(&v70, 0LL, 0);
    NtfsExtendBitmap(a1, (__int64)&v65, (__int64)&v55);
    if ( v55 )
    {
      CcUnpinData(v55);
      v55 = 0LL;
    }
  }
  v64 = Bcb[4] >> 3;
  if ( v13 == *(_QWORD *)(v27 + 200) )
  {
    NtfsWriteLog(a1, *(_QWORD *)(v27 + 48), 0LL, 0, 0LL, 0, 1, v67, 0, 0LL, 0, 0, 0);
    NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(*(_QWORD *)(v27 + 48) + 168LL), v31);
    v50 = 0;
  }
LABEL_28:
  if ( !RtlAreBitsClear(&BitMapHeader, v17, 1u) || v13 == *(_QWORD *)(v27 + 200) && !v18 && (unsigned int)v17 < 0x10 )
  {
    *(_QWORD *)v61 = 0xD0000420E5LL;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 270565, 0, StartingRunIndex);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD0000420E5LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 270565LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 270565LL);
  }
  v29 = v49;
  if ( v49 )
  {
    NtfsFreeBitmapBuffer(a1, &BitMapHeader, v28);
    v29 = 0;
    v49 = 0;
    BitMapHeader.Buffer = BitMapBuffer;
  }
  v66 = (unsigned int)v17 | 0x100000000LL;
  NtfsWriteLog(a1, v13, Bcba, 21, &v66, 8, 22, &v66, 8, v18, 0, 0, v72);
  NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, (unsigned int)v17, 1u);
  if ( v29 )
  {
    NtfsFreeBitmapBuffer(a1, &BitMapHeader, v9);
    v49 = 0;
  }
  if ( Bcba )
  {
    CcUnpinData(Bcba);
    Bcba = 0LL;
  }
  LODWORD(v17) = v17 + 8 * v18;
  v7 = v60;
LABEL_70:
  --Bcb[5];
  if ( (signed __int64)((unsigned int)v61[0] * (unsigned __int64)(unsigned int)(v17 + 1)) > v6[4] )
  {
    if ( v6 == *(_QWORD **)(v7 + 48) )
      v67[0] = NtfsGetUndoNextLsn(a1, v15, v9, v8);
    v33 = 1;
    NtfsExtendDataStream(a1, (int)v6);
    v37 = *(_QWORD *)(v7 + 48);
    if ( v6 == (_QWORD *)v37 )
    {
      v33 = 0;
      NtfsWriteLog(a1, v37, 0LL, 0, 0LL, 0, 1, v67, 0, 0LL, 0, 0, 0);
      NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL), v38);
    }
  }
  else
  {
    v33 = v50;
  }
  if ( (int)v17 > (int)Bcb[6] )
    Bcb[6] = v17;
  if ( v33 )
  {
    v42 = *(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL);
    if ( v6[21] == v42 )
    {
      v43 = (_QWORD *)(v42 + 72);
      if ( !*v43 )
      {
        v44 = (_QWORD *)(a1 + 112);
        v45 = *(_QWORD *)(a1 + 112);
        if ( *(_QWORD *)(v45 + 8) != a1 + 112 )
          __fastfail(3u);
        *v43 = v45;
        v43[1] = v44;
        *(_QWORD *)(v45 + 8) = v43;
        *v44 = v43;
        IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL)
                                                                                             + 96LL)
                                                                                 + 64LL));
        v9 = *(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL);
        *(_WORD *)(v9 + 32) = IsResourceAcquiredSharedLite;
      }
    }
  }
  NtfsReleaseFcb(a1, v6[21], v9);
  if ( v49 )
    NtfsFreeBitmapBuffer(a1, &BitMapHeader, v40);
  Bcb[10] = v17 + 1;
  return (unsigned int)v17;
}
