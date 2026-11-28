/*
 * XREFs of NtfsSetZeroOnDeallocate @ 0x1C01D59BC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsSetZeroOnDeallocate(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // rdi
  __int64 v7; // r15
  unsigned int v8; // edi
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // edx
  unsigned int v12; // esi
  __int64 v14; // r9
  __int64 v15; // rdx
  char v16; // cl
  __int64 v17; // rsi
  __int64 v18; // rsi
  __int64 v19; // rcx
  LARGE_INTEGER v20; // rax
  __int64 v21; // [rsp+70h] [rbp-98h] BYREF
  __int64 v22; // [rsp+78h] [rbp-90h] BYREF
  __int64 v23[17]; // [rsp+80h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+118h] [rbp+10h] BYREF
  __int64 v25; // [rsp+120h] [rbp+18h] BYREF
  __int64 v26; // [rsp+128h] [rbp+20h] BYREF

  Bcb = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v26,
                       &v22,
                       (__int64)&v25,
                       (__int64)&v21,
                       1) != 2
    || !*(_BYTE *)(*(_QWORD *)(v4 + 48) + 75LL)
    || (v6 = v25, *(_DWORD *)(v25 + 240) != 128)
    || (*(_DWORD *)(*(_QWORD *)(v25 + 168) + 4LL) & 0x100) != 0 )
  {
    v8 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1212329LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1212330LL;
    goto LABEL_58;
  }
  v7 = v26;
  if ( (*(_DWORD *)(v26 + 24) & 0x40000) != 0 )
  {
    v8 = -1073740646;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1212347LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1212348LL;
LABEL_58:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v21 && (*(_DWORD *)(v21 + 4) & 0x2000) != 0 )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1212360LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1212361LL;
    goto LABEL_58;
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v22, v6, 0);
  v11 = *(_DWORD *)(v6 + 496);
  if ( (v11 & 0x10000) != 0 )
  {
    v12 = -1073741202;
LABEL_19:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v12, 1212378LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v12, v10, (v12 & 0x80000000) == 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v12, 1212379LL);
    return v12;
  }
  v12 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( (v11 & 0x1000000) != 0 )
    goto LABEL_19;
  if ( (v11 & 0x4000000) != 0 )
  {
    v8 = -1073741431;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1212384LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1212385LL;
    goto LABEL_58;
  }
  if ( (v11 & 0x40) != 0 )
  {
    v8 = -1073741533;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1212390LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1212391LL;
    goto LABEL_58;
  }
  if ( *(_DWORD *)(v6 + 240) == 128 && (unsigned __int8)*(_WORD *)(v6 + 444) >= 2u )
  {
    v8 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1212397LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1212398LL;
    goto LABEL_58;
  }
  if ( (*(_DWORD *)(v6 + 184) & 8) != 0 )
  {
    memset(v23, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v6 + 168),
            (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
            *(_DWORD *)(v6 + 240),
            (PCUNICODE_STRING)(v6 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v23)
      && (*(_DWORD *)(v6 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        1212413,
        v14,
        (int *)(*(_QWORD *)(v6 + 168) + 8LL),
        *(_QWORD *)(v6 + 168),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900127FFDLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1212413LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v6 + 168) + 8, *(_QWORD *)(v6 + 168), 1212413LL);
    }
    if ( v23[6] )
    {
      v16 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 88LL) + 484LL);
      v17 = *(unsigned int *)(v23[4] + 16);
    }
    else
    {
      v15 = *(_QWORD *)(v6 + 168);
      v16 = *(_BYTE *)(*(_QWORD *)(v15 + 88) + 484LL);
      v17 = *(unsigned int *)(v15 + 8);
    }
    v18 = v17 << v16;
    NtfsConvertToNonresident(a1, *(_QWORD *)(v6 + 168), v23[0], 1, 0LL);
    if ( *(_DWORD *)(v6 + 240) != 128 )
    {
      NtfsPinMappedData(a1, *(_QWORD *)(v7 + 48), (LARGE_INTEGER)v18, *(_DWORD *)(v7 + 352), &Bcb);
      v20 = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL),
              Bcb,
              37,
              0LL,
              *(_DWORD *)(v23[1] + 28) - *(_DWORD *)(v23[1] + 24),
              0,
              0LL,
              0,
              v18,
              *(_DWORD *)(v23[1] + 24),
              0,
              *(_DWORD *)(v7 + 352));
      *(LARGE_INTEGER *)(v23[1] + 8) = v20;
      memset(
        (void *)(v23[1] + *(unsigned int *)(v23[1] + 24)),
        0,
        (unsigned int)(*(_DWORD *)(v23[1] + 28) - *(_DWORD *)(v23[1] + 24)));
    }
    NtfsCleanupAttributeContext(v19, v23);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  *(_DWORD *)(v6 + 496) |= 0x800000u;
  LOBYTE(v10) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v10, 1);
  return 0LL;
}
