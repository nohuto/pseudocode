/*
 * XREFs of NtfsAddTunneledNtfsOnlyName @ 0x1C01A762C
 * Callers:
 *     NtfsAddNameToParent @ 0x1C00EF478 (NtfsAddNameToParent.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsFindIndexEntry @ 0x1C00B9B30 (NtfsFindIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsAddIndexEntry @ 0x1C00EF924 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsAddTunneledNtfsOnlyName(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4, char *a5)
{
  __int64 v7; // r13
  char v9; // r15
  unsigned __int8 *PoolWithTag; // rsi
  char *v11; // r15
  unsigned int *v12; // r14
  int v13; // r9d
  __int64 v14; // r8
  LARGE_INTEGER *v15; // r13
  __int64 v16; // rdx
  __int64 v17; // rcx
  PVOID v18; // rcx
  __int64 v20; // [rsp+78h] [rbp-90h] BYREF
  unsigned int *v21[12]; // [rsp+80h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+128h] [rbp+20h] BYREF

  v7 = a2;
  v9 = 0;
  Bcb = 0LL;
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, *a4 + 66LL, 0x4146744Eu);
  memset(v21, 0, 0x58uLL);
  memmove(PoolWithTag + 66, *((const void **)a4 + 1), *a4);
  PoolWithTag[64] = *a4 >> 1;
  *(_QWORD *)PoolWithTag = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL);
  PoolWithTag[65] = 1;
  *(_OWORD *)(PoolWithTag + 8) = *(_OWORD *)(a3 + 112);
  *(_OWORD *)(PoolWithTag + 24) = *(_OWORD *)(a3 + 128);
  *(_OWORD *)(PoolWithTag + 40) = *(_OWORD *)(a3 + 144);
  *((_QWORD *)PoolWithTag + 7) = *(_QWORD *)(a3 + 160);
  if ( !(unsigned __int8)NtfsFindIndexEntry(a1, v7, (int)PoolWithTag, 1, 0LL, &Bcb, &v20, 0LL) )
  {
    memmove(PoolWithTag + 66, *((const void **)a4 + 1), *a4);
    v11 = a5;
    if ( !*a5 && *a4 > 0xC8u )
    {
      v12 = (unsigned int *)(a3 + 8);
      if ( !NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v21) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220390, v13, a3 + 8, a3, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5F00035CE6LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 220390LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 220390LL);
      }
      if ( v21[6] )
        v14 = v21[4][4];
      else
        v14 = *v12;
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
        (LARGE_INTEGER)(v14 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL)),
        *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL),
        (PVOID *)&v21[2]);
      v15 = (LARGE_INTEGER *)v21[1];
      if ( v21[6] )
        v16 = v21[4][4];
      else
        v16 = *v12;
      v15[1] = NtfsWriteLog(
                 a1,
                 *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
                 v21[2],
                 2,
                 (__int64 *)v21[1],
                 v21[1][6],
                 0,
                 0LL,
                 0,
                 v16 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL),
                 0,
                 0,
                 *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL));
      *v11 = 1;
      NtfsCleanupAttributeContext(v17, v21);
      memset(v21, 0, 0x58uLL);
      v7 = a2;
    }
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      0x30u,
      0LL,
      PoolWithTag,
      2 * PoolWithTag[64] + 66,
      0,
      (__int64)PoolWithTag,
      *v11,
      v21);
    NtfsAddIndexEntry(a1, v7, (__int64)PoolWithTag, 2 * (unsigned int)PoolWithTag[64] + 66, a3 + 8, 0LL, 0LL);
    v9 = 1;
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  v18 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsCleanupAttributeContext((__int64)v18, v21);
  return v9;
}
