/*
 * XREFs of NtfsAllocateBitmapRun @ 0x1C00E6248
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00E4F54 (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C00E6D84 (NtfsPreAllocateClusters.c)
 *     NtfsAddBadCluster @ 0x1C017AB7C (NtfsAddBadCluster.c)
 *     NtfsRepairVolumeBitmap @ 0x1C01BFE68 (NtfsRepairVolumeBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqxx @ 0x1C003588C (WPP_SF_qqxx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveCachedLcn @ 0x1C00E65B8 (NtfsRemoveCachedLcn.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C00E6D28 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00E77E4 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsReinitializeCachedRuns @ 0x1C011C5B8 (NtfsReinitializeCachedRuns.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsAllocateBitmapRun(__int64 a1, _QWORD *a2, __int64 a3, __int64 Length, char a5)
{
  __int64 v5; // rsi
  __int64 v6; // rdi
  PVOID v9; // rcx
  ULONG v10; // r12d
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // r8
  signed __int64 v14; // rdx
  signed __int64 v15; // rax
  int v16; // [rsp+28h] [rbp-C0h]
  PVOID Bcb; // [rsp+70h] [rbp-78h] BYREF
  int v18[2]; // [rsp+78h] [rbp-70h] BYREF
  _DWORD v19[2]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v20; // [rsp+88h] [rbp-60h]
  __int64 v21; // [rsp+90h] [rbp-58h]
  _RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-50h] BYREF
  __int64 v23; // [rsp+100h] [rbp+18h]
  __int64 v24; // [rsp+108h] [rbp+20h]

  v24 = Length;
  v23 = a3;
  v5 = Length;
  v6 = a3;
  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x15u,
      (__int64)&WPP_92327365ce0136e71695bc95a79bbed6_Traceguids,
      a1,
      a2,
      a3,
      Length);
  }
  v9 = 0LL;
  Bcb = 0LL;
  *(_DWORD *)(a1 + 4) |= 0x1000u;
  while ( v5 > 0 )
  {
    NtfsMapOrPinPageInBitmap(a1, (int)a2, v6, (int)v18, &BitMapHeader, (__int64)&Bcb, 1);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v16 = v18[0];
      WPP_SF_qqxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x16u,
        (__int64)&WPP_92327365ce0136e71695bc95a79bbed6_Traceguids,
        a1,
        &BitMapHeader);
    }
    v10 = v6 - v18[0];
    v11 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v6 - v18[0]));
    if ( v5 <= v11 )
      LODWORD(v11) = v5;
    if ( !RtlAreBitsClear(&BitMapHeader, v10, v11) )
    {
      if ( (a5 & 1) != 0 )
      {
        NtfsReinitializeCachedRuns(v12, a2 + 614, v13, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 266192LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 266192LL);
      }
      v21 = 0xCD00040FD4LL;
      NtfsAttachCorruptionSimple(a1, 2, 2, 266196, 0, v16);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCD00040FD4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 266196LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 266196LL);
    }
    v19[0] = v10;
    v19[1] = v11;
    NtfsWriteLog(
      a1,
      a2[9],
      (_DWORD)Bcb,
      21,
      (__int64)v19,
      8,
      22,
      (__int64)v19,
      8,
      *(__int64 *)v18 >> 3,
      0,
      0,
      BitMapHeader.SizeOfBitMap >> 3);
    v20 = (unsigned int)v11;
    a2[37] -= (unsigned int)v11;
    v14 = a2[37];
    v15 = a2[1036];
    if ( v15 > v14 )
    {
      _InterlockedCompareExchange64(a2 + 1036, v14, v15);
      v5 = v24;
      v6 = v23;
    }
    NtfsRemoveCachedLcn(a1, a2, v6, (unsigned int)v11);
    NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, v10, (unsigned int)v11);
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
    v5 -= v20;
    v24 = v5;
    v6 += v20;
    v23 = v6;
  }
  if ( v9 )
    CcUnpinData(v9);
}
