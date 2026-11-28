/*
 * XREFs of NtfsScanEntireBitmap @ 0x1C01286EC
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00D40DC (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x1C00D55E0 (NtfsDeallocateClusters.c)
 *     NtfsGatherAllocationInformation @ 0x1C00EA6AC (NtfsGatherAllocationInformation.c)
 *     NtfsGetVolumeData @ 0x1C011BBB4 (NtfsGetVolumeData.c)
 *     NtfsInitializeClusterAllocation @ 0x1C01282AC (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsAcquirePagingResourceShared @ 0x1C00079EC (NtfsAcquirePagingResourceShared.c)
 *     NtfsPerformPrefetch @ 0x1C0007D7C (NtfsPerformPrefetch.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeviceIoControl @ 0x1C00A8B8C (NtfsDeviceIoControl.c)
 *     NtfsInsertCachedLcn @ 0x1C00D7EE0 (NtfsInsertCachedLcn.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00D91D4 (NtfsAddRecentlyDeallocated.c)
 *     NtfsMapStream @ 0x1C00D9A00 (NtfsMapStream.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C0105F14 (NtfsPositionCachedLcnByLength.c)
 *     NtfsReinitializeCachedRuns @ 0x1C0128F78 (NtfsReinitializeCachedRuns.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C019C938 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsSetTPMap @ 0x1C019CBA8 (NtfsSetTPMap.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 */

int __fastcall NtfsScanEntireBitmap(__int64 a1, __int64 a2, int a3)
{
  int v3; // r13d
  __int64 v5; // rsi
  PVOID PoolWithTag; // r12
  signed __int64 v7; // r14
  ULONG SizeOfBitMap; // edx
  __int64 v9; // r14
  LONGLONG v10; // r13
  ULONG v11; // r14d
  ULONG v12; // eax
  ULONG ClearRuns; // eax
  unsigned __int16 v14; // r14
  __int64 v15; // r13
  __int64 NumberOfBits; // r10
  __int64 v17; // rdx
  __int64 v18; // r11
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rcx
  ULONG v23; // edx
  ULONG v24; // r13d
  char v25; // al
  unsigned int ClearBits; // r14d
  ULONG SetBits; // eax
  unsigned int v28; // r11d
  unsigned __int64 v29; // r9
  unsigned __int64 v30; // r8
  ULONG v31; // r10d
  unsigned __int64 v32; // rax
  unsigned int v33; // eax
  int v34; // eax
  ULONG v35; // eax
  ULONG v36; // r9d
  ULONG v37; // r14d
  PULONG Buffer; // r10
  ULONG v39; // r8d
  ULONG j; // r14d
  signed __int64 v41; // rax
  signed __int64 v42; // rax
  signed __int64 v43; // rcx
  int result; // eax
  int v45; // [rsp+28h] [rbp-340h]
  char v46; // [rsp+50h] [rbp-318h]
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-310h] BYREF
  unsigned __int16 v48; // [rsp+6Ch] [rbp-2FCh] BYREF
  ULONG v49; // [rsp+70h] [rbp-2F8h]
  ULONG v50; // [rsp+74h] [rbp-2F4h]
  __int64 v51; // [rsp+78h] [rbp-2F0h]
  PVOID Bcb; // [rsp+80h] [rbp-2E8h] BYREF
  ULONG v53; // [rsp+88h] [rbp-2E0h]
  PVOID v54; // [rsp+90h] [rbp-2D8h]
  signed __int64 v55; // [rsp+98h] [rbp-2D0h]
  int v56; // [rsp+A0h] [rbp-2C8h]
  __int64 i; // [rsp+A8h] [rbp-2C0h]
  signed __int64 v58; // [rsp+B0h] [rbp-2B8h]
  __int64 v59; // [rsp+B8h] [rbp-2B0h]
  __int64 v60; // [rsp+C0h] [rbp-2A8h]
  __int64 v61; // [rsp+C8h] [rbp-2A0h]
  PULONG BitMapBuffer; // [rsp+D8h] [rbp-290h] BYREF
  _RTL_BITMAP v63; // [rsp+E0h] [rbp-288h] BYREF
  unsigned __int64 v64; // [rsp+F0h] [rbp-278h]
  __int64 v65; // [rsp+100h] [rbp-268h]
  _DWORD v66[2]; // [rsp+108h] [rbp-260h] BYREF
  LONGLONG v67; // [rsp+110h] [rbp-258h]
  _RTL_BITMAP_RUN RunArray[64]; // [rsp+120h] [rbp-248h] BYREF

  v3 = a3;
  v5 = a1;
  v61 = a1;
  v60 = a2;
  v49 = 0;
  v53 = 0;
  PoolWithTag = 0LL;
  v54 = 0LL;
  v7 = 0LL;
  v55 = 0LL;
  v58 = 0LL;
  Bcb = 0LL;
  if ( !a3 )
  {
    if ( (*(_DWORD *)(a2 + 5628) & 1) != 0 )
    {
      v46 = 1;
      if ( !KeAreAllApcsDisabled() )
        goto LABEL_4;
    }
    goto LABEL_45;
  }
  if ( *(__int64 *)(a2 + 1568) >= 1024 )
    goto LABEL_45;
  v25 = NtfsPositionCachedLcnByLength(a2, *(_QWORD *)(a2 + 5000), 0LL, 0LL, 1, &v48);
  if ( !v25 )
  {
    a1 = v48;
    if ( v48 < *(_WORD *)(a2 + 5014) )
    {
      a1 = *(_QWORD *)(a2 + 4968);
      v25 = *(_WORD *)(a1 + 2LL * v48) != 0xFFFF;
    }
    if ( !v25 )
    {
LABEL_45:
      v46 = 0;
LABEL_4:
      NtfsReinitializeCachedRuns(a1, a2 + 4960);
      *(_DWORD *)(v5 + 12) |= 0x800u;
      SizeOfBitMap = 0x8000;
      BitMapHeader.SizeOfBitMap = 0x8000;
      v9 = 0LL;
      for ( i = 0LL; ; i = v9 )
      {
        if ( v9 >= *(_QWORD *)(a2 + 288) )
        {
          *(_QWORD *)(a2 + 1568) = 0LL;
          *(_QWORD *)(a2 + 5000) = 0LL;
          v7 = v55;
          v3 = a3;
          goto LABEL_79;
        }
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
          SizeOfBitMap = BitMapHeader.SizeOfBitMap;
        }
        if ( !(v9 % (SizeOfBitMap << 8)) && NtfsAcquirePagingResourceShared(SizeOfBitMap << 8, *(_QWORD *)(a2 + 72), 0) )
        {
          NtfsPerformPrefetch(
            *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 72) + 264LL),
            (v9 / BitMapHeader.SizeOfBitMap) << 12,
            0x100000u);
          v22 = *(_QWORD *)(a2 + 72);
          if ( *(_WORD *)v22 != 1794 )
            v22 = *(_QWORD *)(v22 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v22 + 104));
        }
        v10 = v9 & 0xFFFFFFFFFFFF8000uLL;
        v64 = v9 & 0xFFFFFFFFFFFF8000uLL;
        if ( (__int64)(*(_QWORD *)(a2 + 288) - (v9 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
          v11 = *(_DWORD *)(a2 + 288) - v10;
        else
          v11 = 0x8000;
        NtfsMapStream(v5, *(_QWORD *)(a2 + 72), (LARGE_INTEGER)(v10 >> 3), (v11 + 7) >> 3, &Bcb, (PVOID *)&BitMapBuffer);
        RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v11);
        if ( !a3 )
        {
          v12 = RtlNumberOfClearBits(&BitMapHeader);
          v55 += v12;
          v58 = v55;
          if ( *(_QWORD *)(a2 + 8208) )
          {
            if ( (*(_DWORD *)(a2 + 8228) & 2) != 0 || *(_DWORD *)(a2 + 8200) == 1 )
            {
              ClearBits = 0;
              do
              {
                SetBits = RtlFindSetBits(&BitMapHeader, 1u, ClearBits);
                LODWORD(v51) = SetBits;
                if ( SetBits == -1 || SetBits < ClearBits )
                  break;
                ClearBits = RtlFindClearBits(&BitMapHeader, 1u, SetBits);
                if ( ClearBits == -1 || ClearBits < (unsigned int)v51 )
                  ClearBits = BitMapHeader.SizeOfBitMap;
                v28 = ClearBits - v51;
                v59 = (unsigned int)v51;
                v29 = ((unsigned int)v51 + v10) << *(_BYTE *)(a2 + 480);
                v30 = *(_QWORD *)(a2 + 8248);
                if ( v29 < v30 )
                  v31 = 0;
                else
                  v31 = (*(_QWORD *)(a2 + 8248) != 0LL) + (unsigned int)((v29 - v30) / *(_QWORD *)(a2 + 8216));
                v51 = v28;
                v32 = v29 + v28 * (unsigned __int64)*(unsigned int *)(a2 + 348) - 1;
                if ( v32 < v30 )
                  v33 = 0;
                else
                  v33 = (v30 != 0) + (unsigned int)((v32 - v30) / *(_QWORD *)(a2 + 8216));
                if ( !RtlAreBitsSet((PRTL_BITMAP)(a2 + 8200), v31, v33 - v31 + 1) )
                {
                  v34 = NtfsSetTPMap(v5, v10 + v59, v51, 1LL);
                  NtfsSendTPMapBitNotSetEvent(v5, a2, v59 + v10, v10 + v59 + v51 - 1, v34 >= 0);
                }
              }
              while ( ClearBits < BitMapHeader.SizeOfBitMap );
            }
          }
        }
        NtfsAddRecentlyDeallocated(v5, a2, v10, &BitMapHeader);
        if ( v46 )
          break;
LABEL_14:
        ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x40u, 1u);
        LODWORD(v51) = ClearRuns;
        if ( ClearRuns )
        {
          v14 = 0;
          v15 = i;
          while ( v14 < ClearRuns )
          {
            NumberOfBits = RunArray[v14].NumberOfBits;
            v17 = v15 + RunArray[v14].StartingIndex;
            if ( v17 )
            {
              v18 = (unsigned int)-*(_DWORD *)(a2 + 316);
              v19 = v18 & (v17 + (unsigned int)(*(_DWORD *)(a2 + 316) - 1));
              v20 = v18 & (NumberOfBits + v17 - v19);
              if ( v19 <= v17 + NumberOfBits && v20 )
              {
                v21 = *(_QWORD *)(a2 + 288);
                if ( *(_QWORD *)(a2 + 5472) < v21 )
                  v21 = *(_QWORD *)(a2 + 5472);
                if ( v19 < v21 )
                {
                  if ( v20 + v19 > v21 )
                    v20 = v18 & (v21 - v19);
                  if ( v20 )
                    NtfsInsertCachedLcn(v5, a2, v19, v20);
                }
              }
            }
            else if ( v5 )
            {
              v65 = 0xCE0004171BLL;
              NtfsAttachCorruptionSimple(v5, 1, 2050, 268059, 0, v45);
              NtfsAttachRepairInfoPriv(v5, 0, 0LL, (_LIST_ENTRY *)0xCE0004171BLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v5, 0xC0000032, 268059LL);
              NtfsRaiseStatusInternal(v5, -1073741774, 0, 0, 268059LL);
            }
            ++v14;
            ClearRuns = v51;
          }
        }
        SizeOfBitMap = BitMapHeader.SizeOfBitMap;
        v9 = BitMapHeader.SizeOfBitMap + i;
      }
      v66[0] = *(_DWORD *)(a2 + 348);
      v23 = BitMapHeader.SizeOfBitMap;
      v66[1] = BitMapHeader.SizeOfBitMap;
      v67 = v10;
      if ( PoolWithTag )
      {
        v24 = v49;
        if ( 4 * (unsigned __int64)(8 * v49) >= BitMapHeader.SizeOfBitMap )
        {
LABEL_36:
          if ( PoolWithTag )
          {
            memset(PoolWithTag, 0, v24);
            v56 = NtfsDeviceIoControl(
                    v5,
                    *(_DEVICE_OBJECT **)(a2 + 216),
                    0x564052u,
                    0,
                    v66,
                    0x10u,
                    PoolWithTag,
                    v24,
                    0LL);
            if ( v56 >= 0 )
            {
              v35 = BitMapHeader.SizeOfBitMap;
              v36 = BitMapHeader.SizeOfBitMap >> 5;
              v37 = BitMapHeader.SizeOfBitMap >> 5;
              v63.SizeOfBitMap = BitMapHeader.SizeOfBitMap;
              Buffer = (PULONG)PoolWithTag;
              v63.Buffer = (PULONG)PoolWithTag;
              v39 = 0;
              v50 = 0;
              while ( v39 < v36 )
              {
                Buffer[v39] |= BitMapHeader.Buffer[v39];
                v50 = ++v39;
                v35 = BitMapHeader.SizeOfBitMap;
                Buffer = v63.Buffer;
              }
              for ( j = 32 * v37; ; ++j )
              {
                v50 = j;
                if ( j >= v35 )
                  break;
                if ( RtlTestBit(&BitMapHeader, j) )
                  RtlSetBit(&v63, j);
                v35 = BitMapHeader.SizeOfBitMap;
              }
              BitMapHeader.Buffer = (PULONG)PoolWithTag;
            }
            else
            {
              v46 = 0;
              *(_DWORD *)(a2 + 5628) &= ~1u;
            }
          }
          goto LABEL_14;
        }
        ExFreePoolWithTag(PoolWithTag, 0);
        v54 = 0LL;
        v23 = BitMapHeader.SizeOfBitMap;
      }
      v24 = 4 * ((v23 + 31) >> 5);
      v49 = v24;
      v53 = v24;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v24, 0x4246744Eu);
      v54 = PoolWithTag;
      goto LABEL_36;
    }
  }
LABEL_79:
  if ( !v3 )
  {
    *(_QWORD *)(a2 + 296) = v7;
    v41 = *(_QWORD *)(a2 + 8352);
    if ( v41 > v7 )
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v7, v41);
    v42 = *(_QWORD *)(a2 + 8360);
    v43 = *(_QWORD *)(a2 + 296);
    if ( v42 < v43 )
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8360), v43, v42);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFF7F);
    PoolWithTag = v54;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  result = *(_DWORD *)(v5 + 12);
  if ( (result & 0x800) != 0 )
  {
    result &= ~0x800u;
    *(_DWORD *)(v5 + 12) = result;
  }
  return result;
}
