/*
 * XREFs of NtfsAllocateBitmapRun @ 0x1C010AC2C
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C0109548 (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C010CC80 (NtfsPreAllocateClusters.c)
 *     NtfsAddBadCluster @ 0x1C01ADF70 (NtfsAddBadCluster.c)
 *     NtfsRepairVolumeBitmap @ 0x1C01EEBD8 (NtfsRepairVolumeBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqxx @ 0x1C003D0C0 (WPP_SF_qqxx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C00EE82C (NtfsPinStream.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsRemoveCachedLcn @ 0x1C010B17C (NtfsRemoveCachedLcn.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C010C888 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsReinitializeCachedRuns @ 0x1C014E854 (NtfsReinitializeCachedRuns.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsAllocateBitmapRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // r12
  __int64 v6; // r14
  PVOID v9; // rcx
  signed __int64 v10; // rdi
  ULONG v11; // r15d
  __int64 v12; // r15
  __int64 v13; // rcx
  signed __int64 v14; // rcx
  signed __int64 v15; // rax
  unsigned __int64 v16; // r13
  char v17; // r9
  __int64 *v18; // rdx
  __int64 *v19; // rdi
  signed __int64 v20; // r13
  char v21; // r8
  __int64 v22; // r11
  __int64 *v23; // rax
  __int64 v24; // r10
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rdx
  int v28; // [rsp+28h] [rbp-F0h]
  char v29; // [rsp+70h] [rbp-A8h]
  unsigned __int64 v30; // [rsp+78h] [rbp-A0h]
  PVOID Bcb; // [rsp+80h] [rbp-98h] BYREF
  unsigned int v32; // [rsp+88h] [rbp-90h]
  __int64 v33; // [rsp+90h] [rbp-88h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-80h] BYREF
  __int64 *v35; // [rsp+A8h] [rbp-70h]
  PULONG BitMapBuffer; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v37; // [rsp+B8h] [rbp-60h]
  unsigned __int64 v38; // [rsp+C0h] [rbp-58h]
  __int64 v39; // [rsp+C8h] [rbp-50h]
  __int64 v40; // [rsp+D0h] [rbp-48h]
  unsigned int v41; // [rsp+120h] [rbp+8h]
  __int64 v42; // [rsp+130h] [rbp+18h]
  __int64 v43; // [rsp+138h] [rbp+20h]
  char v44; // [rsp+140h] [rbp+28h]

  v43 = a4;
  v42 = a3;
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
      (__int64)&WPP_59724363cc3c38f1f4189f09669e1424_Traceguids,
      a1,
      a2,
      a3,
      a4);
  }
  v9 = 0LL;
  Bcb = 0LL;
  v44 = a5 & 1;
  *(_DWORD *)(a1 + 4) |= 0x1000u;
  while ( v5 > 0 )
  {
    v10 = v6 & 0xFFFFFFFFFFFF8000uLL;
    v38 = v6 & 0xFFFFFFFFFFFF8000uLL;
    if ( (__int64)(*(_QWORD *)(a2 + 288) - (v6 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
      v11 = *(_DWORD *)(a2 + 288) - v10;
    else
      v11 = 0x8000;
    NtfsPinStream(a1, *(_QWORD *)(a2 + 72), (LARGE_INTEGER)(v10 >> 3), (v11 + 7) >> 3, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v11);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v28 = v6 & 0xFFFF8000;
      WPP_SF_qqxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x16u,
        (__int64)&WPP_59724363cc3c38f1f4189f09669e1424_Traceguids,
        a1,
        &BitMapHeader);
    }
    v41 = v6 - v10;
    v32 = v6 - v10;
    v12 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v6 - v10));
    if ( v5 <= v12 )
      LODWORD(v12) = v5;
    if ( !RtlAreBitsClear(&BitMapHeader, v6 - v10, v12) )
    {
      if ( v44 )
      {
        v26 = *(_QWORD *)(a2 + 528);
        if ( v26 )
          NtfsReinitializeCachedRuns(v13, v26 + 80);
        v27 = *(_QWORD *)(a2 + 520);
        if ( v27 )
          NtfsReinitializeCachedRuns(v13, v27 + 80);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 266506LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 266506LL);
      }
      v39 = 0xCD0004110ELL;
      NtfsAttachCorruptionSimple(a1, 2, 2, 266510, 0, v28);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCD0004110ELL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 266510LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 266510LL);
    }
    LODWORD(v33) = v6 - v10;
    HIDWORD(v33) = v12;
    NtfsWriteLog(
      a1,
      *(_QWORD *)(a2 + 72),
      Bcb,
      21,
      &v33,
      8,
      22,
      &v33,
      8,
      v10 >> 3,
      0,
      0,
      BitMapHeader.SizeOfBitMap >> 3);
    *(_QWORD *)(a2 + 296) -= (unsigned int)v12;
    v14 = *(_QWORD *)(a2 + 296);
    v15 = *(_QWORD *)(a2 + 8288);
    if ( v15 > v14 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8288), v14, v15);
      v5 = v43;
      v6 = v42;
      v41 = v32;
    }
    v16 = (unsigned int)v12 * (unsigned __int64)*(unsigned int *)(a2 + 348);
    v30 = v16;
    NtfsRemoveCachedLcn(a1, a2, v6, (unsigned int)v12);
    v17 = 0;
    v29 = 0;
    v18 = *(__int64 **)(a2 + 504);
    while ( v18 != (__int64 *)(a2 + 504) )
    {
      v19 = 0LL;
      v35 = 0LL;
      do
      {
        v20 = v6 + v16 - 1;
        v21 = 0;
        v40 = 0LL;
        v22 = -1LL;
        v37 = -1LL;
        if ( v18 && v18[3] && v30 )
        {
          v23 = v19;
          if ( !v19 )
            v23 = v18 + 8;
          while ( 1 )
          {
            v23 = (__int64 *)*v23;
            if ( v23 == v18 + 8 )
            {
              v17 = v29;
              goto LABEL_58;
            }
            if ( v23[4] )
            {
              v24 = v23[2];
              if ( v20 >= v24 )
              {
                v25 = v23[3];
                if ( v6 <= v25 )
                  break;
              }
            }
          }
          if ( (__int64 *)*v23 != v18 + 8 && v20 > v25 )
            v21 = 1;
          v22 = v6;
          if ( v6 < v24 )
            v22 = v23[2];
          v37 = v22;
          v35 = v23;
          v19 = v23;
          v17 = v29;
        }
        else
        {
LABEL_58:
          v21 = 0;
        }
        if ( v22 == -1 )
          break;
        v17 |= *((unsigned __int16 *)v18 + 66) + *((unsigned __int16 *)v18 + 68) - *((unsigned __int16 *)v18 + 67) > 0;
        v29 = v17;
        v16 = v30;
      }
      while ( v21 );
      v18 = (__int64 *)*v18;
      v16 = v30;
    }
    NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, v41, (unsigned int)v12);
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
    v5 -= (unsigned int)v12;
    v43 = v5;
    v6 += (unsigned int)v12;
    v42 = v6;
  }
  if ( v9 )
    CcUnpinData(v9);
}
