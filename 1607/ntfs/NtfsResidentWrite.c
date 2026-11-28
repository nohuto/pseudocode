/*
 * XREFs of NtfsResidentWrite @ 0x1C00020A4
 * Callers:
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0002CB0 (NtfsMapUserBufferNoRaise.c)
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsSetBothCacheSizes @ 0x1C0010E8C (NtfsSetBothCacheSizes.c)
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C0038794 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0038808 (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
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
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r14
  int v16; // r9d
  __int64 v17; // r9
  unsigned int v18; // ecx
  __int64 v19; // rcx
  __int64 v20; // rdx
  char v21; // cl
  __int64 v22; // r8
  unsigned int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // r8
  SIZE_T Length; // [rsp+20h] [rbp-178h]
  int v28; // [rsp+38h] [rbp-160h]
  size_t v29; // [rsp+40h] [rbp-158h]
  char v30; // [rsp+51h] [rbp-147h]
  __int64 v32; // [rsp+80h] [rbp-118h]
  LARGE_INTEGER FileOffset; // [rsp+98h] [rbp-100h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v35[12]; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v36; // [rsp+110h] [rbp-88h] BYREF
  int v37; // [rsp+118h] [rbp-80h]
  __int64 v38; // [rsp+130h] [rbp-68h]
  __int64 v39; // [rsp+138h] [rbp-60h]

  v32 = a3;
  PoolWithTag = 0LL;
  v30 = 0;
  v12 = 0;
  if ( (*a6 & 0x20) != 0 )
    v13 = NtfsMapUserBufferNoRaise(a2, 32LL);
  else
    v13 = NtfsMapUserBuffer(a2, 16LL);
  v15 = v13;
  if ( v13 )
  {
    if ( (*a6 & 0x20) == 0 && *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, a5, 0x5746744Eu);
      memmove(PoolWithTag, (const void *)v15, a5);
      v15 = (__int64)PoolWithTag;
    }
  }
  else
  {
    v36 = 0LL;
    v37 = 64;
    v38 = 0LL;
    v39 = 0x2000LL;
    v15 = NtfsReservedMapBuffer(
            *(_QWORD *)(a1 + 64) + 5504LL,
            *(_QWORD *)(a2 + 8),
            &v36,
            0LL,
            *(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL));
    v30 = 1;
  }
  if ( *(_DWORD *)(a3 + 240) != 224 )
  {
    memset(v35, 0, 0x58uLL);
    v12 = 1;
    LODWORD(v29) = 0;
    if ( (unsigned __int8)NtfsLookupInFileRecord(
                            a1,
                            *(_QWORD *)(a3 + 168),
                            (int)a3 + 248,
                            0LL,
                            0,
                            0LL,
                            v29,
                            (__int64)v35)
      || (*(_DWORD *)(a3 + 496) & 4) != 0 )
    {
      v17 = v35[0];
      v32 = v35[0];
      if ( (*a6 & 0x20) != 0 )
      {
LABEL_8:
        if ( a8 )
          goto LABEL_14;
        v18 = *(_DWORD *)(v17 + 16);
        if ( a5 + a4 < v18 )
          v18 = a5 + a4;
        if ( memcmp(
               (const void *)(v17 + a4 + (unsigned int)*(unsigned __int16 *)(v17 + 20)),
               (const void *)v15,
               v18 - a4) )
        {
LABEL_14:
          if ( v35[6] )
          {
            v21 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL) + 484LL);
            v22 = *(unsigned int *)(v35[4] + 16);
          }
          else
          {
            v20 = *(_QWORD *)(a3 + 168);
            v21 = *(_BYTE *)(*(_QWORD *)(v20 + 88) + 484LL);
            v22 = *(unsigned int *)(v20 + 8);
          }
          NtfsPinMappedData(
            a1,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL) + 48LL),
            v22 << v21,
            *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL) + 352LL),
            &v35[2]);
          v23 = *(_DWORD *)(v32 + 16);
          if ( a5 + a4 < v23 )
            v23 = a5 + a4;
          memmove((void *)(v32 + a4 + (unsigned int)*(unsigned __int16 *)(v32 + 20)), (const void *)v15, v23 - a4);
          CcSetDirtyPinnedData((PVOID)v35[2], 0LL);
        }
        NtfsCleanupAttributeContext(v19, v35);
        v12 = 0;
        if ( a8 )
        {
          v24 = *(_QWORD *)(a1 + 64);
          FileOffset.QuadPart = (unsigned __int64)*(unsigned int *)(*(_QWORD *)(a3 + 168) + 8LL) << *(_BYTE *)(v24 + 484);
          CcFlushCache(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v24 + 48) + 272LL) + 16LL),
            &FileOffset,
            *(_DWORD *)(v24 + 352),
            &IoStatus);
          LOBYTE(v25) = 1;
          NtfsCleanupTransaction(a1, (unsigned int)IoStatus.Status, v25);
        }
        goto LABEL_27;
      }
    }
    else
    {
      v15 = 0xA900261445LL;
      NtfsAttachCorruption_BadFRS(a1, 2, 2495557, v16, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
      NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA900261445LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2495557LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2495557LL);
    }
    if ( a7 )
    {
      LOBYTE(v28) = 0;
      LODWORD(Length) = a5;
      NtfsChangeAttributeValue(
        a1,
        *(_QWORD *)(a3 + 168),
        Length,
        a5 + a4 > *(_DWORD *)(v17 + 16),
        0,
        v28,
        0,
        (__int64)v35);
      NtfsSetBothCacheSizes(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), a3 + 24, a3);
      goto LABEL_27;
    }
    goto LABEL_8;
  }
LABEL_27:
  *(_QWORD *)(a2 + 56) = a5;
  if ( v30 )
    NtfsReservedUnmapBuffer(*(_QWORD *)(a1 + 64) + 5504LL, &v36);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v12 )
    NtfsCleanupAttributeContext(v14, v35);
  return 0LL;
}
