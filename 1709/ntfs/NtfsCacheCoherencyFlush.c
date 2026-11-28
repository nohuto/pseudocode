/*
 * XREFs of NtfsCacheCoherencyFlush @ 0x1C001F990
 * Callers:
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     NtfsMarkHandle @ 0x1C014C5E0 (NtfsMarkHandle.c)
 *     NtfsOffloadRead @ 0x1C014D70C (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C01CA50C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsLockFsRtlHeader @ 0x1C001DED8 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001DF14 (NtfsUnlockFsRtlHeader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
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
  PIRP TopLevelIrp; // rdx
  __int64 v13; // rax
  ULONG Flags; // esi
  LARGE_INTEGER *v15; // r14
  ULONG v16; // r12d
  NTSTATUS Status; // eax
  _IO_STATUS_BLOCK IoStatus; // [rsp+30h] [rbp-10h] BYREF
  char v20; // [rsp+88h] [rbp+48h]
  char v21; // [rsp+90h] [rbp+50h]

  v7 = a5;
  a5 = a4;
  IoStatus.Pointer = 0LL;
  v21 = 0;
  v10 = 0;
  v20 = 0;
  v11 = 0;
  IoStatus.Information = 0LL;
  if ( a6 )
  {
    if ( a4 < 0 )
    {
      NtfsLockFsRtlHeader(a1, a3);
      a5 = *(_QWORD *)(a3 + 32);
      v21 = 1;
    }
    Flags = 0;
  }
  else
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v13 = *((_QWORD *)TopLevelIrp + 3);
    if ( v13 && (!*((_BYTE *)TopLevelIrp + 1) || (*(_DWORD *)(*(_QWORD *)(v13 + 32) + 4LL) & 0x200) == 0) )
      *(_BYTE *)TopLevelIrp = 0;
    Flags = 3;
  }
  if ( ++*(_DWORD *)(a3 + 208) > (unsigned int)dword_1C00845C8 )
  {
    if ( *(_DWORD *)(a3 + 192) == *(_DWORD *)(a3 + 188)
      && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL) )
    {
      v10 = 1;
      Flags = 0;
      v20 = 1;
    }
    *(_DWORD *)(a3 + 208) = 0;
  }
  if ( v7 )
  {
    v15 = (LARGE_INTEGER *)&a5;
    if ( v10 )
      v15 = 0LL;
    while ( 1 )
    {
      v16 = v7;
      if ( v7 > 0xFFFFF000 )
        v16 = -4096;
      CcCoherencyFlushAndPurgeCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL),
        v15,
        v16,
        &IoStatus,
        Flags);
      Status = IoStatus.Status;
      if ( IoStatus.Status == 277 )
      {
        KeDelayExecutionThread(0, 0, &NtfsShortDelay);
        CcCoherencyFlushAndPurgeCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL),
          v15,
          v16,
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
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 331537LL);
            IoStatus.Status = -1073740747;
            break;
          }
          _InterlockedOr((volatile signed __int32 *)(a3 + 184), 0x40000000u);
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 176) + 8228LL));
        }
        else if ( v11 >= 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 331560LL);
          v11 = -1073740747;
        }
        IoStatus.Status = 0;
      }
      if ( !v20 )
      {
        a5 += v16;
        v7 -= v16;
        if ( v7 )
          continue;
      }
      break;
    }
  }
  if ( v21 )
    NtfsUnlockFsRtlHeader(a1, a3);
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
  NtfsDeleteInternalAttributeStream(a1, a3, 0LL, 0LL);
  return (unsigned int)v11;
}
