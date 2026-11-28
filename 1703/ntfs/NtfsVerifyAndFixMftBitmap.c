/*
 * XREFs of NtfsVerifyAndFixMftBitmap @ 0x1C01DFB1C
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C00450A4 (NtfsRepairDeleteChildFRS.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsPinStream @ 0x1C00D732C (NtfsPinStream.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00E7734 (NtfsAddDeallocatedRecords.c)
 *     NtfsFreeBitmapBuffer @ 0x1C00E9EA8 (NtfsFreeBitmapBuffer.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsRepairLogAddMsg @ 0x1C01DAE74 (NtfsRepairLogAddMsg.c)
 */

void __fastcall NtfsVerifyAndFixMftBitmap(__int64 a1, _QWORD *a2, __int64 a3)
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
  __int64 v14; // r8
  char v15; // [rsp+70h] [rbp-88h]
  PVOID Bcb; // [rsp+78h] [rbp-80h] BYREF
  PULONG BitMapBuffer; // [rsp+80h] [rbp-78h] BYREF
  __int64 v18; // [rsp+88h] [rbp-70h] BYREF
  __int64 v19; // [rsp+90h] [rbp-68h]
  __int64 v20; // [rsp+98h] [rbp-60h]
  __int64 v21; // [rsp+A0h] [rbp-58h]
  _RTL_BITMAP BitMapHeader; // [rsp+A8h] [rbp-50h] BYREF
  unsigned int v24; // [rsp+118h] [rbp+20h]
  ULONG v25; // [rsp+118h] [rbp+20h]

  v19 = *(_QWORD *)(a1 + 64);
  v5 = *(_QWORD *)(v19 + 200);
  v21 = v5;
  v6 = *(_QWORD *)(v19 + 48);
  Bcb = 0LL;
  v7 = *(_DWORD *)a2;
  v8 = *(_DWORD *)a2 >> 3;
  v9 = *(_DWORD *)a2 & 7;
  v24 = v8 & 0xFFFFF000;
  NtfsAcquireExclusiveScbEx(a1, v5, 0);
  v20 = v8;
  if ( v8 >= *(__int64 *)(v5 + 32) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2u, 3019247, v10, (_DWORD *)(*(_QWORD *)(v5 + 168) + 8LL), *(_QWORD *)(v5 + 168));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xF3002E11EFLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 3019247LL);
    NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v5 + 168) + 8, *(_QWORD *)(v5 + 168), 3019247LL);
  }
  if ( (*(_DWORD *)(v5 + 184) & 8) != 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2u, 3019261, v10, (_DWORD *)(*(_QWORD *)(v5 + 168) + 8LL), *(_QWORD *)(v5 + 168));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xF4002E11FDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 3019261LL);
    NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v5 + 168) + 8, *(_QWORD *)(v5 + 168), 3019261LL);
  }
  v11 = (v8 + 4) & 0xFFFFFFFC;
  v12 = v8 & 0xFFFFF000;
  v25 = v11 - v24;
  NtfsPinStream(a1, v5, (LARGE_INTEGER)v12, v25, &Bcb, (PVOID *)&BitMapBuffer);
  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v25);
  BitMapBuffer = (PULONG)((char *)BitMapBuffer + ((v7 >> 3) & 0xFFF));
  v12 *= 8;
  v15 = NtfsAddDeallocatedRecords(v19, *(_QWORD *)(v19 + 48), v12, 0, (__int64)&BitMapHeader);
  v13 = v7 - v12;
  if ( !RtlTestBit(&BitMapHeader, v13) )
  {
    v18 = v13 | 0x100000000LL;
    NtfsWriteLog(a1, v5, Bcb, 21, &v18, 8, 22, &v18, 8, v20, 0, 0, v25);
    *(_BYTE *)BitMapBuffer |= BitMask[v9];
    if ( *(_DWORD *)(v6 + 568) != -1 )
      --*(_DWORD *)(v6 + 572);
    *(_DWORD *)(a3 + 12) |= 1u;
    *(_QWORD *)(a3 + 88) |= 0x8000000uLL;
    *(_QWORD *)(a3 + 96) |= 0x400000uLL;
    NtfsRepairLogAddMsg(a3, 25010, L"%I64x", *a2);
  }
  if ( v15 )
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168), v14);
}
