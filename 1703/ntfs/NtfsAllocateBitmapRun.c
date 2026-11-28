/*
 * XREFs of NtfsAllocateBitmapRun @ 0x1C00D61AC
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00D40DC (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C00D9590 (NtfsPreAllocateClusters.c)
 *     NtfsAddBadCluster @ 0x1C019A884 (NtfsAddBadCluster.c)
 *     NtfsRepairVolumeBitmap @ 0x1C01DCDC0 (NtfsRepairVolumeBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqxx @ 0x1C00392B8 (WPP_SF_qqxx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsPinStream @ 0x1C00D732C (NtfsPinStream.c)
 *     NtfsRemoveCachedLcn @ 0x1C00D7D38 (NtfsRemoveCachedLcn.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C00D8664 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsReinitializeCachedRuns @ 0x1C0128F78 (NtfsReinitializeCachedRuns.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsAllocateBitmapRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // r14
  __int64 v6; // rdi
  signed __int64 v9; // r15
  ULONG v10; // r13d
  ULONG v11; // r12d
  __int64 v12; // r15
  __int64 v13; // rcx
  signed __int64 v14; // rcx
  signed __int64 v15; // rax
  PULONG *p_BitMapBuffer; // [rsp+28h] [rbp-D0h]
  unsigned __int64 v17; // [rsp+80h] [rbp-78h] BYREF
  PULONG BitMapBuffer; // [rsp+88h] [rbp-70h] BYREF
  __int64 v19; // [rsp+90h] [rbp-68h]
  unsigned __int64 v20; // [rsp+98h] [rbp-60h]
  __int64 v21; // [rsp+A0h] [rbp-58h]
  _RTL_BITMAP BitMapHeader; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v23; // [rsp+110h] [rbp+18h]
  __int64 v24; // [rsp+118h] [rbp+20h]
  char v25; // [rsp+120h] [rbp+28h]

  v24 = a4;
  v23 = a3;
  v5 = a4;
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
      (__int64)&WPP_1bb25bdf6bec3cb1550f184e0afde744_Traceguids,
      a1,
      a2,
      a3,
      a4);
  }
  v25 = a5 & 1;
  *(_DWORD *)(a1 + 4) |= 0x1000u;
  while ( v5 > 0 )
  {
    v9 = v6 & 0xFFFFFFFFFFFF8000uLL;
    v20 = v6 & 0xFFFFFFFFFFFF8000uLL;
    if ( (__int64)(*(_QWORD *)(a2 + 288) - (v6 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
      v10 = *(_DWORD *)(a2 + 288) - v9;
    else
      v10 = 0x8000;
    v19 = v9 >> 3;
    p_BitMapBuffer = &BitMapBuffer;
    NtfsPinStream(a1, *(_QWORD *)(a2 + 72), v9 >> 3);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v10);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      LODWORD(p_BitMapBuffer) = v6 & 0xFFFF8000;
      WPP_SF_qqxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x16u,
        (__int64)&WPP_1bb25bdf6bec3cb1550f184e0afde744_Traceguids,
        a1,
        &BitMapHeader);
    }
    v11 = v6 - v9;
    v12 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v6 - v9));
    if ( v5 <= v12 )
      LODWORD(v12) = v5;
    if ( !RtlAreBitsClear(&BitMapHeader, v11, v12) )
    {
      if ( v25 )
      {
        NtfsReinitializeCachedRuns(v13, a2 + 4960);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 266208LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 266208LL);
      }
      v21 = 0xCD00040FE4LL;
      NtfsAttachCorruptionSimple(a1, 2, 2, 266212, 0, (_DWORD)p_BitMapBuffer);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCD00040FE4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 266212LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 266212LL);
    }
    v17 = __PAIR64__(v12, v11);
    NtfsWriteLog(
      a1,
      *(_QWORD *)(a2 + 72),
      0LL,
      21,
      (__int64 *)&v17,
      8,
      22,
      (__int64 *)&v17,
      8,
      v19,
      0,
      0,
      BitMapHeader.SizeOfBitMap >> 3);
    *(_QWORD *)(a2 + 296) -= (unsigned int)v12;
    v14 = *(_QWORD *)(a2 + 296);
    v15 = *(_QWORD *)(a2 + 8352);
    if ( v15 > v14 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v14, v15);
      v5 = v24;
      v6 = v23;
    }
    NtfsRemoveCachedLcn(a1, a2, v6, (unsigned int)v12);
    NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, v11, (unsigned int)v12);
    v5 -= (unsigned int)v12;
    v24 = v5;
    v6 += (unsigned int)v12;
    v23 = v6;
  }
}
