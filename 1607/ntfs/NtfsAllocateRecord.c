/*
 * XREFs of NtfsAllocateRecord @ 0x1C00DBBDC
 * Callers:
 *     NtfsAllocateMftRecord @ 0x1C00DB9B4 (NtfsAllocateMftRecord.c)
 *     GetIndexBuffer @ 0x1C0110B68 (GetIndexBuffer.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00DC6F8 (NtfsAddDeallocatedRecords.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C00E6D28 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsPinStream @ 0x1C00EA0F0 (NtfsPinStream.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsExtendDataStream @ 0x1C010EEA0 (NtfsExtendDataStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0110F48 (NtfsInitializeRecordAllocation.c)
 *     NtfsFreeBitmapBuffer @ 0x1C0114CDC (NtfsFreeBitmapBuffer.c)
 *     NtfsGetUndoNextLsn @ 0x1C0119D18 (NtfsGetUndoNextLsn.c)
 *     NtfsExtendBitmap @ 0x1C017B978 (NtfsExtendBitmap.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C01A960C (NtfsWriteCompensationLogRecord.c)
 */

__int64 __fastcall NtfsAllocateRecord(__int64 a1, unsigned int *Bcb, __int64 a3)
{
  _QWORD *v6; // r15
  __int64 v7; // r14
  __int64 v8; // r8
  __int64 v9; // rdx
  ULONG v10; // ecx
  __int64 *v11; // r12
  __int64 v12; // r13
  ULONG v13; // eax
  ULONG v14; // r12d
  ULONG ClearBits; // eax
  __int64 v16; // rbx
  __int64 v17; // rax
  unsigned int v18; // eax
  __int64 v19; // rdx
  unsigned int v20; // r14d
  ULONG v21; // r12d
  unsigned int v22; // ecx
  unsigned int v23; // r9d
  __int64 v24; // rdx
  __int64 v25; // r8
  int v26; // ebx
  unsigned int v27; // eax
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // r12
  int v31; // eax
  __int64 v32; // r8
  unsigned int v33; // r13d
  char v34; // r12
  _QWORD *v35; // rdx
  _QWORD *v36; // rcx
  _QWORD *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  SIZE_T Length; // [rsp+20h] [rbp-128h]
  PULONG *StartingRunIndex; // [rsp+28h] [rbp-120h]
  int v43; // [rsp+38h] [rbp-110h]
  char v44; // [rsp+70h] [rbp-D8h]
  char v45; // [rsp+71h] [rbp-D7h]
  ULONG v46; // [rsp+74h] [rbp-D4h]
  unsigned int v47; // [rsp+78h] [rbp-D0h] BYREF
  ULONG v48; // [rsp+7Ch] [rbp-CCh]
  int v49; // [rsp+80h] [rbp-C8h]
  PVOID v50; // [rsp+88h] [rbp-C0h] BYREF
  PVOID Bcba; // [rsp+90h] [rbp-B8h] BYREF
  ULONG v52; // [rsp+98h] [rbp-B0h]
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-A8h] BYREF
  PULONG BitMapBuffer; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-90h]
  int v56[2]; // [rsp+C0h] [rbp-88h]
  int v57; // [rsp+C8h] [rbp-80h]
  int v58; // [rsp+CCh] [rbp-7Ch]
  ULONG v59; // [rsp+D0h] [rbp-78h]
  unsigned int v60; // [rsp+D4h] [rbp-74h] BYREF
  __int64 v61; // [rsp+D8h] [rbp-70h] BYREF
  _QWORD v62[2]; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v63; // [rsp+F0h] [rbp-58h]
  __int64 v64; // [rsp+F8h] [rbp-50h]
  _RTL_BITMAP v65; // [rsp+100h] [rbp-48h] BYREF
  int v67; // [rsp+168h] [rbp+20h]

  BitMapBuffer = 0LL;
  v44 = 0;
  v45 = 0;
  v6 = *(_QWORD **)Bcb;
  v62[1] = v6;
  v7 = v6[22];
  v55 = v7;
  v64 = v7;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v6, 0);
  v8 = Bcb[7];
  v56[0] = Bcb[7];
  v9 = Bcb[8];
  v49 = Bcb[8];
  v10 = Bcb[9];
  LODWORD(v50) = v10;
  v11 = (__int64 *)(Bcb + 2);
  if ( !*((_QWORD *)Bcb + 1) && *(_BYTE *)(*(_QWORD *)a3 + 8LL) )
  {
    memset(Bcb + 2, 0, 0x28uLL);
    Bcb[4] = -1;
    v10 = (unsigned int)v50;
    v9 = (unsigned int)v49;
    v8 = (unsigned int)v56[0];
  }
  if ( Bcb[4] == -1 )
    NtfsInitializeRecordAllocation(a1, (int)v6, a3, v8, v9, v10, Bcb);
  v12 = *v11;
  v63 = *v11;
  v13 = Bcb[4];
  v48 = v13 >> 3;
  v59 = v13 >> 3;
  v14 = Bcb[10];
  v52 = v14;
  if ( v14 >= v13 )
  {
    v14 = 0;
    if ( v6 == *(_QWORD **)(v6[22] + 48LL) )
      v14 = 16;
    v52 = v14;
  }
  if ( v12 )
  {
    LODWORD(v16) = v46;
    goto LABEL_28;
  }
  BitMapBuffer = (PULONG)(*(_QWORD *)a3 + *(unsigned __int16 *)(*(_QWORD *)a3 + 20LL));
  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, Bcb[4]);
  v44 = NtfsAddDeallocatedRecords(v7, (_DWORD)v6, 0, 0, (__int64)&BitMapHeader);
  ClearBits = RtlFindClearBits(&BitMapHeader, 1u, v14);
  v16 = ClearBits;
  v46 = ClearBits;
  if ( ClearBits != -1 )
  {
    v17 = v6[4] / (__int64)(unsigned int)v56[0];
    if ( v16 < v17 || v17 + (unsigned int)v49 <= Bcb[4] )
      goto LABEL_19;
  }
  v60 = (v49 + 63) & 0xFFFFFFC0;
  v47 = v60 >> 3;
  if ( (_DWORD)v16 == -1 )
  {
    LODWORD(v16) = Bcb[4];
    v46 = v16;
  }
  NtfsSnapshotScb(a1, (__int64)v6);
  LOBYTE(v43) = 0;
  LODWORD(Length) = v47;
  NtfsChangeAttributeValue(a1, v6[21], Length, 1, 1, v43, 1, a3);
  v18 = v60;
  Bcb[4] += v60;
  Bcb[5] += v18;
  v48 += v47;
  v59 = v48;
  v19 = a3;
  if ( *(_BYTE *)(*(_QWORD *)a3 + 8LL) )
  {
    memset(Bcb + 2, 0, 0x28uLL);
    NtfsInitializeRecordAllocation(a1, (int)v6, a3, v56[0], v49, (ULONG)v50, Bcb);
    v12 = *((_QWORD *)Bcb + 1);
    v63 = v12;
    NtfsSnapshotScb(a1, v12);
LABEL_19:
    v19 = a3;
  }
  if ( !v12 )
  {
    if ( v6 == *(_QWORD **)(v7 + 48) && (unsigned int)v16 < 0x10 )
    {
      v55 = 0xCF00041F9CLL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 270236, 0, (_DWORD)StartingRunIndex);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCF00041F9CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 270236LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 270236LL);
    }
    LOBYTE(v43) = 0;
    LODWORD(Length) = 1;
    NtfsChangeAttributeValue(a1, v6[21], Length, 0, 0, v43, 0, v19);
LABEL_28:
    if ( !v12 )
      goto LABEL_81;
  }
  Bcba = 0LL;
  if ( (*(_DWORD *)(v12 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1);
  if ( !*(_QWORD *)(v12 + 264) )
    NtfsCreateInternalAttributeStream(a1, v12, 0, 0, (__int64)L"$&", 0LL);
  v20 = (v14 >> 3) & 0x1FFFF000;
  v47 = v20;
  v21 = v14 & 0x7FFF;
  v52 = v21;
  v22 = v48;
  v23 = (v48 + 4095) & 0xFFFFF000;
  LODWORD(v50) = v23;
  v24 = 0LL;
  v58 = 0;
  v67 = v57;
  v25 = 0xFFFFFFFFLL;
  while ( (unsigned int)v24 <= v23 )
  {
    v20 &= -(v20 < v22);
    v47 = v20;
    v26 = v55;
    if ( !v20 && v6 == *(_QWORD **)(v55 + 48) )
    {
      v27 = *(_DWORD *)(v55 + 388);
      if ( v27 > 0x10 )
      {
        if ( v21 < v27 )
          v21 = *(_DWORD *)(v55 + 388);
        v52 = v21;
      }
    }
    v28 = v22 - v20;
    v57 = v22 - v20;
    if ( v22 - v20 > 0x1000 )
      v28 = 4096;
    v67 = v28;
    v57 = v28;
    if ( v44 )
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, 0xFFFFFFFFLL);
    StartingRunIndex = &BitMapBuffer;
    NtfsPinStream(a1, v12);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v67);
    v44 = NtfsAddDeallocatedRecords(v26, (_DWORD)v6, 8 * v20, 0, (__int64)&BitMapHeader);
    LODWORD(v16) = RtlFindClearBits(&BitMapHeader, 1u, v21);
    v25 = 0xFFFFFFFFLL;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000000) != 0 )
    {
      if ( (_DWORD)v16 != -1 && (unsigned int)v16 < v21 )
        LODWORD(v16) = -1;
      v23 = (unsigned int)v50;
      if ( v20 == (_DWORD)v50 - 4096 )
        break;
    }
    else
    {
      v23 = (unsigned int)v50;
    }
    if ( (_DWORD)v16 != -1 )
      goto LABEL_55;
    v21 = 0;
    v52 = 0;
    v24 = (unsigned int)(v58 + 4096);
    v58 += 4096;
    v20 += 4096;
    v47 = v20;
    v22 = v48;
  }
  if ( (_DWORD)v16 == -1 )
  {
    if ( v44 )
    {
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, 0xFFFFFFFFLL);
      v44 = 0;
    }
    goto LABEL_60;
  }
LABEL_55:
  v29 = v6[4] / (__int64)(unsigned int)v56[0];
  v24 = (unsigned int)v16 + 8 * v20;
  if ( v24 < v29 || v29 + (unsigned int)v49 <= Bcb[4] )
  {
    v30 = v55;
    goto LABEL_69;
  }
LABEL_60:
  v30 = v55;
  if ( v12 == *(_QWORD *)(v55 + 200) )
    v62[0] = NtfsGetUndoNextLsn(a1, v24, v25);
  v45 = 1;
  if ( (_DWORD)v16 == -1 )
  {
    v31 = NtfsExtendBitmap(a1, (__int64)&v47, (__int64)&Bcba);
    BitMapBuffer = (PULONG)MmBadPointer;
    v20 = v47;
    LODWORD(v16) = -8 * v47 + v31;
  }
  else
  {
    v50 = 0LL;
    RtlInitializeBitMap(&v65, 0LL, 0);
    NtfsExtendBitmap(a1, (__int64)&v60, (__int64)&v50);
    if ( v50 )
    {
      CcUnpinData(v50);
      v50 = 0LL;
    }
  }
  v59 = Bcb[4] >> 3;
  if ( v12 == *(_QWORD *)(v30 + 200) )
  {
    NtfsWriteCompensationLogRecord(a1, *(_QWORD *)(*(_QWORD *)(v30 + 48) + 168LL), v62);
    v45 = 0;
  }
LABEL_69:
  if ( !RtlAreBitsClear(&BitMapHeader, v16, 1u) || v12 == *(_QWORD *)(v30 + 200) && !v20 && (unsigned int)v16 < 0x10 )
  {
    *(_QWORD *)v56 = 0xD0000420C8LL;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 270536, 0, (_DWORD)StartingRunIndex);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD0000420C8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 270536LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 270536LL);
  }
  if ( v44 )
  {
    NtfsFreeBitmapBuffer(a1, &BitMapHeader, v32);
    v44 = 0;
    BitMapHeader.Buffer = BitMapBuffer;
  }
  LODWORD(v61) = v16;
  HIDWORD(v61) = 1;
  NtfsWriteLog(a1, v12, (_DWORD)Bcba, 21, (__int64)&v61, 8, 22, (__int64)&v61, 8, v20, 0, 0, v67);
  NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, (unsigned int)v16, 1LL);
  if ( Bcba )
  {
    CcUnpinData(Bcba);
    Bcba = 0LL;
  }
  LODWORD(v16) = v16 + 8 * v20;
  v46 = v16;
  v7 = v55;
LABEL_81:
  --Bcb[5];
  v33 = v16 + 1;
  if ( (signed __int64)((unsigned int)v56[0] * (unsigned __int64)(unsigned int)(v16 + 1)) <= v6[4] )
  {
    v34 = v45;
  }
  else
  {
    if ( v6 == *(_QWORD **)(v7 + 48) )
      v62[0] = NtfsGetUndoNextLsn(a1, v9, v8);
    v34 = 1;
    NtfsExtendDataStream(a1, (int)v6);
    v35 = *(_QWORD **)(v7 + 48);
    if ( v6 == v35 )
    {
      NtfsWriteCompensationLogRecord(a1, v35[21], v62);
      v34 = 0;
    }
  }
  if ( (int)v16 > (int)Bcb[6] )
    Bcb[6] = v16;
  if ( v34 && v6[21] == *(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFED, 270700LL);
    v36 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) + 72LL);
    if ( !*v36 )
    {
      v37 = (_QWORD *)(a1 + 112);
      v38 = *(_QWORD *)(a1 + 112);
      if ( *(_QWORD *)(v38 + 8) != a1 + 112 )
        __fastfail(3u);
      *v36 = v38;
      v36[1] = v37;
      *(_QWORD *)(v38 + 8) = v36;
      *v37 = v36;
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 168LL) + 96LL) + 64LL));
    }
    LODWORD(v16) = v46;
  }
  NtfsReleaseFcb(a1, v6[21]);
  if ( v44 )
    NtfsFreeBitmapBuffer(a1, &BitMapHeader, v39);
  Bcb[10] = v33;
  return (unsigned int)v16;
}
