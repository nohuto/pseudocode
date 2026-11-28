/*
 * XREFs of NtfsDeallocateMftRecord @ 0x1C00A9738
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C00450A4 (NtfsRepairDeleteChildFRS.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsRepairClearInUse @ 0x1C01D8E9C (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsRemoveFromFileRecordCache @ 0x1C0003D3C (NtfsRemoveFromFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMftRecord @ 0x1C00A9AB0 (NtfsPinMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C00A9C00 (NtfsDeallocateRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsDeallocateMftRecord(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // r9d
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // ecx
  int v10; // eax
  int v11; // r9d
  __int64 v12; // r8
  PVOID v13; // rcx
  size_t v15; // [rsp+40h] [rbp-D8h]
  __int64 v16; // [rsp+78h] [rbp-A0h] BYREF
  unsigned int v17; // [rsp+80h] [rbp-98h] BYREF
  int v18; // [rsp+84h] [rbp-94h]
  __int64 v19; // [rsp+88h] [rbp-90h] BYREF
  _BYTE v20[136]; // [rsp+90h] [rbp-88h] BYREF
  unsigned __int32 v21; // [rsp+130h] [rbp+18h]
  PVOID Bcb; // [rsp+138h] [rbp+20h] BYREF

  Bcb = 0LL;
  v18 = 0;
  v17 = a3;
  memset(v20, 0, 0x58uLL);
  LOBYTE(v6) = 1;
  NtfsPinMftRecord(a1, a2, (unsigned int)&v17, v6, (__int64)&Bcb, (__int64)&v16, (__int64)&v19);
  if ( (*(_BYTE *)(v16 + 22) & 1) != 0 )
  {
    v7 = NtfsWriteLog(a1, *(_QWORD *)(a2 + 48), (_DWORD)Bcb, 3, 0LL, 0, 2, v16, 24, v19, 0, 0, *(_DWORD *)(a2 + 352));
    *(_QWORD *)(v16 + 8) = v7;
    *(_WORD *)(v16 + 22) &= ~1u;
    HIWORD(v18) = (*(_WORD *)(v16 + 16))++;
    v8 = *(unsigned int *)(v16 + 24);
    if ( (unsigned int)v8 >= 0x18 )
    {
      v9 = *(_DWORD *)(a2 + 352);
      if ( (unsigned int)v8 <= v9 )
      {
        v10 = *(_DWORD *)(v16 + 28);
        if ( v10 == v9 )
          memset((void *)(v16 + v8), 0, (unsigned int)(v10 - v8));
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
  LODWORD(v15) = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
                           0LL,
                           0LL,
                           0,
                           0LL,
                           v15,
                           (__int64)v20) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsAttachCorruption_BadFRS(
      a1,
      2,
      1508481,
      v11,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xE000170481LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1508481LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      1508481LL);
  }
  v21 = NtfsDeallocateRecord(a1, (PVOID)(*(_QWORD *)(a2 + 48) + 552LL));
  if ( v21 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v21, 1508490LL);
    NtfsRaiseStatusInternal(a1, v21, 0, 0, 1508490LL);
  }
  NtfsRemoveFromFileRecordCache(a1);
  if ( (*(_DWORD *)(a2 + 5312) & 1) != 0 && a3 < *(_DWORD *)(*(_QWORD *)(a2 + 48) + 664LL) )
  {
    *(_DWORD *)(a1 + 4) &= ~0x80u;
    *(_DWORD *)(a2 + 5312) &= ~1u;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 664LL) = 0;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), v12);
  v13 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  return NtfsCleanupAttributeContext(v13, v20);
}
