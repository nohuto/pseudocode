/*
 * XREFs of NtfsQueryAllocatedRanges @ 0x1C00FB4F4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsFlushCacheOnNewStack @ 0x1C0001018 (NtfsFlushCacheOnNewStack.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C001827C (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003F3E0 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsIsRangeAllocated @ 0x1C00FBE98 (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1C00FCBDC (NtfsCheckForReservedClusters.c)
 */

__int64 __fastcall NtfsQueryAllocatedRanges(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 v6; // r13
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rcx
  int v11; // eax
  __int64 i; // rcx
  __int64 v13; // rdx
  int v14; // eax
  NTSTATUS v15; // eax
  _QWORD *v16; // r14
  int v17; // ebx
  __int64 *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // r13
  char v25; // cl
  __int64 v26; // r11
  LONGLONG v27; // r14
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // r8
  __int64 v31; // r12
  int v32; // r9d
  int v33; // eax
  LONGLONG v34; // rbx
  char v35; // cl
  int v36; // r9d
  char IsRangeAllocated; // al
  char v38; // bl
  __int64 v39; // r8
  __int64 v40; // r9
  unsigned int j; // ecx
  int v43; // r8d
  char v44; // [rsp+31h] [rbp-D7h]
  char v45; // [rsp+32h] [rbp-D6h]
  NTSTATUS v46; // [rsp+34h] [rbp-D4h]
  _QWORD *v47; // [rsp+38h] [rbp-D0h]
  unsigned int v48; // [rsp+40h] [rbp-C8h]
  __int64 v49; // [rsp+48h] [rbp-C0h]
  __int64 v50; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD *v51; // [rsp+58h] [rbp-B0h]
  __int64 v52; // [rsp+60h] [rbp-A8h]
  __int64 v53; // [rsp+68h] [rbp-A0h]
  __int64 v54; // [rsp+70h] [rbp-98h]
  __int64 v55; // [rsp+78h] [rbp-90h] BYREF
  __int64 v56; // [rsp+80h] [rbp-88h]
  __int64 v57; // [rsp+88h] [rbp-80h]
  LONGLONG v58; // [rsp+90h] [rbp-78h]
  __int64 v59; // [rsp+98h] [rbp-70h]
  __int64 v60; // [rsp+A0h] [rbp-68h]
  __int64 v61; // [rsp+A8h] [rbp-60h]
  LONGLONG v62; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v63; // [rsp+B8h] [rbp-50h]
  __int64 v64; // [rsp+C0h] [rbp-48h]
  unsigned int Length; // [rsp+120h] [rbp+18h]
  bool Lengtha; // [rsp+120h] [rbp+18h]
  __int64 v68; // [rsp+128h] [rbp+20h]

  v4 = a2;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = 0;
  v44 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a1 + 8) |= 1u;
  v8 = *(_QWORD *)(v6 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  v68 = v9;
  if ( v9 )
  {
    v56 = *(_QWORD *)(v9 + 176);
    v10 = *(_QWORD *)(v8 + 32);
    v61 = v10;
    v64 = *(_QWORD *)(v9 + 168);
    if ( !v10 )
    {
LABEL_115:
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1199891);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v43 = 1199892;
      goto LABEL_119;
    }
    v11 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v61 = 0LL;
    v11 = 1;
  }
  if ( v11 != 2 )
    goto LABEL_115;
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x2000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1199904);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v43 = 1199905;
LABEL_119:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v43);
    return 3221225485LL;
  }
  NtfsAcquirePagingResourceExclusive(v10, *(_QWORD *)(v9 + 168), 1u);
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    v13 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v13 || v13 == *(_QWORD *)(v9 + 168) )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = *(_QWORD *)(v9 + 168);
      break;
    }
  }
  v14 = *(_DWORD *)(v9 + 496);
  if ( (v14 & 0x10000) != 0 )
    v15 = -1073741202;
  else
    v15 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v46 = v15;
  if ( v15 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v15, 1199930);
    goto LABEL_104;
  }
  if ( *(_DWORD *)(v6 + 16) < 0x10u )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1199941);
    v46 = -1073741811;
    goto LABEL_104;
  }
  Length = *(_DWORD *)(v6 + 8);
  v48 = Length;
  v16 = NtfsMapUserBuffer(v4, 16);
  v51 = v16;
  v17 = (_DWORD)v16 - 16;
  v47 = v16 - 2;
  i = *(_QWORD *)(v6 + 32);
  if ( *(_BYTE *)(v4 + 64) )
  {
    ProbeForRead((volatile void *)i, *(unsigned int *)(v6 + 16), 4u);
    ProbeForWrite(v16, Length, 4u);
  }
  else if ( i != ((i + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || v16 != (_QWORD *)(((unsigned __int64)v16 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741592, 1199979);
    v46 = -1073741592;
    goto LABEL_94;
  }
  v18 = *(__int64 **)(v6 + 32);
  v19 = *v18;
  v53 = *v18;
  i = v18[1];
  v54 = i;
  if ( i < 0 || v19 < 0 || i > 0x7FFFFFFFFFFFFFFFLL - v19 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1200002);
    v46 = -1073741811;
    goto LABEL_94;
  }
  if ( !i )
    goto LABEL_96;
  NtfsAcquireExclusiveScbEx(a1, v9, 0);
  v44 = 1;
  FsRtlAcquireHeaderMutex(v9 + 104);
  _InterlockedIncrement((volatile signed __int32 *)(v9 + 144));
  v20 = *(_QWORD *)(v9 + 32);
  v21 = v9 + 104;
  if ( v53 >= v20 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 144));
    FsRtlReleaseHeaderMutex(v21);
    goto LABEL_94;
  }
  v22 = v20 - v53;
  v23 = v54;
  if ( v22 < v54 )
    v23 = v22;
  v54 = v23;
  _InterlockedIncrement((volatile signed __int32 *)(v9 + 144));
  FsRtlReleaseHeaderMutex(v21);
  i = 0x8000LL;
  if ( *(__int16 *)(v9 + 444) >= 0 || (*(_DWORD *)(v9 + 184) & 8) != 0 )
  {
    if ( Length >= 0x10 )
    {
      v17 = (int)v16;
      *v16 = v53;
      v47[3] = v54;
      *(_QWORD *)(v4 + 56) = 16LL;
LABEL_95:
      LODWORD(v16) = (_DWORD)v51;
      goto LABEL_96;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1200048);
    v46 = -1073741789;
LABEL_94:
    v17 = (_DWORD)v16 - 16;
    goto LABEL_95;
  }
  v60 = -1LL;
  v24 = v56;
  v25 = *(_BYTE *)(v56 + 472);
  v52 = v53 >> v25;
  v26 = -*(_DWORD *)(v56 + 4756);
  v27 = v26 & (v53 >> v25);
  v52 = v27;
  v28 = *(unsigned int *)(v56 + 4752);
  if ( v54 + v53 >= (__int64)(0x8000000000000000uLL - v28) )
    v29 = ((__int64)((*(_DWORD *)(v56 + 464) & (unsigned int)(v53 + v54)) + (_DWORD)v28 - 1) >> v25)
        + ((v54 + v53) >> v25);
  else
    v29 = (v28 + v54 + v53 - 1) >> v25;
  v30 = (v26 & v29) - v27;
  v63 = 0x80000000LL >> v25;
LABEL_29:
  v31 = v63;
  v57 = v63;
  if ( v63 > v30 )
    v31 = v30;
  v57 = v31;
  v49 = v30 - v31;
  NtfsPreloadAllocation(a1, v9, v27, v31 + v27 - 1);
  if ( ((*(_BYTE *)(v9 + 4) >> 5) & ((*(_DWORD *)(v9 + 184) & 0x40000) != 0)) != 0 )
  {
    v33 = v31;
    v59 = v31;
    v34 = v27;
    v58 = v27;
    v45 = 0;
    while ( 1 )
    {
      LOBYTE(v32) = 1;
      if ( (unsigned __int8)NtfsIsRangeAllocated(v9, v34, (int)v34 + v33, v32, (__int64)&v55) )
      {
        v35 = v45;
      }
      else
      {
        if ( !*(_QWORD *)(v9 + 264) )
          NtfsCreateInternalAttributeStream(a1, v9, 0, 0, 0LL, 0LL);
        NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168));
        v62 = v34 << *(_BYTE *)(v24 + 472);
        NtfsFlushCacheOnNewStack(
          *(_QWORD *)(v9 + 272) + 16LL,
          (__int64)&v62,
          v55 << *(_BYTE *)(v24 + 472),
          (unsigned int *)(a2 + 48));
        NtfsAcquireExclusiveScbEx(a1, v9, 0);
        v44 = 1;
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        v35 = 1;
        v45 = 1;
        v34 = v58;
      }
      if ( v59 <= v55 )
        break;
      v33 = v59 - v55;
      v59 -= v55;
      v34 += v55;
      v58 = v34;
    }
    if ( v35 )
      NtfsPreloadAllocation(a1, v9, v27, v31 + v27 - 1);
  }
  Lengtha = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v9 + 272) + 16LL), 0LL) == 0;
  while ( 1 )
  {
    LOBYTE(v36) = 1;
    IsRangeAllocated = NtfsIsRangeAllocated(v9, v27, (int)v31 + (int)v27, v36, (__int64)&v50);
    v38 = IsRangeAllocated;
    if ( Lengtha || (*(_BYTE *)(v9 + 4) & 0x20) == 0 )
    {
      if ( IsRangeAllocated )
        break;
      if ( (unsigned __int8)NtfsCheckForReservedClusters(v9, v27, &v50) && v50 < *(unsigned int *)(v24 + 4756) )
      {
        v38 = 1;
        v50 = *(unsigned int *)(v24 + 4756);
      }
    }
    if ( v38 )
      break;
    v52 = v50 + v27;
LABEL_52:
    FsRtlAcquireHeaderMutex(v9 + 104);
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 144));
    if ( v52 << *(_BYTE *)(v56 + 472) >= *(_QWORD *)(v68 + 32) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v68 + 144));
      v9 = v68;
      FsRtlReleaseHeaderMutex(v68 + 104);
      v30 = 0LL;
LABEL_67:
      if ( !v30 )
        goto LABEL_60;
      v24 = v56;
      v27 = v52;
      goto LABEL_29;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 144));
    FsRtlReleaseHeaderMutex(v9 + 104);
    v31 = v57 - v50;
    v57 = v31;
    v9 = v68;
    if ( v31 <= 0 )
    {
      v30 = v49;
      goto LABEL_67;
    }
    v24 = v56;
    v27 = v52;
  }
  if ( v60 == v27 )
  {
    v47[1] += v50 << *(_BYTE *)(v24 + 472);
    goto LABEL_48;
  }
  if ( v48 >= 0x10 )
  {
    v48 -= 16;
    v47 += 2;
    *v47 = v27 << *(_BYTE *)(v24 + 472);
    v47[1] = v50 << *(_BYTE *)(v24 + 472);
LABEL_48:
    v52 = v50 + v27;
    v60 = v50 + v27;
    goto LABEL_52;
  }
  if ( v47 + 2 == v51 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1200285);
    v46 = -1073741789;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 1200289);
    v46 = -2147483643;
  }
  v9 = v68;
LABEL_60:
  v16 = v51;
  v17 = (int)v47;
  if ( v47 != v51 - 2 )
  {
    v39 = v53;
    if ( *v51 < v53 )
    {
      v51[1] += *v51 - v53;
      *v16 = v39;
    }
    i = *v47 + v47[1];
    if ( i > v54 + v39 )
      v47[1] = v39 + v54 - *v47;
  }
  v4 = a2;
LABEL_96:
  *(_QWORD *)(v4 + 56) = (unsigned int)(v17 - (_DWORD)v16 + 16);
LABEL_104:
  NtfsReleasePagingResourcePriv(i, *(_QWORD *)(v9 + 168));
  if ( a1 )
  {
    for ( j = 0; j < 2; ++j )
    {
      if ( *(_QWORD *)(a1 + 8LL * j + 40) == *(_QWORD *)(v9 + 168) )
        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
    }
  }
  if ( v44 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168));
  if ( (_BYTE)NtfsStatusDebugFlags && v46 )
    NtfsStatusTraceAndDebugInternal(a1, v46, 1200408);
  LOBYTE(v7) = v46 >= 0;
  LOBYTE(v40) = 1;
  NtfsExtendedCompleteRequestInternal(a1, v4, v46, v40, v7);
  return (unsigned int)v46;
}
