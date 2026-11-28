/*
 * XREFs of NtfsSetZeroOnDeallocate @ 0x1C01C1CC0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsSetZeroOnDeallocate(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // rdi
  __int64 v7; // r15
  unsigned __int32 v8; // edi
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // ecx
  unsigned int v12; // esi
  __int64 v14; // r9
  __int64 v15; // rdx
  char v16; // cl
  __int64 v17; // rsi
  __int64 v18; // rsi
  __int64 v19; // rcx
  LARGE_INTEGER v20; // rax
  size_t v21; // [rsp+40h] [rbp-C8h]
  __int64 v22; // [rsp+70h] [rbp-98h] BYREF
  __int64 v23; // [rsp+78h] [rbp-90h] BYREF
  int *v24[17]; // [rsp+80h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+118h] [rbp+10h] BYREF
  __int64 v26; // [rsp+120h] [rbp+18h] BYREF
  __int64 v27; // [rsp+128h] [rbp+20h] BYREF

  Bcb = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v27,
                       &v23,
                       (__int64)&v26,
                       (__int64)&v22,
                       1) != 2
    || !*(_BYTE *)(*(_QWORD *)(v4 + 48) + 75LL)
    || (v6 = v26, *(_DWORD *)(v26 + 240) != 128)
    || (*(_DWORD *)(*(_QWORD *)(v26 + 168) + 4LL) & 0x100) != 0 )
  {
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1211438LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1211439LL;
    goto LABEL_58;
  }
  v7 = v27;
  if ( (*(_DWORD *)(v27 + 24) & 0x40000) != 0 )
  {
    v8 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 1211456LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1211457LL;
LABEL_58:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v22 && (*(_DWORD *)(v22 + 4) & 0x2000) != 0 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1211469LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1211470LL;
    goto LABEL_58;
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v23, v6, 0);
  v11 = *(_DWORD *)(v6 + 496);
  if ( (v11 & 0x10000) != 0 )
  {
    v12 = -1073741202;
LABEL_19:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v12, 1211487LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v12, v10, (v12 & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v12, 1211488LL);
    return v12;
  }
  v12 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( (v11 & 0x1000000) != 0 )
    goto LABEL_19;
  if ( (v11 & 0x4000000) != 0 )
  {
    v8 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 1211493LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1211494LL;
    goto LABEL_58;
  }
  if ( (v11 & 0x40) != 0 )
  {
    v8 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 1211499LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1211500LL;
    goto LABEL_58;
  }
  if ( *(_DWORD *)(v6 + 240) == 128 && (unsigned __int8)*(_WORD *)(v6 + 444) >= 2u )
  {
    v8 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 1211506LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1211507LL;
    goto LABEL_58;
  }
  if ( (*(_DWORD *)(v6 + 184) & 8) != 0 )
  {
    memset(v24, 0, 0x58uLL);
    LODWORD(v21) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v6 + 168),
            (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
            *(_DWORD *)(v6 + 240),
            (PCUNICODE_STRING)(v6 + 248),
            0LL,
            0,
            0LL,
            v21,
            (__int64)v24)
      && (*(_DWORD *)(v6 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 1211522, v14, (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL), *(_QWORD *)(v6 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900127C82LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1211522LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v6 + 168) + 8, *(_QWORD *)(v6 + 168), 1211522LL);
    }
    if ( v24[6] )
    {
      v16 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 88LL) + 484LL);
      v17 = *((unsigned int *)v24[4] + 4);
    }
    else
    {
      v15 = *(_QWORD *)(v6 + 168);
      v16 = *(_BYTE *)(*(_QWORD *)(v15 + 88) + 484LL);
      v17 = *(unsigned int *)(v15 + 8);
    }
    v18 = v17 << v16;
    NtfsConvertToNonresident(a1, *(_QWORD *)(v6 + 168), v24[0], 1, 0LL);
    if ( *(_DWORD *)(v6 + 240) != 128 )
    {
      NtfsPinMappedData(a1, *(_QWORD *)(v7 + 48), (LARGE_INTEGER)v18, *(_DWORD *)(v7 + 352), &Bcb);
      v20 = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL),
              Bcb,
              37,
              0LL,
              v24[1][7] - v24[1][6],
              0,
              0LL,
              0,
              v18,
              v24[1][6],
              0,
              *(_DWORD *)(v7 + 352));
      *((LARGE_INTEGER *)v24[1] + 1) = v20;
      memset((char *)v24[1] + *((unsigned int *)v24[1] + 6), 0, (unsigned int)(v24[1][7] - v24[1][6]));
    }
    NtfsCleanupAttributeContext(v19, v24);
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
