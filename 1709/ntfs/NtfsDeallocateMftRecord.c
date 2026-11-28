/*
 * XREFs of NtfsDeallocateMftRecord @ 0x1C010DEB0
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C0048AC4 (NtfsRepairDeleteChildFRS.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsRepairClearInUse @ 0x1C01EAC88 (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1C0016888 (NtfsRemoveFromFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsPinMftRecord @ 0x1C00EE628 (NtfsPinMftRecord.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeallocateRecord @ 0x1C010E22C (NtfsDeallocateRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeallocateMftRecord(__int64 a1, __int64 a2, unsigned int a3)
{
  LARGE_INTEGER v6; // rax
  __int64 LowPart; // rdx
  unsigned int v8; // ecx
  LONG HighPart; // eax
  int v10; // r9d
  PVOID v11; // rcx
  LARGE_INTEGER *v12; // [rsp+78h] [rbp-A0h] BYREF
  unsigned int v13; // [rsp+80h] [rbp-98h] BYREF
  int v14; // [rsp+84h] [rbp-94h]
  __int64 v15; // [rsp+88h] [rbp-90h] BYREF
  _QWORD v16[17]; // [rsp+90h] [rbp-88h] BYREF
  unsigned int v17; // [rsp+130h] [rbp+18h]
  PVOID Bcb; // [rsp+138h] [rbp+20h] BYREF

  Bcb = 0LL;
  v14 = 0;
  v13 = a3;
  memset(v16, 0, 0x58uLL);
  NtfsPinMftRecord(a1, a2, (int *)&v13, 1, &Bcb, (_DWORD **)&v12, &v15);
  if ( (v12[2].QuadPart & 0x1000000000000LL) != 0 )
  {
    v6 = NtfsWriteLog(a1, *(_QWORD *)(a2 + 48), Bcb, 3, 0LL, 0, 2, (__int64 *)v12, 24, v15, 0, 0, *(_DWORD *)(a2 + 352));
    v12[1] = v6;
    HIWORD(v12[2].QuadPart) &= ~1u;
    HIWORD(v14) = LOWORD(v12[2].LowPart)++;
    LowPart = v12[3].LowPart;
    if ( (unsigned int)LowPart >= 0x18 )
    {
      v8 = *(_DWORD *)(a2 + 352);
      if ( (unsigned int)LowPart <= v8 )
      {
        HighPart = v12[3].HighPart;
        if ( HighPart == v8 )
          memset((char *)v12 + LowPart, 0, (unsigned int)(HighPart - LowPart));
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 48), 0);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL),
          176,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v16) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1508726,
      v10,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xE000170576LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1508726LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      1508726LL);
  }
  v17 = NtfsDeallocateRecord(a1, (PVOID)(*(_QWORD *)(a2 + 48) + 560LL));
  if ( v17 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v17, 1508735LL);
    NtfsRaiseStatusInternal(a1, v17, 0, 0, 1508735LL);
  }
  NtfsRemoveFromFileRecordCache(a1, a3);
  if ( (*(_DWORD *)(a2 + 5248) & 1) != 0 && a3 < *(_DWORD *)(*(_QWORD *)(a2 + 48) + 672LL) )
  {
    *(_DWORD *)(a1 + 4) &= ~0x80u;
    *(_DWORD *)(a2 + 5248) &= ~1u;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 672LL) = 0;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
  v11 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v11, v16);
}
