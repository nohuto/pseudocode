/*
 * XREFs of NtfsScanEntireBitmap @ 0x1C010B430
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C0109548 (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x1C010EE4C (NtfsDeallocateClusters.c)
 *     NtfsGatherAllocationInformation @ 0x1C0117E9C (NtfsGatherAllocationInformation.c)
 *     NtfsInitializeClusterAllocation @ 0x1C01315AC (NtfsInitializeClusterAllocation.c)
 *     NtfsGetVolumeData @ 0x1C01513D8 (NtfsGetVolumeData.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C00098BC (NtfsPerformPrefetch.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000E1DC (NtfsAcquirePagingResourceShared.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAddCachedRun @ 0x1C010BC7C (NtfsAddCachedRun.c)
 *     NtfsMapStream @ 0x1C010C454 (NtfsMapStream.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C010C4D4 (NtfsAddRecentlyDeallocated.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C010CF10 (NtfsPositionCachedLcnByLength.c)
 *     NtfsDeviceIoControl @ 0x1C01360C8 (NtfsDeviceIoControl.c)
 *     NtfsReinitializeCachedRuns @ 0x1C014E854 (NtfsReinitializeCachedRuns.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01AFA30 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsSetTPMap @ 0x1C01AFCA8 (NtfsSetTPMap.c)
 */

int __fastcall NtfsScanEntireBitmap(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // r14
  ULONG v5; // esi
  PVOID v6; // r12
  signed __int64 v7; // r15
  ULONG v8; // r8d
  PVOID PoolWithTag; // rdi
  unsigned int v10; // ebx
  ULONG v11; // r9d
  ULONG v12; // ebx
  PULONG Buffer; // r8
  ULONG j; // eax
  unsigned int k; // ebx
  __int64 v16; // rdx
  __int64 v17; // rdx
  ULONG SizeOfBitMap; // edx
  __int64 v19; // r12
  signed __int64 v20; // rbx
  ULONG v21; // edi
  int v22; // edi
  ULONG ClearRuns; // edi
  unsigned __int16 m; // bx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 *v28; // rdi
  __int64 *i; // rbx
  ULONG SetBits; // eax
  __int64 v31; // rdi
  ULONG ClearBits; // eax
  unsigned int v33; // r11d
  int v34; // r15d
  __int64 v35; // r14
  unsigned __int64 v36; // r8
  unsigned __int64 v37; // r9
  ULONG v38; // r10d
  __int64 v39; // rdi
  unsigned __int64 v40; // rax
  unsigned int v41; // eax
  int v42; // eax
  char v43; // cl
  int v44; // r8d
  signed __int64 v45; // rax
  signed __int64 v46; // rax
  signed __int64 v47; // rcx
  int result; // eax
  char v49; // [rsp+50h] [rbp-308h]
  char v50; // [rsp+51h] [rbp-307h]
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-300h] BYREF
  PVOID P; // [rsp+68h] [rbp-2F0h]
  unsigned __int16 v53; // [rsp+74h] [rbp-2E4h] BYREF
  unsigned int Size; // [rsp+78h] [rbp-2E0h]
  unsigned int Size_4; // [rsp+7Ch] [rbp-2DCh]
  PVOID Bcb; // [rsp+80h] [rbp-2D8h] BYREF
  unsigned int v57; // [rsp+88h] [rbp-2D0h]
  __int64 v58; // [rsp+90h] [rbp-2C8h]
  int v59; // [rsp+98h] [rbp-2C0h]
  signed __int64 v60; // [rsp+A0h] [rbp-2B8h]
  signed __int64 v61; // [rsp+A8h] [rbp-2B0h]
  __int64 v62; // [rsp+B0h] [rbp-2A8h]
  __int64 v63; // [rsp+B8h] [rbp-2A0h]
  __int64 v64; // [rsp+C0h] [rbp-298h]
  __int64 *v65; // [rsp+D0h] [rbp-288h]
  PULONG BitMapBuffer; // [rsp+D8h] [rbp-280h] BYREF
  _RTL_BITMAP v67; // [rsp+E0h] [rbp-278h] BYREF
  unsigned __int64 v68; // [rsp+F0h] [rbp-268h]
  _DWORD v69[2]; // [rsp+100h] [rbp-258h] BYREF
  unsigned __int64 v70; // [rsp+108h] [rbp-250h]
  _RTL_BITMAP_RUN RunArray[64]; // [rsp+110h] [rbp-248h] BYREF

  v4 = a1;
  v58 = a1;
  v64 = a1;
  v63 = a2;
  v5 = 0;
  Size = 0;
  v57 = 0;
  v6 = 0LL;
  P = 0LL;
  v7 = 0LL;
  v61 = 0LL;
  v50 = 1;
  Bcb = 0LL;
  if ( a3 )
  {
    if ( *(__int64 *)(a2 + 1568) < 1024 )
    {
      v28 = (__int64 *)(a2 + 504);
      for ( i = *(__int64 **)(a2 + 504); ; i = (__int64 *)*i )
      {
        v65 = i;
        if ( i == v28 )
          break;
        if ( !(unsigned __int8)NtfsPositionCachedLcnByLength((int)i + 80, i[15], 0, 0, 1, (__int64)&v53) )
        {
          a1 = v53;
          if ( v53 >= *((_WORD *)i + 67) )
            continue;
          a1 = i[11];
          if ( *(_WORD *)(a1 + 2LL * v53) == 0xFFFF )
            continue;
        }
        v22 = a3;
        goto LABEL_84;
      }
    }
    goto LABEL_53;
  }
  if ( (*(_DWORD *)(a2 + 5564) & 1) == 0 || KeAreAllApcsDisabled() )
  {
LABEL_53:
    v49 = 0;
    goto LABEL_16;
  }
  v49 = 1;
LABEL_16:
  v16 = *(_QWORD *)(a2 + 520);
  if ( v16 )
    NtfsReinitializeCachedRuns(a1, v16 + 80);
  v17 = *(_QWORD *)(a2 + 528);
  if ( v17 )
    NtfsReinitializeCachedRuns(a1, v17 + 80);
  *(_DWORD *)(v4 + 12) |= 0x800u;
  SizeOfBitMap = 0x8000;
  BitMapHeader.SizeOfBitMap = 0x8000;
  v19 = 0LL;
  v62 = 0LL;
  while ( v19 < *(_QWORD *)(a2 + 288) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      SizeOfBitMap = BitMapHeader.SizeOfBitMap;
    }
    if ( !(v19 % (SizeOfBitMap << 8)) && NtfsAcquirePagingResourceShared(v4, *(_QWORD *)(a2 + 72), 0) )
    {
      NtfsPerformPrefetch(
        *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 72) + 264LL),
        (v19 / BitMapHeader.SizeOfBitMap) << 12,
        0x100000u);
      v25 = *(_QWORD *)(a2 + 72);
      if ( *(_WORD *)v25 != 1794 )
        v25 = *(_QWORD *)(v25 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v25 + 104));
    }
    v20 = v19 & 0xFFFFFFFFFFFF8000uLL;
    v68 = v19 & 0xFFFFFFFFFFFF8000uLL;
    if ( (__int64)(*(_QWORD *)(a2 + 288) - (v19 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
      v21 = *(_DWORD *)(a2 + 288) - v20;
    else
      v21 = 0x8000;
    NtfsMapStream(v4, *(_QWORD *)(a2 + 72), v20 >> 3, (v21 + 7) >> 3, &Bcb, &BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v21);
    v22 = a3;
    if ( !a3 )
    {
      v7 += RtlNumberOfClearBits(&BitMapHeader);
      v60 = v7;
      v61 = v7;
      if ( *(_QWORD *)(a2 + 8144) && ((*(_DWORD *)(a2 + 8164) & 2) != 0 || *(_DWORD *)(a2 + 8136) == 1) )
      {
        do
        {
          SetBits = RtlFindSetBits(&BitMapHeader, 1u, v5);
          v31 = SetBits;
          if ( SetBits == -1 || SetBits < v5 )
            break;
          ClearBits = RtlFindClearBits(&BitMapHeader, 1u, SetBits);
          v5 = ClearBits;
          if ( ClearBits == -1 || ClearBits < (unsigned int)v31 )
            v5 = BitMapHeader.SizeOfBitMap;
          v33 = v5 - v31;
          v34 = v31;
          v35 = v31 + v20;
          v36 = (v31 + v20) << *(_BYTE *)(a2 + 480);
          v37 = *(_QWORD *)(a2 + 8184);
          v38 = v36 < v37 ? 0 : (v37 != 0) + (unsigned int)((v36 - v37) / *(_QWORD *)(a2 + 8152));
          v39 = v33;
          v40 = v36 + v33 * (unsigned __int64)*(unsigned int *)(a2 + 348) - 1;
          v41 = v40 < v37 ? 0 : (v37 != 0) + (unsigned int)((v40 - v37) / *(_QWORD *)(a2 + 8152));
          if ( RtlAreBitsSet((PRTL_BITMAP)(a2 + 8136), v38, v41 - v38 + 1) )
          {
            v4 = v58;
          }
          else
          {
            v42 = NtfsSetTPMap(v58, v35, v39, 1LL);
            if ( v42 >= 0 )
            {
              v43 = 1;
            }
            else
            {
              v43 = 0;
              if ( v42 == -1073741697 )
                v50 = 0;
            }
            v44 = v35;
            v4 = v58;
            NtfsSendTPMapBitNotSetEvent(v58, a2, v44, v20 + v39 + v34 - 1, v43);
          }
        }
        while ( v5 < BitMapHeader.SizeOfBitMap );
        v5 = 0;
        v7 = v60;
        v22 = 0;
      }
      if ( !v50 )
        goto LABEL_45;
    }
    NtfsAddRecentlyDeallocated(v4, a2, v19 & 0xFFFFFFFFFFFF8000uLL, &BitMapHeader);
    if ( v49 )
    {
      v69[0] = *(_DWORD *)(a2 + 348);
      v8 = BitMapHeader.SizeOfBitMap;
      v69[1] = BitMapHeader.SizeOfBitMap;
      v70 = v19 & 0xFFFFFFFFFFFF8000uLL;
      PoolWithTag = P;
      if ( P )
      {
        v10 = Size;
        if ( 4 * (unsigned __int64)(8 * Size) >= BitMapHeader.SizeOfBitMap )
          goto LABEL_5;
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v8 = BitMapHeader.SizeOfBitMap;
      }
      v10 = 4 * ((v8 + 31) >> 5);
      Size = v10;
      v57 = v10;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x4246744Eu);
      P = PoolWithTag;
LABEL_5:
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v10);
        v59 = NtfsDeviceIoControl(v4, *(_QWORD *)(a2 + 216), 5652562LL, 0LL, v69, 16, PoolWithTag, v10, 0LL);
        if ( v59 < 0 )
        {
          v49 = 0;
          *(_DWORD *)(a2 + 5564) &= ~1u;
        }
        else
        {
          v11 = BitMapHeader.SizeOfBitMap >> 5;
          v12 = BitMapHeader.SizeOfBitMap >> 5;
          v67.SizeOfBitMap = BitMapHeader.SizeOfBitMap;
          Buffer = (PULONG)PoolWithTag;
          v67.Buffer = (PULONG)PoolWithTag;
          for ( j = 0; ; ++j )
          {
            Size_4 = j;
            if ( j >= v11 )
              break;
            Buffer[j] |= BitMapHeader.Buffer[j];
            Buffer = v67.Buffer;
          }
          for ( k = 32 * v12; ; ++k )
          {
            Size_4 = k;
            if ( k >= BitMapHeader.SizeOfBitMap )
              break;
            if ( RtlTestBit(&BitMapHeader, k) )
              RtlSetBit(&v67, k);
          }
          BitMapHeader.Buffer = (PULONG)PoolWithTag;
        }
      }
    }
    ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x40u, 1u);
    if ( ClearRuns )
    {
      for ( m = 0; m < ClearRuns; ++m )
        NtfsAddCachedRun(v4, a2, v19 + RunArray[m].StartingIndex, RunArray[m].NumberOfBits, 2);
    }
    SizeOfBitMap = BitMapHeader.SizeOfBitMap;
    v19 += BitMapHeader.SizeOfBitMap;
    v62 = v19;
  }
  v22 = a3;
LABEL_45:
  *(_QWORD *)(a2 + 1568) = 0LL;
  v26 = *(_QWORD *)(a2 + 528);
  if ( v26 )
    *(_QWORD *)(v26 + 120) = 0LL;
  v27 = *(_QWORD *)(a2 + 520);
  if ( v27 )
    *(_QWORD *)(v27 + 120) = 0LL;
  v6 = P;
LABEL_84:
  if ( !v22 )
  {
    *(_QWORD *)(a2 + 296) = v7;
    v45 = *(_QWORD *)(a2 + 8288);
    if ( v45 > v7 )
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8288), v7, v45);
    v46 = *(_QWORD *)(a2 + 8296);
    v47 = *(_QWORD *)(a2 + 296);
    if ( v46 < v47 )
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8296), v47, v46);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFF7F);
    v6 = P;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  result = *(_DWORD *)(v4 + 12);
  if ( (result & 0x800) != 0 )
  {
    result &= ~0x800u;
    *(_DWORD *)(v4 + 12) = result;
  }
  return result;
}
