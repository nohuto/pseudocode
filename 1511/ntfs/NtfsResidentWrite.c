/*
 * XREFs of NtfsResidentWrite @ 0x1C001FB34
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005780 (NtfsCleanupTransaction.c)
 *     NtfsSetBothCacheSizes @ 0x1C000680C (NtfsSetBothCacheSizes.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C000B3F4 (NtfsMapUserBufferNoRaise.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReservedMapBuffer @ 0x1C003B600 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003B674 (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsResidentWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        _BYTE *a6,
        char a7,
        char a8)
{
  PVOID PoolWithTag; // r15
  char v12; // r12
  PVOID v13; // rax
  __int64 v14; // rcx
  const void *v15; // r14
  int v16; // r9d
  unsigned int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rdx
  char v20; // cl
  __int64 v21; // r8
  unsigned int v22; // ecx
  __int64 v23; // r8
  SIZE_T Length; // [rsp+20h] [rbp-178h]
  char v26; // [rsp+51h] [rbp-147h]
  __int64 v28; // [rsp+80h] [rbp-118h]
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-108h] BYREF
  __int64 v30; // [rsp+98h] [rbp-100h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v32[12]; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v33; // [rsp+110h] [rbp-88h] BYREF
  int v34; // [rsp+118h] [rbp-80h]
  __int64 v35; // [rsp+130h] [rbp-68h]
  __int64 v36; // [rsp+138h] [rbp-60h]

  v30 = a2;
  PoolWithTag = 0LL;
  v26 = 0;
  v12 = 0;
  if ( (*a6 & 0x20) != 0 )
    v13 = NtfsMapUserBufferNoRaise(a2, 32);
  else
    v13 = NtfsMapUserBuffer(a2, 16);
  v15 = v13;
  if ( v13 )
  {
    if ( (*a6 & 0x20) == 0 && *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, a5, 0x5746744Eu);
      memmove(PoolWithTag, v15, a5);
      v15 = PoolWithTag;
    }
  }
  else
  {
    v33 = 0LL;
    v34 = 64;
    v35 = 0LL;
    v36 = 0x2000LL;
    v15 = (const void *)NtfsReservedMapBuffer(
                          *(_QWORD *)(a1 + 64) + 5496LL,
                          *(_QWORD *)(a2 + 8),
                          &v33,
                          0LL,
                          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 344LL));
    v26 = 1;
  }
  if ( *(_DWORD *)(a3 + 240) != 224 )
  {
    memset(v32, 0, 0x58uLL);
    v12 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 168),
                             (PCUNICODE_STRING)(a3 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v32)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2495329, v16, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
      NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA900261361LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2495329LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2495329LL);
    }
    v28 = v32[0];
    if ( (*a6 & 0x20) != 0 || !a7 )
    {
      if ( a8 )
        goto LABEL_14;
      v17 = *(_DWORD *)(v32[0] + 16);
      if ( a5 + a4 < v17 )
        v17 = a5 + a4;
      if ( memcmp((const void *)(v32[0] + a4 + (unsigned int)*(unsigned __int16 *)(v32[0] + 20)), v15, v17 - a4) )
      {
LABEL_14:
        if ( v32[6] )
        {
          v20 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL) + 476LL);
          v21 = *(unsigned int *)(v32[4] + 16);
        }
        else
        {
          v19 = *(_QWORD *)(a3 + 168);
          v20 = *(_BYTE *)(*(_QWORD *)(v19 + 88) + 476LL);
          v21 = *(unsigned int *)(v19 + 8);
        }
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL) + 48LL),
          v21 << v20,
          *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL) + 344LL),
          &v32[2]);
        v22 = *(_DWORD *)(v28 + 16);
        if ( a5 + a4 < v22 )
          v22 = a5 + a4;
        memmove((void *)(v28 + a4 + (unsigned int)*(unsigned __int16 *)(v28 + 20)), v15, v22 - a4);
        CcSetDirtyPinnedData((PVOID)v32[2], 0LL);
      }
      NtfsCleanupAttributeContext(v18, v32);
      v12 = 0;
      if ( a8 )
      {
        v23 = *(_QWORD *)(a1 + 64);
        FileOffset.QuadPart = (unsigned __int64)*(unsigned int *)(*(_QWORD *)(a3 + 168) + 8LL) << *(_BYTE *)(v23 + 476);
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v23 + 48) + 272LL) + 16LL),
          &FileOffset,
          *(_DWORD *)(v23 + 344),
          &IoStatus);
        NtfsCleanupTransaction(a1, IoStatus.Status, 1);
      }
    }
    else
    {
      LODWORD(Length) = a5;
      NtfsChangeAttributeValue(
        a1,
        *(_QWORD *)(a3 + 168),
        a4,
        (int)v15,
        Length,
        a5 + a4 > *(_DWORD *)(v32[0] + 16),
        0,
        0,
        0,
        (__int64)v32);
      NtfsSetBothCacheSizes(
        a1,
        *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL),
        (struct _CC_FILE_SIZES *)(a3 + 24),
        a3);
    }
  }
  *(_QWORD *)(a2 + 56) = a5;
  if ( v26 )
    NtfsReservedUnmapBuffer(*(_QWORD *)(a1 + 64) + 5496LL, &v33);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v12 )
    NtfsCleanupAttributeContext(v14, v32);
  return 0LL;
}
