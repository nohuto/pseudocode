/*
 * XREFs of NtfsAddAllocationForResidentWrite @ 0x1C0002894
 * Callers:
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0002CB0 (NtfsMapUserBufferNoRaise.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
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
  char v11; // bl
  int v12; // r9d
  __int64 v13; // r15
  int v14; // eax
  __int64 v15; // rcx
  const void *v16; // rsi
  PVOID PoolWithTag; // rdi
  SIZE_T Length; // [rsp+20h] [rbp-C8h]
  int v20; // [rsp+38h] [rbp-B0h]
  size_t v21; // [rsp+40h] [rbp-A8h]
  __int64 v22[12]; // [rsp+60h] [rbp-88h] BYREF

  v11 = 0;
  memset(v22, 0, 0x58uLL);
  LODWORD(v21) = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a4 + 168),
                           (int)a4 + 248,
                           0LL,
                           0,
                           0LL,
                           v21,
                           (__int64)v22)
    && (*(_DWORD *)(a4 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 2495757, v12, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168));
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA90026150DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2495757LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 2495757LL);
  }
  v13 = v22[0];
  if ( (unsigned int)NumberOfBytes + a5 > *(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL)
                                        + ((*(_DWORD *)(v22[0] + 16) + 7) & 0xFFFFFFF8)
                                        - *(_DWORD *)(v22[1] + 24) )
  {
    if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    {
      v14 = *(_DWORD *)(a1 + 8);
      if ( (v14 & 0x100) == 0 )
      {
        if ( *(_QWORD *)(a4 + 16) )
        {
          *(_DWORD *)(a1 + 8) = v14 | 0x100;
          if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 168) + 104LL)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2495810LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2495810LL);
          }
        }
      }
    }
    if ( a7 || (*(_DWORD *)(a1 + 8) & 8) != 0 )
      v11 = 1;
    LOBYTE(v12) = v11;
    NtfsConvertToNonresident(a1, *(_QWORD *)(a4 + 168), v13, v12, v22);
    goto LABEL_18;
  }
  LOBYTE(v20) = 0;
  LODWORD(Length) = 0;
  NtfsChangeAttributeValue(a1, *(_QWORD *)(a4 + 168), Length, 1, 0, v20, 0, (__int64)v22);
  if ( (unsigned int)EvaluateCurrentState(&g_Feature_4049050937_62589730_FeatureDescriptorDetails) )
  {
    v13 = v22[0];
    if ( *(_BYTE *)(v22[0] + 8) )
    {
LABEL_18:
      v11 = 1;
      goto LABEL_31;
    }
  }
  *(_DWORD *)(a4 + 24) = (a5 + NumberOfBytes + 7) & 0xFFFFFFF8;
  *(_QWORD *)(a4 + 456) = *(_QWORD *)(a4 + 24);
  if ( (*(_DWORD *)(a1 + 8) & 8) == 0 && !a8 )
  {
    v16 = (const void *)NtfsMapUserBufferNoRaise(a2, 16LL);
    if ( v16 )
    {
      PoolWithTag = 0LL;
      if ( (*(_DWORD *)(a2 + 16) & 2) == 0 && *(_BYTE *)(a2 + 64) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 0x5746744Eu);
        if ( memcmp(PoolWithTag, v16, (unsigned int)NumberOfBytes) )
          memmove(PoolWithTag, v16, (unsigned int)NumberOfBytes);
        v16 = PoolWithTag;
      }
      memmove((void *)(a5 + v13 + *(unsigned __int16 *)(v13 + 20)), v16, (unsigned int)NumberOfBytes);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
    }
  }
LABEL_31:
  NtfsCleanupAttributeContext(v15, v22);
  return v11;
}
