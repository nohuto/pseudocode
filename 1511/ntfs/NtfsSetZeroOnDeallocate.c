/*
 * XREFs of NtfsSetZeroOnDeallocate @ 0x1C01A7A20
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIsCompressionFormatSupported @ 0x1C003CD90 (NtfsIsCompressionFormatSupported.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsSetZeroOnDeallocate(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // rsi
  unsigned __int32 v7; // ebx
  int v8; // r8d
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  char v13; // cl
  __int64 v14; // r15
  __int64 v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rbx
  LARGE_INTEGER v18; // rax
  __int64 v20; // [rsp+70h] [rbp-98h] BYREF
  __int64 v21; // [rsp+78h] [rbp-90h] BYREF
  __int64 v22[17]; // [rsp+80h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+118h] [rbp+10h] BYREF
  __int64 v24; // [rsp+120h] [rbp+18h] BYREF
  __int64 v25; // [rsp+128h] [rbp+20h] BYREF

  Bcb = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v21,
                       &v20,
                       (__int64)&v24,
                       (__int64)&v25,
                       1) != 2
    || !*(_BYTE *)(*(_QWORD *)(v4 + 48) + 75LL)
    || (v6 = v24, *(_DWORD *)(v24 + 240) != 128)
    || (*(_DWORD *)(*(_QWORD *)(v24 + 168) + 4LL) & 0x100) != 0 )
  {
    v7 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1210313);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1210314;
    goto LABEL_53;
  }
  if ( v25 && (*(_DWORD *)(v25 + 4) & 0x2000) != 0 )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1210326);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1210327;
LABEL_53:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v20, v6, 0);
  v10 = *(_DWORD *)(v6 + 496);
  if ( (v10 & 0x10000) != 0 )
  {
    v7 = -1073741202;
LABEL_15:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v7, 1210344);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v7, v9, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1210345;
    goto LABEL_53;
  }
  if ( (v10 & 0x1000000) != 0 )
  {
    v7 = -1073741816;
    goto LABEL_15;
  }
  if ( (v10 & 0x4000000) != 0 )
  {
    v7 = -1073741431;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741431, 1210350);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v9, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1210351;
    goto LABEL_53;
  }
  if ( (v10 & 0x40) != 0 )
  {
    v7 = -1073741533;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741533, 1210356);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, v9, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1210357;
    goto LABEL_53;
  }
  if ( *(_DWORD *)(v6 + 240) == 128 && !NtfsIsCompressionFormatSupported(v6) )
  {
    v7 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741637, 1210363);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v9, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1210364;
    goto LABEL_53;
  }
  if ( (*(_DWORD *)(v6 + 184) & 8) != 0 )
  {
    memset(v22, 0, 0x58uLL);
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
            (__int64)v22)
      && (*(_DWORD *)(v6 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 1210379, v11, (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL), *(_QWORD *)(v6 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012780BLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1210379);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v6 + 168) + 8, *(_QWORD *)(v6 + 168), 1210379LL);
    }
    if ( v22[6] )
    {
      v13 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 88LL) + 476LL);
      v14 = *(unsigned int *)(v22[4] + 16);
    }
    else
    {
      v12 = *(_QWORD *)(v6 + 168);
      v13 = *(_BYTE *)(*(_QWORD *)(v12 + 88) + 476LL);
      v14 = *(unsigned int *)(v12 + 8);
    }
    v15 = v14 << v13;
    NtfsConvertToNonresident(a1, *(_QWORD *)(v6 + 168), v22[0], 1, 0LL);
    if ( *(_DWORD *)(v6 + 240) != 128 )
    {
      v17 = v21;
      NtfsPinMappedData(a1, *(_QWORD *)(v21 + 48), (LARGE_INTEGER)v15, *(_DWORD *)(v21 + 344), &Bcb);
      v18 = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL),
              Bcb,
              37,
              0LL,
              *(_DWORD *)(v22[1] + 28) - *(_DWORD *)(v22[1] + 24),
              0,
              0LL,
              0,
              v15,
              *(_DWORD *)(v22[1] + 24),
              0,
              *(_DWORD *)(v17 + 344));
      *(LARGE_INTEGER *)(v22[1] + 8) = v18;
      memset(
        (void *)(v22[1] + *(unsigned int *)(v22[1] + 24)),
        0,
        (unsigned int)(*(_DWORD *)(v22[1] + 28) - *(_DWORD *)(v22[1] + 24)));
    }
    NtfsCleanupAttributeContext(v16, v22);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  *(_DWORD *)(v6 + 496) |= 0x800000u;
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v9, 1);
  return 0LL;
}
