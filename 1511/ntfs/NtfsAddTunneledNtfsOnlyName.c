/*
 * XREFs of NtfsAddTunneledNtfsOnlyName @ 0x1C017E0A4
 * Callers:
 *     NtfsAddNameToParent @ 0x1C00BAB0C (NtfsAddNameToParent.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsAddIndexEntry @ 0x1C00BA5C0 (NtfsAddIndexEntry.c)
 *     NtfsFindIndexEntry @ 0x1C00CD910 (NtfsFindIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsAddTunneledNtfsOnlyName(__int64 a1, __int64 a2, __int64 a3, const void **a4, char *a5)
{
  __int64 v7; // r13
  char v9; // r15
  char *PoolWithTag; // rsi
  char *v11; // r15
  unsigned int *v12; // r14
  int v13; // r9d
  __int64 v14; // r8
  LARGE_INTEGER *v15; // r13
  __int64 v16; // rdx
  __int64 v17; // rcx
  PVOID v18; // rcx
  size_t v20; // [rsp+28h] [rbp-E0h]
  __int64 v21; // [rsp+78h] [rbp-90h] BYREF
  __int64 v22[12]; // [rsp+80h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+128h] [rbp+20h] BYREF

  v7 = a2;
  v9 = 0;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a4 + 66LL, 0x4146744Eu);
  memset(v22, 0, 0x58uLL);
  memmove(PoolWithTag + 66, a4[1], *(unsigned __int16 *)a4);
  PoolWithTag[64] = (unsigned __int64)*(unsigned __int16 *)a4 >> 1;
  *(_QWORD *)PoolWithTag = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL);
  PoolWithTag[65] = 1;
  *(_OWORD *)(PoolWithTag + 8) = *(_OWORD *)(a3 + 112);
  *(_OWORD *)(PoolWithTag + 24) = *(_OWORD *)(a3 + 128);
  *(_OWORD *)(PoolWithTag + 40) = *(_OWORD *)(a3 + 144);
  *((_QWORD *)PoolWithTag + 7) = *(_QWORD *)(a3 + 160);
  if ( !(unsigned __int8)NtfsFindIndexEntry(a1, v7, (int)PoolWithTag, 1, 0LL, &Bcb, &v21, 0LL) )
  {
    memmove(PoolWithTag + 66, a4[1], *(unsigned __int16 *)a4);
    v11 = a5;
    if ( !*a5 && *(_WORD *)a4 > 0xC8u )
    {
      v12 = (unsigned int *)(a3 + 8);
      if ( !NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v22) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 219270, v13, a3 + 8, a3);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5F00035886LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 219270);
        NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 219270LL);
      }
      if ( v22[6] )
        v14 = *(unsigned int *)(v22[4] + 16);
      else
        v14 = *v12;
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
        (LARGE_INTEGER)(v14 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 476LL)),
        *(_DWORD *)(*(_QWORD *)(a3 + 88) + 344LL),
        (PVOID *)&v22[2]);
      v15 = (LARGE_INTEGER *)v22[1];
      if ( v22[6] )
        v16 = *(unsigned int *)(v22[4] + 16);
      else
        v16 = *v12;
      v15[1] = NtfsWriteLog(
                 a1,
                 *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
                 (void *)v22[2],
                 2,
                 (__int64 *)v22[1],
                 *(_DWORD *)(v22[1] + 24),
                 0,
                 0LL,
                 0,
                 v16 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 476LL),
                 0,
                 0,
                 *(_DWORD *)(*(_QWORD *)(a3 + 88) + 344LL));
      *v11 = 1;
      NtfsCleanupAttributeContext(v17, v22);
      memset(v22, 0, 0x58uLL);
      v7 = a2;
    }
    LODWORD(v20) = 2 * (unsigned __int8)PoolWithTag[64] + 66;
    NtfsCreateAttributeWithValue(a1, a3, 48, 0LL, PoolWithTag, v20, 0, (__int64)PoolWithTag, *v11, v22);
    NtfsAddIndexEntry(
      a1,
      v7,
      (int)PoolWithTag,
      2 * (unsigned int)(unsigned __int8)PoolWithTag[64] + 66,
      a3 + 8,
      0LL,
      0LL);
    v9 = 1;
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  v18 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsCleanupAttributeContext((__int64)v18, v22);
  return v9;
}
