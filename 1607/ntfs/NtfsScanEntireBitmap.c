/*
 * XREFs of NtfsScanEntireBitmap @ 0x1C011BE68
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00A78F0 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00E4F54 (NtfsAllocateClustersPriv.c)
 *     NtfsGatherAllocationInformation @ 0x1C00F77F8 (NtfsGatherAllocationInformation.c)
 *     NtfsGetVolumeData @ 0x1C01192F8 (NtfsGetVolumeData.c)
 *     NtfsInitializeClusterAllocation @ 0x1C011BA5C (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsAcquirePagingResourceShared @ 0x1C0005980 (NtfsAcquirePagingResourceShared.c)
 *     NtfsPerformPrefetch @ 0x1C0006978 (NtfsPerformPrefetch.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00A8594 (NtfsAddRecentlyDeallocated.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C00E295C (NtfsPositionCachedLcnByLength.c)
 *     NtfsAddCachedRunMult @ 0x1C00E4E14 (NtfsAddCachedRunMult.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00E77E4 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsDeviceIoControl @ 0x1C00FD418 (NtfsDeviceIoControl.c)
 *     NtfsReinitializeCachedRuns @ 0x1C011C5B8 (NtfsReinitializeCachedRuns.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C017D0A0 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsSetTPMap @ 0x1C017D2F0 (NtfsSetTPMap.c)
 */

int __fastcall NtfsScanEntireBitmap(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r14
  ULONG v6; // r15d
  PVOID PoolWithTag; // rsi
  signed __int64 v8; // r13
  char v9; // r13
  ULONG SizeOfBitMap; // edx
  __int64 v11; // rcx
  ULONG v12; // eax
  ULONG ClearRuns; // eax
  __int64 v14; // rcx
  ULONG v15; // ecx
  char v16; // al
  ULONG v17; // eax
  ULONG SetBits; // eax
  __int64 v19; // r15
  ULONG ClearBits; // eax
  ULONG v21; // r8d
  unsigned int v22; // r8d
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // r10
  ULONG v25; // r11d
  unsigned __int64 v26; // rax
  unsigned int v27; // eax
  int v28; // eax
  ULONG v29; // eax
  ULONG v30; // r9d
  PULONG Buffer; // r10
  ULONG v32; // r8d
  ULONG i; // r15d
  signed __int64 v34; // rax
  signed __int64 v35; // rax
  signed __int64 v36; // rcx
  int result; // eax
  ULONG v38; // [rsp+54h] [rbp-304h]
  ULONG v39; // [rsp+58h] [rbp-300h]
  unsigned int v40; // [rsp+58h] [rbp-300h]
  _RTL_BITMAP BitMapHeader; // [rsp+60h] [rbp-2F8h] BYREF
  unsigned __int16 v42; // [rsp+74h] [rbp-2E4h] BYREF
  ULONG v43; // [rsp+78h] [rbp-2E0h]
  PVOID Bcb; // [rsp+80h] [rbp-2D8h] BYREF
  int v45[2]; // [rsp+88h] [rbp-2D0h]
  ULONG v46; // [rsp+90h] [rbp-2C8h]
  PVOID v47; // [rsp+98h] [rbp-2C0h]
  int v48[2]; // [rsp+A0h] [rbp-2B8h] BYREF
  signed __int64 v49; // [rsp+A8h] [rbp-2B0h]
  int v50; // [rsp+B0h] [rbp-2A8h]
  signed __int64 v51; // [rsp+B8h] [rbp-2A0h]
  __int64 v52; // [rsp+C0h] [rbp-298h]
  __int64 v53; // [rsp+C8h] [rbp-290h]
  __int64 v54; // [rsp+D0h] [rbp-288h]
  __int64 v55; // [rsp+D8h] [rbp-280h]
  _RTL_BITMAP v56; // [rsp+E8h] [rbp-270h] BYREF
  _DWORD v57[2]; // [rsp+100h] [rbp-258h] BYREF
  LONGLONG v58; // [rsp+108h] [rbp-250h]
  _RTL_BITMAP_RUN RunArray; // [rsp+110h] [rbp-248h] BYREF
  int v60; // [rsp+370h] [rbp+18h]

  v60 = a3;
  v5 = a1;
  v55 = a1;
  v54 = a2;
  v6 = 0;
  v38 = 0;
  v46 = 0;
  PoolWithTag = 0LL;
  v47 = 0LL;
  v8 = 0LL;
  v49 = 0LL;
  v51 = 0LL;
  Bcb = 0LL;
  if ( !(_DWORD)a3 )
  {
    if ( (*(_DWORD *)(a2 + 5580) & 1) != 0 && !KeAreAllApcsDisabled() )
    {
      v9 = 1;
LABEL_5:
      NtfsReinitializeCachedRuns(a1, a2 + 4912, a3, a4);
      *(_DWORD *)(v5 + 12) |= 0x800u;
      SizeOfBitMap = 0x8000;
      BitMapHeader.SizeOfBitMap = 0x8000;
      v11 = 0LL;
      *(_QWORD *)v45 = 0LL;
      while ( 1 )
      {
        if ( v11 >= *(_QWORD *)(a2 + 288) )
        {
          *(_QWORD *)(a2 + 1520) = 0LL;
          *(_QWORD *)(a2 + 4952) = 0LL;
          v8 = v49;
          goto LABEL_59;
        }
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
          SizeOfBitMap = BitMapHeader.SizeOfBitMap;
        }
        if ( !(*(_QWORD *)v45 % (__int64)(SizeOfBitMap << 8))
          && NtfsAcquirePagingResourceShared(SizeOfBitMap << 8, *(_QWORD *)(a2 + 72), 0) )
        {
          NtfsPerformPrefetch(
            *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 72) + 264LL),
            (*(_QWORD *)v45 / (__int64)BitMapHeader.SizeOfBitMap) << 12,
            0x100000u);
          NtfsReleasePagingResourcePriv(v14, *(_QWORD *)(a2 + 72));
        }
        NtfsMapOrPinPageInBitmap(v5, a2, *(__int64 *)v45, (signed __int64 *)v48, &BitMapHeader, &Bcb, 0);
        if ( !v60 )
        {
          v12 = RtlNumberOfClearBits(&BitMapHeader);
          v49 += v12;
          v51 = v49;
          if ( *(_QWORD *)(a2 + 8144) )
          {
            if ( (*(_DWORD *)(a2 + 8164) & 2) != 0 || *(_DWORD *)(a2 + 8136) == 1 )
            {
              v17 = 0;
              v39 = 0;
              do
              {
                SetBits = RtlFindSetBits(&BitMapHeader, 1u, v17);
                v19 = SetBits;
                if ( SetBits == -1 || SetBits < v39 )
                  break;
                ClearBits = RtlFindClearBits(&BitMapHeader, 1u, SetBits);
                v21 = ClearBits;
                if ( ClearBits == -1 || ClearBits < (unsigned int)v19 )
                  v21 = BitMapHeader.SizeOfBitMap;
                v22 = v21 - v19;
                v40 = v22;
                v53 = v19 + *(_QWORD *)v48;
                v23 = (v19 + *(_QWORD *)v48) << *(_BYTE *)(a2 + 480);
                v24 = *(_QWORD *)(a2 + 8184);
                if ( v23 < v24 )
                  v25 = 0;
                else
                  v25 = (*(_QWORD *)(a2 + 8184) != 0LL) + (unsigned int)((v23 - v24) / *(_QWORD *)(a2 + 8152));
                v52 = v22;
                v26 = v23 + v22 * (unsigned __int64)*(unsigned int *)(a2 + 348) - 1;
                if ( v26 < v24 )
                  v27 = 0;
                else
                  v27 = (v24 != 0) + (unsigned int)((v26 - v24) / *(_QWORD *)(a2 + 8152));
                if ( !RtlAreBitsSet((PRTL_BITMAP)(a2 + 8136), v25, v27 - v25 + 1) )
                {
                  v28 = NtfsSetTPMap(v5, v53, v52, 1LL);
                  NtfsSendTPMapBitNotSetEvent(v5, a2, v53, v52 + v19 + v48[0] - 1, v28 >= 0);
                }
                v17 = v19 + v40;
                v39 = v17;
              }
              while ( v17 < BitMapHeader.SizeOfBitMap );
              v6 = v38;
            }
          }
        }
        NtfsAddRecentlyDeallocated(v5, a2, *(LONGLONG *)v48, &BitMapHeader);
        if ( v9 )
          break;
LABEL_13:
        ClearRuns = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x40u, 1u);
        if ( ClearRuns )
          NtfsAddCachedRunMult(v5, a2, v45[0], (__int64)&RunArray, ClearRuns);
        SizeOfBitMap = BitMapHeader.SizeOfBitMap;
        v11 = BitMapHeader.SizeOfBitMap + *(_QWORD *)v45;
        *(_QWORD *)v45 = v11;
        v6 = v38;
      }
      v57[0] = *(_DWORD *)(a2 + 348);
      v15 = BitMapHeader.SizeOfBitMap;
      v57[1] = BitMapHeader.SizeOfBitMap;
      v58 = *(_QWORD *)v48;
      if ( PoolWithTag )
      {
        if ( 4 * (unsigned __int64)(8 * v6) >= BitMapHeader.SizeOfBitMap )
        {
LABEL_20:
          if ( PoolWithTag )
          {
            memset(PoolWithTag, 0, v6);
            v50 = NtfsDeviceIoControl(
                    v5,
                    *(_DEVICE_OBJECT **)(a2 + 216),
                    0x564052u,
                    0,
                    v57,
                    0x10u,
                    PoolWithTag,
                    v6,
                    0LL);
            if ( v50 >= 0 )
            {
              v29 = BitMapHeader.SizeOfBitMap;
              v30 = BitMapHeader.SizeOfBitMap >> 5;
              v56.SizeOfBitMap = BitMapHeader.SizeOfBitMap;
              Buffer = (PULONG)PoolWithTag;
              v56.Buffer = (PULONG)PoolWithTag;
              v32 = 0;
              v43 = 0;
              while ( v32 < v30 )
              {
                Buffer[v32] |= BitMapHeader.Buffer[v32];
                v43 = ++v32;
                v29 = BitMapHeader.SizeOfBitMap;
                Buffer = v56.Buffer;
              }
              for ( i = 32 * v30; ; ++i )
              {
                v43 = i;
                if ( i >= v29 )
                  break;
                if ( RtlTestBit(&BitMapHeader, i) )
                  RtlSetBit(&v56, i);
                v29 = BitMapHeader.SizeOfBitMap;
              }
              BitMapHeader.Buffer = (PULONG)PoolWithTag;
            }
            else
            {
              v9 = 0;
              *(_DWORD *)(a2 + 5580) &= ~1u;
            }
          }
          goto LABEL_13;
        }
        ExFreePoolWithTag(PoolWithTag, 0);
        v47 = 0LL;
        v15 = BitMapHeader.SizeOfBitMap;
      }
      v6 = 4 * ((v15 + 31) >> 5);
      v38 = v6;
      v46 = v6;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v6, 0x4246744Eu);
      v47 = PoolWithTag;
      goto LABEL_20;
    }
LABEL_29:
    v9 = 0;
    goto LABEL_5;
  }
  if ( *(__int64 *)(a2 + 1520) >= 1024 )
    goto LABEL_29;
  v16 = NtfsPositionCachedLcnByLength(a2, *(_QWORD *)(a2 + 4952), 0LL, 0LL, 1, &v42);
  if ( !v16 )
  {
    a1 = v42;
    if ( v42 < *(_WORD *)(a2 + 4966) )
    {
      a1 = *(_QWORD *)(a2 + 4920);
      a3 = 0xFFFFLL;
      v16 = *(_WORD *)(a1 + 2LL * v42) != 0xFFFF;
    }
    if ( !v16 )
      goto LABEL_29;
  }
LABEL_59:
  if ( !v60 )
  {
    *(_QWORD *)(a2 + 296) = v8;
    v34 = *(_QWORD *)(a2 + 8288);
    if ( v34 > v8 )
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8288), v8, v34);
    v35 = *(_QWORD *)(a2 + 8296);
    v36 = *(_QWORD *)(a2 + 296);
    if ( v35 < v36 )
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8296), v36, v35);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFF7F);
    PoolWithTag = v47;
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
