/*
 * XREFs of NtfsAllocateRecord @ 0x1C00BCDCC
 * Callers:
 *     NtfsAllocateMftRecord @ 0x1C00BCBA4 (NtfsAllocateMftRecord.c)
 *     GetIndexBuffer @ 0x1C00F928C (GetIndexBuffer.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C00162D0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C00B18D8 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsPinStream @ 0x1C00B19AC (NtfsPinStream.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00BD9A8 (NtfsAddDeallocatedRecords.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00F9670 (NtfsInitializeRecordAllocation.c)
 *     NtfsExtendDataStream @ 0x1C00F995C (NtfsExtendDataStream.c)
 *     NtfsFreeBitmapBuffer @ 0x1C0104F78 (NtfsFreeBitmapBuffer.c)
 *     NtfsGetUndoNextLsn @ 0x1C01062F4 (NtfsGetUndoNextLsn.c)
 *     NtfsExtendBitmap @ 0x1C014884C (NtfsExtendBitmap.c)
 *     NtfsAttachCorruptionSimple @ 0x1C018AEE8 (NtfsAttachCorruptionSimple.c)
 */

__int64 __fastcall NtfsAllocateRecord(__int64 a1, ULONG *a2, __int64 *a3)
{
  _QWORD *v6; // r15
  __int64 v7; // r14
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdx
  ULONG v11; // ecx
  __int64 *v12; // r12
  __int64 v13; // r13
  ULONG v14; // eax
  ULONG v15; // r12d
  __int64 v16; // rdi
  unsigned int v17; // r14d
  ULONG v18; // r12d
  unsigned int v19; // ecx
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // edi
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // r12
  __int64 v27; // r8
  char v28; // r12
  unsigned int v29; // eax
  int v30; // eax
  char v31; // r12
  ULONG ClearBits; // eax
  __int64 v33; // rax
  __int64 *v34; // rdx
  _QWORD *v35; // rdx
  unsigned int v36; // eax
  __int64 v37; // r8
  __int64 v39; // rax
  _QWORD *v40; // rax
  __int64 v41; // rdx
  SIZE_T Length; // [rsp+20h] [rbp-128h]
  int StartingRunIndex; // [rsp+28h] [rbp-120h]
  char v44; // [rsp+70h] [rbp-D8h]
  char v45; // [rsp+71h] [rbp-D7h]
  int v46; // [rsp+74h] [rbp-D4h]
  unsigned int v47; // [rsp+78h] [rbp-D0h] BYREF
  ULONG v48; // [rsp+7Ch] [rbp-CCh]
  PVOID v49; // [rsp+80h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-C0h] BYREF
  int v51; // [rsp+90h] [rbp-B8h]
  ULONG v52; // [rsp+94h] [rbp-B4h]
  _RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-B0h] BYREF
  PULONG BitMapBuffer; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 v55; // [rsp+B0h] [rbp-98h]
  int v56[2]; // [rsp+B8h] [rbp-90h]
  unsigned int v57; // [rsp+C0h] [rbp-88h]
  unsigned int v58; // [rsp+C4h] [rbp-84h] BYREF
  int v59; // [rsp+C8h] [rbp-80h]
  int v60; // [rsp+CCh] [rbp-7Ch]
  _DWORD v61[2]; // [rsp+D0h] [rbp-78h] BYREF
  _QWORD v62[2]; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v63; // [rsp+E8h] [rbp-60h]
  __int64 v64; // [rsp+F0h] [rbp-58h]
  _RTL_BITMAP v65; // [rsp+F8h] [rbp-50h] BYREF
  int v67; // [rsp+168h] [rbp+20h] BYREF

  BitMapBuffer = 0LL;
  v44 = 0;
  v45 = 0;
  v6 = *(_QWORD **)a2;
  v62[1] = v6;
  v7 = v6[22];
  v55 = v7;
  v64 = v7;
  NtfsAcquireExclusiveScbEx(a1, (__int64)v6, 0);
  v9 = a2[7];
  v56[0] = a2[7];
  v10 = a2[8];
  v51 = a2[8];
  v11 = a2[9];
  LODWORD(v49) = v11;
  v12 = (__int64 *)(a2 + 2);
  if ( !*((_QWORD *)a2 + 1) && *(_BYTE *)(*a3 + 8) )
  {
    memset(a2 + 2, 0, 0x28uLL);
    a2[4] = -1;
    v11 = (unsigned int)v49;
    v10 = (unsigned int)v51;
    v9 = (unsigned int)v56[0];
  }
  if ( a2[4] == -1 )
    NtfsInitializeRecordAllocation(a1, (int)v6, (int)a3, v9, v10, v11, a2);
  v13 = *v12;
  v63 = *v12;
  v14 = a2[4];
  v48 = v14 >> 3;
  v57 = v14 >> 3;
  v15 = a2[10];
  v52 = v15;
  if ( v15 >= v14 )
  {
    v15 = 0;
    if ( v6 == *(_QWORD **)(v6[22] + 48LL) )
      v15 = 16;
    v52 = v15;
  }
  if ( v13 )
  {
    LODWORD(v16) = v46;
    goto LABEL_9;
  }
  BitMapBuffer = (PULONG)(*a3 + *(unsigned __int16 *)(*a3 + 20));
  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, a2[4]);
  v44 = NtfsAddDeallocatedRecords(v7, (_DWORD)v6, 0, 0, (__int64)&BitMapHeader);
  ClearBits = RtlFindClearBits(&BitMapHeader, 1u, v15);
  v16 = ClearBits;
  if ( ClearBits != -1 )
  {
    v33 = v6[4] / (__int64)(unsigned int)v56[0];
    if ( v16 < v33 || v33 + (unsigned int)v51 <= a2[4] )
    {
      LOBYTE(v67) = *((_BYTE *)BitMapBuffer + ((unsigned __int64)(unsigned int)v16 >> 3));
LABEL_78:
      v34 = a3;
      goto LABEL_79;
    }
  }
  v58 = (v51 + 63) & 0xFFFFFFC0;
  v47 = v58 >> 3;
  if ( (_DWORD)v16 == -1 )
  {
    LODWORD(v16) = a2[4];
    LOBYTE(v67) = 0;
  }
  else
  {
    LOBYTE(v67) = *((_BYTE *)BitMapBuffer + ((unsigned __int64)v16 >> 3));
  }
  NtfsSnapshotScb(a1, (__int64)v6);
  LODWORD(Length) = v47;
  NtfsChangeAttributeValue(a1, v6[21], v48, &NtfsZeroExtendedInfo, Length, 1, 1, 0, 1, a3);
  v36 = v58;
  a2[4] += v58;
  a2[5] += v36;
  v48 += v47;
  v57 = v48;
  v34 = a3;
  if ( *(_BYTE *)(*a3 + 8) )
  {
    memset(a2 + 2, 0, 0x28uLL);
    NtfsInitializeRecordAllocation(a1, (int)v6, (int)a3, v56[0], v51, (ULONG)v49, a2);
    v13 = *((_QWORD *)a2 + 1);
    v63 = v13;
    NtfsSnapshotScb(a1, v13);
    goto LABEL_78;
  }
LABEL_79:
  if ( !v13 )
  {
    if ( v6 == *(_QWORD **)(v7 + 48) && (unsigned int)v16 < 0x10 )
    {
      v55 = 0xCF00041F8FLL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 270223, 0, StartingRunIndex);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCF00041F8FLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741774, 270223);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 270223LL);
    }
    LOBYTE(v67) = v67 | BitMask[v16 & 7];
    LODWORD(Length) = 1;
    NtfsChangeAttributeValue(a1, v6[21], (unsigned int)v16 >> 3, &v67, Length, 0, 0, 0, 0, v34);
LABEL_9:
    if ( !v13 )
      goto LABEL_70;
  }
  Bcb = 0LL;
  if ( (*(_DWORD *)(v13 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v13, 0LL);
  if ( !*(_QWORD *)(v13 + 264) )
    NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"$&", 0LL);
  v17 = (v15 >> 3) & 0x1FFFF000;
  v47 = v17;
  v18 = v15 & 0x7FFF;
  v52 = v18;
  v19 = v48;
  v20 = (v48 + 4095) & 0xFFFFF000;
  LODWORD(v49) = (v48 + 4095) & 0xFFFFF000;
  v21 = 0LL;
  v60 = 0;
  v67 = v59;
  v22 = 0xFFFFFFFFLL;
  while ( (unsigned int)v21 <= (unsigned int)v20 )
  {
    v17 &= -(v17 < v19);
    v47 = v17;
    v23 = v55;
    if ( !v17 && v6 == *(_QWORD **)(v55 + 48) )
    {
      v29 = *(_DWORD *)(v55 + 380);
      if ( v29 > 0x10 )
      {
        if ( v18 < v29 )
          v18 = *(_DWORD *)(v55 + 380);
        v52 = v18;
      }
    }
    v24 = v19 - v17;
    v59 = v19 - v17;
    if ( v19 - v17 > 0x1000 )
      v24 = 4096;
    v67 = v24;
    v59 = v24;
    if ( v44 )
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, 0xFFFFFFFFLL);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsPinStream(a1, v13, (LARGE_INTEGER)v17, v67, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v67);
    v44 = NtfsAddDeallocatedRecords(v23, (_DWORD)v6, 8 * v17, 0, (__int64)&BitMapHeader);
    LODWORD(v16) = RtlFindClearBits(&BitMapHeader, 1u, v18);
    v22 = 0xFFFFFFFFLL;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000000) != 0 )
    {
      if ( (_DWORD)v16 != -1 && (unsigned int)v16 < v18 )
        LODWORD(v16) = -1;
      v20 = (unsigned int)v49;
      if ( v17 == (_DWORD)v49 - 4096 )
        break;
    }
    else
    {
      v20 = (unsigned int)v49;
    }
    if ( (_DWORD)v16 != -1 )
      goto LABEL_26;
    v18 = 0;
    v52 = 0;
    v21 = (unsigned int)(v60 + 4096);
    v60 += 4096;
    v17 += 4096;
    v47 = v17;
    v19 = v48;
  }
  if ( (_DWORD)v16 == -1 )
  {
    if ( v44 )
    {
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, 0xFFFFFFFFLL);
      v44 = 0;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    goto LABEL_54;
  }
LABEL_26:
  v25 = v6[4] / (__int64)(unsigned int)v56[0];
  v21 = (unsigned int)v16 + 8 * v17;
  if ( v21 < v25 || v25 + (unsigned int)v51 <= a2[4] )
  {
    v26 = v55;
    goto LABEL_28;
  }
LABEL_54:
  v26 = v55;
  if ( v13 == *(_QWORD *)(v55 + 192) )
    v62[0] = NtfsGetUndoNextLsn(a1, v21, v22, v20);
  v45 = 1;
  if ( (_DWORD)v16 == -1 )
  {
    v30 = NtfsExtendBitmap(a1, v13, (_DWORD)a2, (unsigned int)&BitMapHeader, (__int64)&v47, (__int64)&Bcb);
    BitMapBuffer = (PULONG)MmBadPointer;
    v17 = v47;
    LODWORD(v16) = -8 * v47 + v30;
  }
  else
  {
    v49 = 0LL;
    RtlInitializeBitMap(&v65, 0LL, 0);
    NtfsExtendBitmap(a1, v13, (_DWORD)a2, (unsigned int)&v65, (__int64)&v58, (__int64)&v49);
    if ( v49 )
    {
      CcUnpinData(v49);
      v49 = 0LL;
    }
  }
  v57 = a2[4] >> 3;
  if ( v13 == *(_QWORD *)(v26 + 192) )
  {
    NtfsWriteLog(a1, *(_QWORD *)(v26 + 48), 0, 0, 0LL, 0, 1, (__int64)v62, 0, 0LL, 0, 0, 0);
    NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(*(_QWORD *)(v26 + 48) + 168LL));
    v45 = 0;
  }
LABEL_28:
  if ( !RtlAreBitsClear(&BitMapHeader, v16, 1u) || v13 == *(_QWORD *)(v26 + 192) && !v17 && (unsigned int)v16 < 0x10 )
  {
    *(_QWORD *)v56 = 0xD0000420C8LL;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 270536, 0, StartingRunIndex);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD0000420C8LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741774, 270536);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 270536LL);
  }
  v28 = v44;
  if ( v44 )
  {
    NtfsFreeBitmapBuffer(a1, &BitMapHeader, v27);
    v28 = 0;
    v44 = 0;
    BitMapHeader.Buffer = BitMapBuffer;
  }
  v61[0] = v16;
  v61[1] = 1;
  NtfsWriteLog(a1, v13, (_DWORD)Bcb, 21, (__int64)v61, 8, 22, (__int64)v61, 8, v17, 0, 0, v67);
  NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, (unsigned int)v16, 1u);
  if ( v28 )
  {
    NtfsFreeBitmapBuffer(a1, &BitMapHeader, v9);
    v44 = 0;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  LODWORD(v16) = v16 + 8 * v17;
  v7 = v55;
LABEL_70:
  --a2[5];
  if ( (signed __int64)((unsigned int)v56[0] * (unsigned __int64)(unsigned int)(v16 + 1)) > v6[4] )
  {
    if ( v6 == *(_QWORD **)(v7 + 48) )
      v62[0] = NtfsGetUndoNextLsn(a1, v10, v9, v8);
    v31 = 1;
    NtfsExtendDataStream(a1, (int)v6);
    v35 = *(_QWORD **)(v7 + 48);
    if ( v6 == v35 )
    {
      v31 = 0;
      NtfsWriteLog(a1, (_DWORD)v35, 0, 0, 0LL, 0, 1, (__int64)v62, 0, 0LL, 0, 0, 0);
      NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL));
    }
  }
  else
  {
    v31 = v45;
  }
  if ( (int)v16 > (int)a2[6] )
    a2[6] = v16;
  if ( v31 )
  {
    v39 = *(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL);
    if ( v6[21] == v39 )
    {
      v40 = (_QWORD *)(v39 + 72);
      if ( !*v40 )
      {
        v41 = *(_QWORD *)(a1 + 112);
        *v40 = v41;
        v40[1] = a1 + 112;
        if ( *(_QWORD *)(v41 + 8) != a1 + 112 )
          __fastfail(3u);
        *(_QWORD *)(v41 + 8) = v40;
        *(_QWORD *)(a1 + 112) = v40;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) + 96LL) + 64LL));
      }
    }
  }
  NtfsReleaseFcb(a1, v6[21]);
  if ( v44 )
    NtfsFreeBitmapBuffer(a1, &BitMapHeader, v37);
  a2[10] = v16 + 1;
  return (unsigned int)v16;
}
