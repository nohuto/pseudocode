/*
 * XREFs of NtfsResidentWrite @ 0x1C0026D0C
 * Callers:
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x1C00064A8 (NtfsCleanupTransaction.c)
 *     NtfsMapUserBuffer @ 0x1C0009A20 (NtfsMapUserBuffer.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C00179A4 (NtfsMapUserBufferNoRaise.c)
 *     NtfsSetBothCacheSizes @ 0x1C0017FE0 (NtfsSetBothCacheSizes.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C0040A24 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0040AA0 (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsResidentWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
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
  __int64 v23; // rdx
  int v25; // [rsp+28h] [rbp-180h]
  int v26; // [rsp+30h] [rbp-178h]
  int v27; // [rsp+38h] [rbp-170h]
  int v28; // [rsp+40h] [rbp-168h]
  char v29; // [rsp+51h] [rbp-157h]
  unsigned int v31; // [rsp+68h] [rbp-140h]
  __int64 v32; // [rsp+88h] [rbp-120h]
  LARGE_INTEGER FileOffset; // [rsp+A0h] [rbp-108h] BYREF
  _QWORD v34[12]; // [rsp+B0h] [rbp-F8h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+110h] [rbp-98h] BYREF
  __int64 v36; // [rsp+120h] [rbp-88h] BYREF
  int v37; // [rsp+128h] [rbp-80h]
  __int64 v38; // [rsp+140h] [rbp-68h]
  __int64 v39; // [rsp+148h] [rbp-60h]

  PoolWithTag = 0LL;
  v29 = 0;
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
    v36 = 0LL;
    v37 = 64;
    v38 = 0LL;
    v39 = 0x2000LL;
    v15 = (const void *)NtfsReservedMapBuffer(
                          *(_QWORD *)(a1 + 64) + 5488LL,
                          *(_QWORD *)(a2 + 8),
                          &v36,
                          0LL,
                          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL));
    v29 = 1;
  }
  if ( *(_DWORD *)(a3 + 240) != 224 )
  {
    memset(v34, 0, 0x58uLL);
    v12 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 168),
                             (PCUNICODE_STRING)(a3 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v34)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2495656, v16, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9002614A8LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2495656LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2495656LL);
    }
    v32 = v34[0];
    v31 = *(_DWORD *)(v34[1] + 44LL);
    if ( (*a6 & 0x20) == 0 && a7 )
    {
      LOBYTE(v28) = 0;
      LOBYTE(v27) = 0;
      LOBYTE(v26) = 0;
      LOBYTE(v25) = a5 + a4 > *(_DWORD *)(v34[0] + 16LL);
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
        a1,
        *(_QWORD *)(a3 + 168),
        a4,
        v15,
        a5,
        v25,
        v26,
        v27,
        v28,
        v34);
      NtfsSetBothCacheSizes(
        a1,
        *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL),
        (struct _CC_FILE_SIZES *)(a3 + 24),
        a3);
    }
    else
    {
      if ( a8 )
        goto LABEL_17;
      v17 = *(_DWORD *)(v34[0] + 16LL);
      if ( a5 + a4 < v17 )
        v17 = a5 + a4;
      if ( memcmp((const void *)(v34[0] + a4 + *(unsigned __int16 *)(v34[0] + 20LL)), v15, v17 - a4) )
      {
LABEL_17:
        if ( v34[6] )
        {
          v20 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL) + 484LL);
          v21 = *(unsigned int *)(v34[4] + 16LL);
        }
        else
        {
          v19 = *(_QWORD *)(a3 + 168);
          v20 = *(_BYTE *)(*(_QWORD *)(v19 + 88) + 484LL);
          v21 = *(unsigned int *)(v19 + 8);
        }
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL) + 48LL),
          v21 << v20,
          *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL) + 352LL),
          &v34[2]);
        v22 = *(_DWORD *)(v32 + 16);
        if ( a5 + a4 < v22 )
          v22 = a5 + a4;
        memmove((void *)(v32 + a4 + *(unsigned __int16 *)(v32 + 20)), v15, v22 - a4);
        CcSetDirtyPinnedData((PVOID)v34[2], 0LL);
      }
      NtfsCleanupAttributeContext(v18, v34);
      v12 = 0;
      if ( a8 )
      {
        v23 = *(_QWORD *)(a1 + 64);
        FileOffset.QuadPart = (unsigned __int64)v31 << *(_BYTE *)(v23 + 484);
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v23 + 48) + 272LL) + 16LL),
          &FileOffset,
          *(_DWORD *)(v23 + 352),
          &IoStatus);
        NtfsCleanupTransaction(a1, IoStatus.Status, 1);
      }
    }
  }
  *(_QWORD *)(a2 + 56) = a5;
  if ( v29 )
    NtfsReservedUnmapBuffer(*(_QWORD *)(a1 + 64) + 5488LL, &v36);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v12 )
    NtfsCleanupAttributeContext(v14, v34);
  return 0LL;
}
