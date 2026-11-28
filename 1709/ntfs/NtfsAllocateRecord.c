/*
 * XREFs of NtfsAllocateRecord @ 0x1C00ED838
 * Callers:
 *     GetIndexBuffer @ 0x1C00EA1DC (GetIndexBuffer.c)
 *     NtfsAllocateMftRecord @ 0x1C00ED5D8 (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000A850 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_qqDD @ 0x1C003CE68 (WPP_SF_qqDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00E75B0 (NtfsInitializeRecordAllocation.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00EE490 (NtfsAddDeallocatedRecords.c)
 *     NtfsPinStream @ 0x1C00EE82C (NtfsPinStream.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsExtendDataStream @ 0x1C01405E8 (NtfsExtendDataStream.c)
 *     NtfsGetUndoNextLsn @ 0x1C01509FC (NtfsGetUndoNextLsn.c)
 *     NtfsFreeBitmapBuffer @ 0x1C01543E0 (NtfsFreeBitmapBuffer.c)
 *     NtfsExtendBitmap @ 0x1C0169ED0 (NtfsExtendBitmap.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 */

__int64 __fastcall NtfsAllocateRecord(__int64 a1, unsigned int *Bcb, __int64 *a3)
{
  _QWORD *v6; // r13
  __int64 v7; // r14
  __int64 v8; // r9
  __int64 v9; // r8
  int v10; // edx
  ULONG v11; // ecx
  __int64 *v12; // r15
  __int64 v13; // r12
  ULONG v14; // eax
  __int64 v15; // rdx
  ULONG v16; // r15d
  __int64 v17; // rdi
  unsigned int v18; // r14d
  ULONG v19; // r15d
  unsigned int v20; // ecx
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // edi
  unsigned int v25; // eax
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // r15
  __int64 v29; // r8
  int v30; // eax
  char v31; // r12
  ULONG ClearBits; // eax
  __int64 v33; // rax
  __int64 *v34; // rcx
  _QWORD *v35; // rdx
  unsigned int v36; // eax
  __int64 v37; // r8
  __int64 v39; // rax
  _QWORD *v40; // rax
  _QWORD *v41; // rcx
  __int64 v42; // rdx
  PULONG *StartingRunIndex; // [rsp+28h] [rbp-120h]
  ULONG StartingRunIndexa[2]; // [rsp+28h] [rbp-120h]
  int v45; // [rsp+30h] [rbp-118h]
  PVOID v46; // [rsp+30h] [rbp-118h]
  int v47; // [rsp+38h] [rbp-110h]
  int v48; // [rsp+40h] [rbp-108h]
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
  ULONG v64; // [rsp+D0h] [rbp-78h]
  unsigned int v65; // [rsp+D4h] [rbp-74h] BYREF
  _DWORD v66[2]; // [rsp+D8h] [rbp-70h] BYREF
  _QWORD v67[2]; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v68; // [rsp+F0h] [rbp-58h]
  __int64 v69; // [rsp+F8h] [rbp-50h]
  _RTL_BITMAP v70; // [rsp+100h] [rbp-48h] BYREF
  unsigned int v72; // [rsp+168h] [rbp+20h] BYREF

  BitMapBuffer = 0LL;
  v49 = 0;
  v50 = 0;
  v6 = *(_QWORD **)Bcb;
  v67[1] = v6;
  v7 = v6[22];
  v60 = v7;
  v69 = v7;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v6, 0);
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
    NtfsInitializeRecordAllocation(a1, (__int64)v6, a3, v9, v10, v11, (PSLIST_ENTRY *)Bcb);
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
    v33 = v6[4] / (__int64)(unsigned int)v61[0];
    if ( v17 < v33 || v33 + (unsigned int)v54 <= Bcb[4] )
    {
      LOBYTE(v72) = *((_BYTE *)BitMapBuffer + ((unsigned __int64)(unsigned int)v17 >> 3));
LABEL_82:
      v34 = a3;
      goto LABEL_83;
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
  LOBYTE(v45) = 1;
  LOBYTE(StartingRunIndex) = 1;
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
    a1,
    v6[21],
    v53,
    P,
    v52,
    (_DWORD)StartingRunIndex,
    v45,
    0,
    1,
    a3);
  v36 = v65;
  Bcb[4] += v65;
  Bcb[5] += v36;
  v53 += v52;
  v64 = v53;
  v34 = a3;
  if ( *(_BYTE *)(*a3 + 8) )
  {
    memset(Bcb + 2, 0, 0x28uLL);
    NtfsInitializeRecordAllocation(a1, (__int64)v6, a3, v61[0], v54, (ULONG)v55, (PSLIST_ENTRY *)Bcb);
    v13 = *((_QWORD *)Bcb + 1);
    v68 = v13;
    NtfsSnapshotScb(a1, v13);
    goto LABEL_82;
  }
LABEL_83:
  if ( !v13 )
  {
    if ( v6 == *(_QWORD **)(v7 + 48) && (unsigned int)v17 < 0x10 )
    {
      v60 = 0xCF00042148LL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 270664, 0, (_DWORD)StartingRunIndex);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCF00042148LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 270664LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 270664LL);
    }
    LOBYTE(v72) = BitMask[v17 & 7] | v72;
    LOBYTE(v48) = 0;
    LOBYTE(v47) = 0;
    LOBYTE(v45) = 0;
    LOBYTE(StartingRunIndex) = 0;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      v6[21],
      (unsigned int)v17 >> 3,
      &v72,
      1,
      (_DWORD)StartingRunIndex,
      v45,
      v47,
      v48,
      v34);
LABEL_9:
    if ( !v13 )
      goto LABEL_75;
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
      v25 = *(_DWORD *)(v60 + 388);
      if ( v25 > 0x10 )
      {
        if ( v19 < v25 )
          v19 = *(_DWORD *)(v60 + 388);
        v57 = v19;
      }
    }
    v26 = v20 - v18;
    v62 = v20 - v18;
    if ( v20 - v18 > 0x1000 )
      v26 = 4096;
    v72 = v26;
    v62 = v26;
    if ( v49 )
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, 0xFFFFFFFFLL);
    if ( Bcba )
    {
      CcUnpinData(Bcba);
      Bcba = 0LL;
    }
    StartingRunIndex = &BitMapBuffer;
    NtfsPinStream(a1, v13, v18, v72, &Bcba);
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
      goto LABEL_28;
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
    goto LABEL_44;
  }
LABEL_28:
  v27 = v6[4] / (__int64)(unsigned int)v61[0];
  v22 = (unsigned int)v17 + 8 * v18;
  if ( v22 < v27 || v27 + (unsigned int)v54 <= Bcb[4] )
  {
    v28 = v60;
    goto LABEL_30;
  }
LABEL_44:
  v28 = v60;
  if ( v13 == *(_QWORD *)(v60 + 200) )
    v67[0] = NtfsGetUndoNextLsn(a1, v22, v23, v21);
  v50 = 1;
  if ( (_DWORD)v17 == -1 )
  {
    v30 = NtfsExtendBitmap(a1, v13, (_DWORD)Bcb, (unsigned int)&BitMapHeader, (__int64)&v52, (__int64)&Bcba);
    BitMapBuffer = (PULONG)MmBadPointer;
    v18 = v52;
    LODWORD(v17) = -8 * v52 + v30;
  }
  else
  {
    v55 = 0LL;
    RtlInitializeBitMap(&v70, 0LL, 0);
    NtfsExtendBitmap(a1, v13, (_DWORD)Bcb, (unsigned int)&v70, (__int64)&v65, (__int64)&v55);
    if ( v55 )
    {
      CcUnpinData(v55);
      v55 = 0LL;
    }
  }
  v64 = Bcb[4] >> 3;
  if ( v13 == *(_QWORD *)(v28 + 200) )
  {
    NtfsWriteLog(a1, *(_QWORD *)(v28 + 48), 0, 0, 0LL, 0, 1, (__int64)v67, 0, 0LL, 0, 0, 0);
    NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(*(_QWORD *)(v28 + 48) + 168LL));
    v50 = 0;
  }
LABEL_30:
  if ( !RtlAreBitsClear(&BitMapHeader, v17, 1u) || v13 == *(_QWORD *)(v28 + 200) && !v18 && (unsigned int)v17 < 0x10 )
  {
    *(_QWORD *)v61 = 0xD000042281LL;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 270977, 0, (_DWORD)StartingRunIndex);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD000042281LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 270977LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 270977LL);
  }
  if ( v49 )
  {
    if ( BitMapHeader.Buffer != *(PULONG *)(*(_QWORD *)(a1 + 64) + 5712LL) )
      ExFreePoolWithTag(BitMapHeader.Buffer, 0);
    v49 = 0;
    BitMapHeader.Buffer = BitMapBuffer;
  }
  v66[0] = v17;
  v66[1] = 1;
  NtfsWriteLog(a1, v13, (_DWORD)Bcba, 21, (__int64)v66, 8, 22, (__int64)v66, 8, v18, 0, 0, v72);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(v46) = 1;
    StartingRunIndexa[0] = v17;
    WPP_SF_qqDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, v29, a1, &BitMapHeader, *(_QWORD *)StartingRunIndexa, v46);
  }
  RtlSetBits(&BitMapHeader, v17, 1u);
  if ( Bcba )
  {
    CcUnpinData(Bcba);
    Bcba = 0LL;
  }
  LODWORD(v17) = v17 + 8 * v18;
  v7 = v60;
LABEL_75:
  --Bcb[5];
  if ( (signed __int64)((unsigned int)v61[0] * (unsigned __int64)(unsigned int)(v17 + 1)) > v6[4] )
  {
    if ( v6 == *(_QWORD **)(v7 + 48) )
      v67[0] = NtfsGetUndoNextLsn(a1, v15, v9, v8);
    v31 = 1;
    NtfsExtendDataStream(a1);
    v35 = *(_QWORD **)(v7 + 48);
    if ( v6 == v35 )
    {
      v31 = 0;
      NtfsWriteLog(a1, (_DWORD)v35, 0, 0, 0LL, 0, 1, (__int64)v67, 0, 0LL, 0, 0, 0);
      NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL));
    }
  }
  else
  {
    v31 = v50;
  }
  if ( (int)v17 > (int)Bcb[6] )
    Bcb[6] = v17;
  if ( v31 )
  {
    v39 = *(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL);
    if ( v6[21] == v39 )
    {
      v40 = (_QWORD *)(v39 + 72);
      if ( !*v40 )
      {
        v41 = (_QWORD *)(a1 + 112);
        v42 = *(_QWORD *)(a1 + 112);
        if ( *(_QWORD *)(v42 + 8) != a1 + 112 )
          __fastfail(3u);
        *v40 = v42;
        v40[1] = v41;
        *(_QWORD *)(v42 + 8) = v40;
        *v41 = v40;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) + 96LL) + 64LL));
      }
    }
  }
  NtfsReleaseFcb(a1, v6[21]);
  if ( v49 )
    NtfsFreeBitmapBuffer(a1, &BitMapHeader, v37);
  Bcb[10] = v17 + 1;
  return (unsigned int)v17;
}
