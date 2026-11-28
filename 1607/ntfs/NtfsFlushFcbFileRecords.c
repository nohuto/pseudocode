/*
 * XREFs of NtfsFlushFcbFileRecords @ 0x1C0113758
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushBootCritical @ 0x1C01135A4 (NtfsFlushBootCritical.c)
 *     NtfsFlushFcb @ 0x1C0190F54 (NtfsFlushFcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsFlushFcbFileRecords(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // r8
  char v7; // cl
  __int64 v8; // rax
  unsigned int v9; // r9d
  char v10; // al
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // r9d
  int v14; // r9d
  unsigned int v15; // r8d
  size_t Size; // [rsp+38h] [rbp-A0h]
  size_t v18; // [rsp+40h] [rbp-98h]
  size_t v19; // [rsp+40h] [rbp-98h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-88h] BYREF
  __int64 v21[12]; // [rsp+60h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+F8h] [rbp+20h] BYREF

  FileOffset.QuadPart = -1LL;
  memset(v21, 0, 0x58uLL);
  IoStatus.Status = 0;
  LODWORD(v18) = 0;
  if ( a3 )
    v13 = 128;
  else
    v13 = 0;
  v10 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v13, 0LL, 0LL, 0, 0LL, v18, (__int64)v21);
  if ( v10 )
    goto LABEL_4;
  if ( !a3 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 1119147, v14, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x85001113ABLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1119147LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1119147LL);
  }
  while ( v10 )
  {
LABEL_4:
    v6 = *(_QWORD *)(a2 + 88);
    v7 = *(_BYTE *)(v6 + 484);
    if ( v21[6] )
      v8 = *(unsigned int *)(v21[4] + 16);
    else
      v8 = *(unsigned int *)(a2 + 8);
    if ( v8 << v7 != FileOffset.QuadPart && (!a3 || !*(_BYTE *)(v21[0] + 8) && *(_DWORD *)(v21[0] + 16)) )
    {
      v12 = v21[6] ? *(unsigned int *)(v21[4] + 16) : *(unsigned int *)(a2 + 8);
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
      if ( v21[5] )
      {
        v15 = 128;
        goto LABEL_32;
      }
      v9 = 128;
LABEL_10:
      LODWORD(v19) = 0;
      v10 = NtfsLookupInFileRecord(a1, a2, 0LL, v9, 0LL, 0LL, 0, 0LL, v19, (__int64)v21);
    }
    else
    {
      if ( !v21[5] )
      {
        v9 = 0;
        goto LABEL_10;
      }
      v15 = 0;
LABEL_32:
      LODWORD(Size) = 0;
      v10 = NtfsLookupExternalAttribute(a1, a2, v15, 0LL, 0LL, 0, 0LL, Size, (__int64)v21);
    }
  }
  NtfsCleanupAttributeContext(v11, v21);
  return (unsigned int)IoStatus.Status;
}
