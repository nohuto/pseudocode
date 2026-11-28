/*
 * XREFs of NtfsSetZeroOnDeallocate @ 0x1C01A324C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsIsCompressionFormatSupported @ 0x1C003B720 (NtfsIsCompressionFormatSupported.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsSetZeroOnDeallocate(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v6; // r15
  unsigned __int32 v7; // edi
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  char v12; // cl
  __int64 v13; // r14
  __int64 v14; // r14
  __int64 v15; // rcx
  LARGE_INTEGER v16; // rax
  size_t v18; // [rsp+40h] [rbp-C8h]
  __int64 v19; // [rsp+70h] [rbp-98h] BYREF
  __int64 v20; // [rsp+78h] [rbp-90h] BYREF
  __int64 v21[17]; // [rsp+80h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+118h] [rbp+10h] BYREF
  __int64 v23; // [rsp+120h] [rbp+18h] BYREF
  __int64 v24; // [rsp+128h] [rbp+20h] BYREF

  Bcb = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v24,
                       &v20,
                       (__int64)&v23,
                       (__int64)&v19,
                       1) != 2
    || !*(_BYTE *)(*(_QWORD *)(v4 + 48) + 75LL)
    || (v5 = v23, *(_DWORD *)(v23 + 240) != 128)
    || (*(_DWORD *)(*(_QWORD *)(v23 + 168) + 4LL) & 0x100) != 0 )
  {
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1211104LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1211105LL;
    goto LABEL_58;
  }
  v6 = v24;
  if ( (*(_DWORD *)(v24 + 24) & 0x40000) != 0 )
  {
    v7 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 1211122LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1211123LL;
LABEL_58:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( v19 && (*(_DWORD *)(v19 + 4) & 0x2000) != 0 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1211135LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1211136LL;
    goto LABEL_58;
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v20, v5, 0);
  v9 = *(_DWORD *)(v5 + 496);
  if ( (v9 & 0x10000) != 0 )
  {
    v7 = -1073741202;
LABEL_20:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v7, 1211153LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, v7, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1211154LL;
    goto LABEL_58;
  }
  if ( (v9 & 0x1000000) != 0 )
  {
    v7 = -1073741816;
    goto LABEL_20;
  }
  if ( (v9 & 0x4000000) != 0 )
  {
    v7 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 1211159LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1211160LL;
    goto LABEL_58;
  }
  if ( (v9 & 0x40) != 0 )
  {
    v7 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 1211165LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1211166LL;
    goto LABEL_58;
  }
  if ( *(_DWORD *)(v5 + 240) == 128 && !NtfsIsCompressionFormatSupported(v5) )
  {
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 1211172LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1211173LL;
    goto LABEL_58;
  }
  if ( (*(_DWORD *)(v5 + 184) & 8) != 0 )
  {
    memset(v21, 0, 0x58uLL);
    LODWORD(v18) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v5 + 168),
            (_DWORD *)(*(_QWORD *)(v5 + 168) + 8LL),
            *(_DWORD *)(v5 + 240),
            (const UNICODE_STRING *)(v5 + 248),
            0LL,
            0,
            0LL,
            v18,
            (__int64)v21)
      && (*(_DWORD *)(v5 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 1211188, v10, (_DWORD *)(*(_QWORD *)(v5 + 168) + 8LL), *(_QWORD *)(v5 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900127B34LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1211188LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v5 + 168) + 8, *(_QWORD *)(v5 + 168), 1211188LL);
    }
    if ( v21[6] )
    {
      v12 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v5 + 168) + 88LL) + 484LL);
      v13 = *(unsigned int *)(v21[4] + 16);
    }
    else
    {
      v11 = *(_QWORD *)(v5 + 168);
      v12 = *(_BYTE *)(*(_QWORD *)(v11 + 88) + 484LL);
      v13 = *(unsigned int *)(v11 + 8);
    }
    v14 = v13 << v12;
    NtfsConvertToNonresident(a1, *(_QWORD *)(v5 + 168), v21[0], 1, 0LL);
    if ( *(_DWORD *)(v5 + 240) != 128 )
    {
      NtfsPinMappedData(a1, *(_QWORD *)(v6 + 48), (LARGE_INTEGER)v14, *(_DWORD *)(v6 + 352), &Bcb);
      v16 = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL),
              Bcb,
              37,
              0LL,
              *(_DWORD *)(v21[1] + 28) - *(_DWORD *)(v21[1] + 24),
              0,
              0LL,
              0,
              v14,
              *(_DWORD *)(v21[1] + 24),
              0,
              *(_DWORD *)(v6 + 352));
      *(LARGE_INTEGER *)(v21[1] + 8) = v16;
      memset(
        (void *)(v21[1] + *(unsigned int *)(v21[1] + 24)),
        0,
        (unsigned int)(*(_DWORD *)(v21[1] + 28) - *(_DWORD *)(v21[1] + 24)));
    }
    NtfsCleanupAttributeContext(v15, v21);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  *(_DWORD *)(v5 + 496) |= 0x800000u;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
  return 0LL;
}
