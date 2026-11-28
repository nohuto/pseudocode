/*
 * XREFs of NtfsCacheCoherencyFlush @ 0x1C0022A2C
 * Callers:
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsMarkHandle @ 0x1C0139028 (NtfsMarkHandle.c)
 *     NtfsOffloadRead @ 0x1C013AAFC (NtfsOffloadRead.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 *     NtfsOffloadWrite @ 0x1C01B82AC (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsUnlockFsRtlHeader @ 0x1C000220C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C0002240 (NtfsLockFsRtlHeader.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 */

__int64 __fastcall NtfsCacheCoherencyFlush(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        char a6,
        char a7)
{
  unsigned __int64 v7; // r15
  char v10; // r12
  int v11; // r13d
  ULONG Flags; // edi
  LARGE_INTEGER *v13; // r14
  ULONG v14; // r12d
  NTSTATUS Status; // eax
  __int64 v16; // rcx
  PIRP TopLevelIrp; // rdx
  __int64 v19; // rax
  _IO_STATUS_BLOCK IoStatus; // [rsp+30h] [rbp-10h] BYREF
  char v21; // [rsp+88h] [rbp+48h]
  char v22; // [rsp+90h] [rbp+50h]

  v7 = a5;
  a5 = a4;
  IoStatus.Pointer = 0LL;
  v22 = 0;
  v10 = 0;
  v21 = 0;
  v11 = 0;
  IoStatus.Information = 0LL;
  if ( a6 )
  {
    if ( a4 < 0 )
    {
      NtfsLockFsRtlHeader(a1, a3);
      a5 = *(_QWORD *)(a3 + 32);
      v22 = 1;
    }
    Flags = 0;
  }
  else
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v19 = *((_QWORD *)TopLevelIrp + 3);
    if ( v19 && (!*((_BYTE *)TopLevelIrp + 1) || (*(_DWORD *)(*(_QWORD *)(v19 + 32) + 4LL) & 0x200) == 0) )
      *(_BYTE *)TopLevelIrp = 0;
    Flags = 3;
  }
  if ( ++*(_DWORD *)(a3 + 208) > (unsigned int)dword_1C007F598 )
  {
    if ( *(_DWORD *)(a3 + 192) == *(_DWORD *)(a3 + 188)
      && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL) )
    {
      v10 = 1;
      Flags = 0;
      v21 = 1;
    }
    *(_DWORD *)(a3 + 208) = 0;
  }
  if ( v7 )
  {
    v13 = (LARGE_INTEGER *)&a5;
    if ( v10 )
      v13 = 0LL;
    while ( 1 )
    {
      v14 = v7;
      if ( v7 > 0xFFFFF000 )
        v14 = -4096;
      CcCoherencyFlushAndPurgeCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL),
        v13,
        v14,
        &IoStatus,
        Flags);
      Status = IoStatus.Status;
      if ( IoStatus.Status == 277 )
      {
        KeDelayExecutionThread(0, 0, &NtfsShortDelay);
        CcCoherencyFlushAndPurgeCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL),
          v13,
          v14,
          &IoStatus,
          Flags);
        Status = IoStatus.Status;
      }
      if ( Status < 0 )
        break;
      if ( Status == 277 )
      {
        if ( a7 )
        {
          if ( a6 && *(_DWORD *)(a3 + 200) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 331302LL);
            IoStatus.Status = -1073740747;
            break;
          }
          _InterlockedOr((volatile signed __int32 *)(a3 + 184), 0x40000000u);
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 176) + 8292LL));
        }
        else if ( v11 >= 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 331325LL);
          v11 = -1073740747;
        }
        IoStatus.Status = 0;
      }
      if ( !v21 )
      {
        a5 += v14;
        v7 -= v14;
        if ( v7 )
          continue;
      }
      break;
    }
  }
  if ( v22 )
    NtfsUnlockFsRtlHeader(a1, a3);
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
  NtfsDeleteInternalAttributeStream(v16, a3, 0LL, 0LL);
  return (unsigned int)v11;
}
