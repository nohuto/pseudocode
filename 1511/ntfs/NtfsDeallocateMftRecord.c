/*
 * XREFs of NtfsDeallocateMftRecord @ 0x1C009E834
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x1C00426EC (NtfsRepairDeleteChildFRS.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsRepairClearInUse @ 0x1C01BD644 (NtfsRepairClearInUse.c)
 * Callees:
 *     NtfsRemoveFromFileRecordCache @ 0x1C000B2BC (NtfsRemoveFromFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeallocateRecord @ 0x1C009EBAC (NtfsDeallocateRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x1C00B2AE4 (NtfsPinMftRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsDeallocateMftRecord(__int64 a1, __int64 a2, ULONG a3)
{
  int v6; // r9d
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // ecx
  int v10; // eax
  int v11; // r9d
  PVOID v12; // rcx
  __int64 v14; // [rsp+78h] [rbp-A0h] BYREF
  ULONG v15; // [rsp+80h] [rbp-98h] BYREF
  int v16; // [rsp+84h] [rbp-94h]
  __int64 v17; // [rsp+88h] [rbp-90h] BYREF
  _BYTE v18[136]; // [rsp+90h] [rbp-88h] BYREF
  NTSTATUS v19; // [rsp+130h] [rbp+18h]
  PVOID Bcb; // [rsp+138h] [rbp+20h] BYREF

  Bcb = 0LL;
  v16 = 0;
  v15 = a3;
  memset(v18, 0, 0x58uLL);
  LOBYTE(v6) = 1;
  NtfsPinMftRecord(a1, a2, (unsigned int)&v15, v6, (__int64)&Bcb, (__int64)&v14, (__int64)&v17);
  if ( (*(_BYTE *)(v14 + 22) & 1) != 0 )
  {
    v7 = NtfsWriteLog(a1, *(_QWORD *)(a2 + 48), (_DWORD)Bcb, 3, 0LL, 0, 2, v14, 24, v17, 0, 0, *(_DWORD *)(a2 + 344));
    *(_QWORD *)(v14 + 8) = v7;
    *(_WORD *)(v14 + 22) &= ~1u;
    HIWORD(v16) = (*(_WORD *)(v14 + 16))++;
    v8 = *(unsigned int *)(v14 + 24);
    if ( (unsigned int)v8 >= 0x18 )
    {
      v9 = *(_DWORD *)(a2 + 344);
      if ( (unsigned int)v8 <= v9 )
      {
        v10 = *(_DWORD *)(v14 + 28);
        if ( v10 == v9 )
          memset((void *)(v14 + v8), 0, (unsigned int)(v10 - v8));
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
                           0LL,
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v18) )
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1508481);
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      1508481LL);
  }
  v19 = NtfsDeallocateRecord(a1, (PVOID)(*(_QWORD *)(a2 + 48) + 552LL), a3, (unsigned int)v18);
  if ( v19 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v19, 1508490);
    NtfsRaiseStatusInternal(a1, v19, 0, 0, 1508490LL);
  }
  NtfsRemoveFromFileRecordCache(a1);
  if ( (*(_DWORD *)(a2 + 5256) & 1) != 0 && a3 < *(_DWORD *)(*(_QWORD *)(a2 + 48) + 664LL) )
  {
    *(_DWORD *)(a1 + 4) &= ~0x80u;
    *(_DWORD *)(a2 + 5256) &= ~1u;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 664LL) = 0;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
  v12 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  return NtfsCleanupAttributeContext(v12, v18);
}
