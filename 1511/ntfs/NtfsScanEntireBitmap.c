/*
 * XREFs of NtfsScanEntireBitmap @ 0x1C0114F30
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00AE6AC (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00AF830 (NtfsAllocateClustersPriv.c)
 *     NtfsGatherAllocationInformation @ 0x1C00EBDE4 (NtfsGatherAllocationInformation.c)
 *     NtfsGetVolumeData @ 0x1C0105878 (NtfsGetVolumeData.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0114B20 (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0005C60 (NtfsAcquirePagingResourceShared.c)
 *     NtfsPerformPrefetch @ 0x1C00156E8 (NtfsPerformPrefetch.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddCachedRun @ 0x1C00B10C0 (NtfsAddCachedRun.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C00B2160 (NtfsPositionCachedLcnByLength.c)
 *     NtfsMapStream @ 0x1C00B2A6C (NtfsMapStream.c)
 *     NtfsDeviceIoControl @ 0x1C00FC5D8 (NtfsDeviceIoControl.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C0101870 (NtfsAddRecentlyDeallocated.c)
 *     NtfsReinitializeCachedRuns @ 0x1C0115778 (NtfsReinitializeCachedRuns.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C0187438 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsSetTPMap @ 0x1C0187688 (NtfsSetTPMap.c)
 */

int __fastcall NtfsScanEntireBitmap(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  __int64 v5; // r15
  __int64 v6; // r13
  PVOID v7; // rbx
  signed __int64 v8; // r12
  ULONG v9; // r8d
  PVOID PoolWithTag; // rdi
  ULONG v11; // ebx
  ULONG v12; // r9d
  PULONG Buffer; // r8
  ULONG j; // eax
  unsigned int k; // ebx
  ULONG SizeOfBitMap; // edx
  __int64 v17; // rsi
  LONGLONG v18; // rbx
  ULONG v19; // edi
  _BYTE *v20; // rdi
  ULONG ClearRuns; // edi
  unsigned __int16 i; // bx
  __int64 v23; // rcx
  ULONG v24; // esi
  ULONG SetBits; // eax
  __int64 v26; // r14
  ULONG ClearBits; // eax
  ULONG v28; // esi
  unsigned int v29; // esi
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // r9
  ULONG v32; // r10d
  unsigned __int64 v33; // rax
  unsigned int v34; // eax
  int v35; // eax
  signed __int64 v36; // rax
  signed __int64 v37; // rax
  signed __int64 v38; // rcx
  int result; // eax
  char v40; // [rsp+50h] [rbp-308h]
  char v41; // [rsp+51h] [rbp-307h]
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-300h] BYREF
  PVOID P; // [rsp+68h] [rbp-2F0h]
  unsigned __int16 v44; // [rsp+70h] [rbp-2E8h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-2E0h] BYREF
  unsigned int v46; // [rsp+80h] [rbp-2D8h]
  _DWORD Size[3]; // [rsp+84h] [rbp-2D4h]
  ULONG v48; // [rsp+90h] [rbp-2C8h]
  __int64 v49; // [rsp+98h] [rbp-2C0h]
  __int64 v50; // [rsp+A0h] [rbp-2B8h]
  signed __int64 v51; // [rsp+A8h] [rbp-2B0h]
  signed __int64 v52; // [rsp+B0h] [rbp-2A8h]
  int v53; // [rsp+B8h] [rbp-2A0h]
  __int64 v54; // [rsp+C0h] [rbp-298h]
  __int64 v55; // [rsp+C8h] [rbp-290h]
  PULONG BitMapBuffer; // [rsp+D0h] [rbp-288h] BYREF
  _RTL_BITMAP v57; // [rsp+E0h] [rbp-278h] BYREF
  unsigned __int64 v58; // [rsp+F8h] [rbp-260h]
  _DWORD v59[2]; // [rsp+100h] [rbp-258h] BYREF
  LONGLONG v60; // [rsp+108h] [rbp-250h]
  _RTL_BITMAP_RUN RunArray[64]; // [rsp+110h] [rbp-248h] BYREF
  int v62; // [rsp+370h] [rbp+18h]

  v62 = a3;
  v4 = a3;
  v5 = a2;
  v49 = a2;
  v6 = a1;
  v50 = a1;
  v54 = a1;
  v55 = a2;
  Size[0] = 0;
  v48 = 0;
  v7 = 0LL;
  P = 0LL;
  v8 = 0LL;
  v52 = 0LL;
  Bcb = 0LL;
  if ( !(_DWORD)a3 )
  {
    if ( (*(_DWORD *)(a2 + 5572) & 1) != 0 && !KeAreAllApcsDisabled() )
    {
      v40 = 1;
LABEL_16:
      NtfsReinitializeCachedRuns(a1, v5 + 4904, a3, a4);
      *(_DWORD *)(v6 + 12) |= 0x800u;
      SizeOfBitMap = 0x8000;
      BitMapHeader.SizeOfBitMap = 0x8000;
      v17 = 0LL;
      for ( *(_QWORD *)&Size[1] = 0LL; ; *(_QWORD *)&Size[1] = v17 )
      {
        if ( v17 >= *(_QWORD *)(v5 + 280) )
        {
          *(_QWORD *)(v5 + 1512) = 0LL;
          *(_QWORD *)(v5 + 4944) = 0LL;
          v7 = P;
          v4 = v62;
          goto LABEL_69;
        }
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
          SizeOfBitMap = BitMapHeader.SizeOfBitMap;
        }
        if ( !(v17 % (SizeOfBitMap << 8)) && NtfsAcquirePagingResourceShared(SizeOfBitMap << 8, *(_QWORD *)(v5 + 72), 0) )
        {
          NtfsPerformPrefetch(
            *(PFILE_OBJECT *)(*(_QWORD *)(v5 + 72) + 264LL),
            (v17 / BitMapHeader.SizeOfBitMap) << 12,
            0x100000u);
          NtfsReleasePagingResourcePriv(v23, *(_QWORD *)(v5 + 72));
        }
        v18 = v17 & 0xFFFFFFFFFFFF8000uLL;
        v58 = v17 & 0xFFFFFFFFFFFF8000uLL;
        if ( (__int64)(*(_QWORD *)(v5 + 280) - (v17 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
          v19 = *(_DWORD *)(v5 + 280) - v18;
        else
          v19 = 0x8000;
        NtfsMapStream(v6, *(_QWORD *)(v5 + 72), (LARGE_INTEGER)(v18 >> 3), (v19 + 7) >> 3, &Bcb, (PVOID *)&BitMapBuffer);
        RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v19);
        if ( !v62 )
        {
          v20 = 0LL;
          if ( (BitMapHeader.SizeOfBitMap & 7) != 0 )
          {
            v20 = (char *)BitMapHeader.Buffer + ((BitMapHeader.SizeOfBitMap + 7) >> 3) - 1;
            v41 = *v20 & byte_1C00526F0[BitMapHeader.SizeOfBitMap & 7];
          }
          v8 += RtlNumberOfClearBits(&BitMapHeader);
          v51 = v8;
          v52 = v8;
          if ( *(_QWORD *)(v5 + 8120) && ((*(_DWORD *)(v5 + 8140) & 2) != 0 || *(_DWORD *)(v5 + 8112) == 1) )
          {
            v24 = 0;
            do
            {
              SetBits = RtlFindSetBits(&BitMapHeader, 1u, v24);
              v26 = SetBits;
              if ( SetBits == -1 || SetBits < v24 )
                break;
              ClearBits = RtlFindClearBits(&BitMapHeader, 1u, SetBits);
              v28 = ClearBits;
              if ( ClearBits == -1 || ClearBits < (unsigned int)v26 )
                v28 = BitMapHeader.SizeOfBitMap;
              v29 = v28 - v26;
              v30 = (v18 + v26) << *(_BYTE *)(v5 + 472);
              v31 = *(_QWORD *)(v5 + 8160);
              v32 = v30 < v31 ? 0 : (v31 != 0) + (unsigned int)((v30 - v31) / *(_QWORD *)(v5 + 8128));
              v33 = v30 + v29 * (unsigned __int64)*(unsigned int *)(v49 + 340) - 1;
              v34 = v33 < v31 ? 0 : (v31 != 0) + (unsigned int)((v33 - v31) / *(_QWORD *)(v49 + 8128));
              if ( RtlAreBitsSet((PRTL_BITMAP)(v49 + 8112), v32, v34 - v32 + 1) )
              {
                v5 = v49;
                v6 = v50;
              }
              else
              {
                v35 = NtfsSetTPMap(v50, v18 + v26, v29, 1LL);
                v5 = v49;
                v6 = v50;
                NtfsSendTPMapBitNotSetEvent(v50, v49, v18 + v26, v29 + v26 + v18 - 1, v35 >= 0);
              }
              v24 = v26 + v29;
            }
            while ( v24 < BitMapHeader.SizeOfBitMap );
            v17 = *(_QWORD *)&Size[1];
            v8 = v51;
          }
          if ( v20 )
            *v20 |= v41;
        }
        NtfsAddRecentlyDeallocated(v6, v5, v18, &BitMapHeader);
        if ( v40 )
          break;
LABEL_30:
        ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x40u, 1u);
        if ( ClearRuns )
        {
          for ( i = 0; i < ClearRuns; ++i )
            NtfsAddCachedRun(v6, v5, v17 + RunArray[i].StartingIndex, RunArray[i].NumberOfBits, 2);
        }
        SizeOfBitMap = BitMapHeader.SizeOfBitMap;
        v17 += BitMapHeader.SizeOfBitMap;
      }
      v59[0] = *(_DWORD *)(v5 + 340);
      v9 = BitMapHeader.SizeOfBitMap;
      v59[1] = BitMapHeader.SizeOfBitMap;
      v60 = v18;
      PoolWithTag = P;
      if ( P )
      {
        v11 = Size[0];
        if ( 4 * (unsigned __int64)(unsigned int)(8 * Size[0]) >= BitMapHeader.SizeOfBitMap )
          goto LABEL_5;
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v9 = BitMapHeader.SizeOfBitMap;
      }
      v11 = 4 * ((v9 + 31) >> 5);
      Size[0] = v11;
      v48 = v11;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v11, 0x4246744Eu);
      P = PoolWithTag;
LABEL_5:
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v11);
        v53 = NtfsDeviceIoControl(v6, *(_DEVICE_OBJECT **)(v5 + 208), 0x564052u, 0, v59, 0x10u, PoolWithTag, v11, 0LL);
        if ( v53 < 0 )
        {
          v40 = 0;
          *(_DWORD *)(v5 + 5572) &= ~1u;
        }
        else
        {
          v12 = BitMapHeader.SizeOfBitMap >> 5;
          v57.SizeOfBitMap = BitMapHeader.SizeOfBitMap;
          Buffer = (PULONG)PoolWithTag;
          v57.Buffer = (PULONG)PoolWithTag;
          for ( j = 0; ; ++j )
          {
            v46 = j;
            if ( j >= v12 )
              break;
            Buffer[j] |= BitMapHeader.Buffer[j];
            Buffer = v57.Buffer;
          }
          for ( k = 32 * v12; ; ++k )
          {
            v46 = k;
            if ( k >= BitMapHeader.SizeOfBitMap )
              break;
            if ( RtlTestBit(&BitMapHeader, k) )
              RtlSetBit(&v57, k);
          }
          BitMapHeader.Buffer = (PULONG)PoolWithTag;
        }
      }
      goto LABEL_30;
    }
LABEL_48:
    v40 = 0;
    goto LABEL_16;
  }
  if ( *(__int64 *)(a2 + 1512) >= 1024 )
    goto LABEL_48;
  if ( !NtfsPositionCachedLcnByLength(a2, *(_QWORD *)(a2 + 4944), 0LL, 0LL, 1, &v44) )
  {
    a1 = v44;
    if ( v44 >= *(_WORD *)(v5 + 4958) )
      goto LABEL_48;
    a1 = *(_QWORD *)(v5 + 4912);
    a3 = 0xFFFFLL;
    if ( *(_WORD *)(a1 + 2LL * v44) == 0xFFFF )
      goto LABEL_48;
  }
LABEL_69:
  if ( !v4 )
  {
    *(_QWORD *)(v5 + 288) = v8;
    v36 = *(_QWORD *)(v5 + 8264);
    if ( v36 > v8 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 8264), v8, v36);
      v7 = P;
    }
    v37 = *(_QWORD *)(v5 + 8272);
    v38 = *(_QWORD *)(v5 + 288);
    if ( v37 < v38 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 8272), v38, v37);
      v7 = P;
    }
    *(_DWORD *)(v5 + 4) &= ~0x80u;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  result = *(_DWORD *)(v6 + 12);
  if ( (result & 0x800) != 0 )
  {
    result &= ~0x800u;
    *(_DWORD *)(v6 + 12) = result;
  }
  return result;
}
