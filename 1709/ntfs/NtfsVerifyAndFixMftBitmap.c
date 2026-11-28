/*
 * XREFs of NtfsVerifyAndFixMftBitmap @ 0x1C01F19AC
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C0048AC4 (NtfsRepairDeleteChildFRS.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E46DC (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00EE490 (NtfsAddDeallocatedRecords.c)
 *     NtfsPinStream @ 0x1C00EE82C (NtfsPinStream.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsFreeBitmapBuffer @ 0x1C01543E0 (NtfsFreeBitmapBuffer.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
 */

void __fastcall NtfsVerifyAndFixMftBitmap(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // r15
  unsigned int v7; // r12d
  unsigned int v8; // ebx
  __int64 v9; // r13
  __int64 v10; // r9
  unsigned int v11; // eax
  unsigned int v12; // ebx
  ULONG v13; // r12d
  char v14; // [rsp+70h] [rbp-88h]
  PVOID Bcb; // [rsp+78h] [rbp-80h] BYREF
  PULONG BitMapBuffer; // [rsp+80h] [rbp-78h] BYREF
  __int64 v17; // [rsp+88h] [rbp-70h] BYREF
  __int64 v18; // [rsp+90h] [rbp-68h]
  __int64 v19; // [rsp+98h] [rbp-60h]
  __int64 v20; // [rsp+A0h] [rbp-58h]
  _RTL_BITMAP BitMapHeader; // [rsp+A8h] [rbp-50h] BYREF
  unsigned int v23; // [rsp+118h] [rbp+20h]
  ULONG v24; // [rsp+118h] [rbp+20h]

  v18 = a1[8];
  v5 = *(_QWORD *)(v18 + 200);
  v20 = v5;
  v6 = *(_QWORD *)(v18 + 48);
  Bcb = 0LL;
  v7 = *(_DWORD *)a2;
  v8 = *(_DWORD *)a2 >> 3;
  v9 = *(_DWORD *)a2 & 7;
  v23 = v8 & 0xFFFFF000;
  NtfsAcquireExclusiveScbEx(a1, v5, 0);
  v19 = v8;
  if ( v8 >= *(__int64 *)(v5 + 32) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2u,
      3019248,
      v10,
      (int *)(*(_QWORD *)(v5 + 168) + 8LL),
      *(_QWORD *)(v5 + 168),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xF3002E11F0LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225522LL, 3019248LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741774, *(_QWORD *)(v5 + 168) + 8, *(_QWORD *)(v5 + 168), 3019248LL);
  }
  if ( (*(_DWORD *)(v5 + 184) & 8) != 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2u,
      3019262,
      v10,
      (int *)(*(_QWORD *)(v5 + 168) + 8LL),
      *(_QWORD *)(v5 + 168),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xF4002E11FELL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225522LL, 3019262LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741774, *(_QWORD *)(v5 + 168) + 8, *(_QWORD *)(v5 + 168), 3019262LL);
  }
  v11 = (v8 + 4) & 0xFFFFFFFC;
  v12 = v8 & 0xFFFFF000;
  v24 = v11 - v23;
  NtfsPinStream((__int64)a1, v5, (LARGE_INTEGER)v12, v24, &Bcb, (PVOID *)&BitMapBuffer);
  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v24);
  BitMapBuffer = (PULONG)((char *)BitMapBuffer + ((v7 >> 3) & 0xFFF));
  v12 *= 8;
  v14 = NtfsAddDeallocatedRecords(v18, *(_QWORD *)(v18 + 48), v12, 0, (__int64)&BitMapHeader);
  v13 = v7 - v12;
  if ( !RtlTestBit(&BitMapHeader, v13) )
  {
    v17 = v13 | 0x100000000LL;
    NtfsWriteLog((__int64)a1, v5, Bcb, 21, &v17, 8, 22, &v17, 8, v19, 0, 0, v24);
    *(_BYTE *)BitMapBuffer |= BitMask[v9];
    if ( *(_DWORD *)(v6 + 576) != -1 )
      --*(_DWORD *)(v6 + 580);
    *(_DWORD *)(a3 + 12) |= 1u;
    *(_QWORD *)(a3 + 88) |= 0x8000000uLL;
    *(_QWORD *)(a3 + 96) |= 0x400000uLL;
    NtfsRepairLogAddMsg(a3, 25010, L"%I64x", *a2);
  }
  if ( v14 )
    NtfsFreeBitmapBuffer((__int64)a1, (__int64)&BitMapHeader);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v5 + 168));
}
