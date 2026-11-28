/*
 * XREFs of NtfsAddAllocationForResidentWrite @ 0x1C00127A8
 * Callers:
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C0012BD4 (NtfsMapUserBufferNoRaise.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsAddAllocationForResidentWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        SIZE_T NumberOfBytes,
        char a7,
        char a8)
{
  char v11; // di
  int v12; // r9d
  __int64 v13; // r13
  __int64 v14; // rcx
  const void *v15; // rsi
  PVOID PoolWithTag; // rbx
  int v17; // eax
  SIZE_T Length; // [rsp+20h] [rbp-C8h]
  __int64 v20[12]; // [rsp+60h] [rbp-88h] BYREF

  v11 = 0;
  memset(v20, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a4 + 168),
                           (PCUNICODE_STRING)(a4 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v20)
    && (*(_DWORD *)(a4 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 2495726, v12, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168));
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9002614EELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2495726LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 2495726LL);
    goto LABEL_24;
  }
  v13 = v20[0];
  if ( (unsigned int)NumberOfBytes + a5 > *(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL)
                                        + ((*(_DWORD *)(v20[0] + 16) + 7) & 0xFFFFFFF8)
                                        - *(_DWORD *)(v20[1] + 24) )
  {
    if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
      goto LABEL_17;
    v17 = *(_DWORD *)(a1 + 8);
    if ( (v17 & 0x100) != 0 )
      goto LABEL_17;
    if ( !*(_QWORD *)(a4 + 16) )
      goto LABEL_17;
    *(_DWORD *)(a1 + 8) = v17 | 0x100;
    if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 168) + 104LL)) )
      goto LABEL_17;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_19:
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2495779LL);
LABEL_17:
      NtfsConvertToNonresident(a1, *(_QWORD *)(a4 + 168), (__int64)v20);
      v11 = 1;
      goto LABEL_25;
    }
LABEL_24:
    NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2495779LL);
    goto LABEL_19;
  }
  LODWORD(Length) = 0;
  NtfsChangeAttributeValue(a1, *(_QWORD *)(a4 + 168), a5 + NumberOfBytes, 0, Length, 1, 0, 0, 0, (__int64)v20);
  *(_DWORD *)(a4 + 24) = (a5 + NumberOfBytes + 7) & 0xFFFFFFF8;
  *(_QWORD *)(a4 + 456) = *(_QWORD *)(a4 + 24);
  if ( (*(_DWORD *)(a1 + 8) & 8) == 0 && !a8 )
  {
    v15 = (const void *)NtfsMapUserBufferNoRaise(a2, 16LL);
    if ( v15 )
    {
      PoolWithTag = 0LL;
      if ( (*(_DWORD *)(a2 + 16) & 2) == 0 && *(_BYTE *)(a2 + 64) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 0x5746744Eu);
        if ( memcmp(PoolWithTag, v15, (unsigned int)NumberOfBytes) )
          memmove(PoolWithTag, v15, (unsigned int)NumberOfBytes);
        v15 = PoolWithTag;
      }
      memmove((void *)(a5 + v13 + *(unsigned __int16 *)(v13 + 20)), v15, (unsigned int)NumberOfBytes);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
    }
  }
LABEL_25:
  NtfsCleanupAttributeContext(v14, v20);
  return v11;
}
