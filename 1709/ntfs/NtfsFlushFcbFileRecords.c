/*
 * XREFs of NtfsFlushFcbFileRecords @ 0x1C013F0A4
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushBootCritical @ 0x1C013EEE8 (NtfsFlushBootCritical.c)
 *     NtfsFlushFcb @ 0x1C01C3330 (NtfsFlushFcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsFlushFcbFileRecords(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // r8
  char v7; // cl
  __int64 v8; // rax
  int v9; // r9d
  char v10; // al
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // r9d
  int v14; // r9d
  unsigned int v15; // r8d
  size_t Size; // [rsp+38h] [rbp-A0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-88h] BYREF
  __int64 v19[12]; // [rsp+60h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+F8h] [rbp+20h] BYREF

  FileOffset.QuadPart = -1LL;
  memset(v19, 0, 0x58uLL);
  IoStatus.Status = 0;
  if ( a3 )
    v13 = 128;
  else
    v13 = 0;
  v10 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v13, 0LL, 0LL, 0, 0LL, 0, (__int64)v19);
  if ( v10 )
    goto LABEL_4;
  if ( !a3 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1120088, v14, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8500111758LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1120088LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1120088LL);
  }
  while ( v10 )
  {
LABEL_4:
    v6 = *(_QWORD *)(a2 + 88);
    v7 = *(_BYTE *)(v6 + 484);
    if ( v19[6] )
      v8 = *(unsigned int *)(v19[4] + 16);
    else
      v8 = *(unsigned int *)(a2 + 8);
    if ( v8 << v7 != FileOffset.QuadPart && (!a3 || !*(_BYTE *)(v19[0] + 8) && *(_DWORD *)(v19[0] + 16)) )
    {
      v12 = v19[6] ? *(unsigned int *)(v19[4] + 16) : *(unsigned int *)(a2 + 8);
      FileOffset.QuadPart = v12 << v7;
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v6 + 48) + 272LL) + 16LL),
        &FileOffset,
        *(_DWORD *)(v6 + 352),
        &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        IoStatus.Status = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
        break;
      }
    }
    if ( a3 )
    {
      if ( v19[5] )
      {
        v15 = 128;
        goto LABEL_32;
      }
      v9 = 128;
LABEL_10:
      v10 = NtfsLookupInFileRecord(a1, a2, 0LL, v9, 0LL, 0LL, 0, 0LL, 0, (__int64)v19);
    }
    else
    {
      if ( !v19[5] )
      {
        v9 = 0;
        goto LABEL_10;
      }
      v15 = 0;
LABEL_32:
      LODWORD(Size) = 0;
      v10 = NtfsLookupExternalAttribute(a1, a2, v15, 0LL, 0LL, 0, 0LL, Size, (__int64)v19);
    }
  }
  NtfsCleanupAttributeContext(v11, v19);
  return (unsigned int)IoStatus.Status;
}
