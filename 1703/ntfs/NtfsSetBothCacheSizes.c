/*
 * XREFs of NtfsSetBothCacheSizes @ 0x1C001428C
 * Callers:
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsPostWriteProcessing @ 0x1C0018228 (NtfsPostWriteProcessing.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001ED08 (NtfsRestoreScbSnapshots.c)
 *     NtfsResidentWrite @ 0x1C0021618 (NtfsResidentWrite.c)
 *     NtfsZeroDaxRange @ 0x1C003953C (NtfsZeroDaxRange.c)
 *     NtfsDeleteAllocationForward @ 0x1C00A003C (NtfsDeleteAllocationForward.c)
 *     NtfsSetAllocationInfo @ 0x1C00A1D78 (NtfsSetAllocationInfo.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsReplaceAttribute @ 0x1C00A5E14 (NtfsReplaceAttribute.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00FA2AC (NtfsSetEndOfFileInfo.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C011B474 (NtfsSetValidDataLengthInfo.c)
 *     NtfsAddSparseAllocation @ 0x1C011B900 (NtfsAddSparseAllocation.c)
 *     NtfsOffloadUpdateScb @ 0x1C01B8020 (NtfsOffloadUpdateScb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01E72E4 (TxfMoveAttrToDifferentFile.c)
 *     TxfTransSetAttrSizes @ 0x1C02062C0 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C001211C (NtfsSetCcFileSizes.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 */

__int64 __fastcall NtfsSetBothCacheSizes(__int64 a1, _FILE_OBJECT *a2, struct _CC_FILE_SIZES *a3, __int64 a4)
{
  _FILE_OBJECT *v5; // r8
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v10; // rdx
  __int128 v11; // xmm2
  LARGE_INTEGER AllocationSize; // rax
  struct _CC_FILE_SIZES v13; // [rsp+30h] [rbp-38h] BYREF

  v5 = a2;
  if ( a2 && *((_QWORD *)a2 + 5) != *(_QWORD *)(a4 + 272) + 16LL && a1 )
  {
    NtfsCreateInternalAttributeStream(a1, a4, 0, 0, 0LL, 0LL);
    v5 = *(_FILE_OBJECT **)(a4 + 264);
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a4 + 272) + 24LL) )
    return 0LL;
  if ( (*(_DWORD *)(a4 + 496) & 1) != 0 )
  {
    v10 = *(_QWORD *)(a4 + 176);
    v11 = *(_OWORD *)&a3->AllocationSize.LowPart;
    AllocationSize = a3->AllocationSize;
    v13.ValidDataLength.QuadPart = a3->ValidDataLength.QuadPart;
    *(_OWORD *)&v13.AllocationSize.LowPart = __PAIR128__(*((unsigned __int64 *)&v11 + 1), AllocationSize.QuadPart);
    v13.AllocationSize.QuadPart = AllocationSize.QuadPart - *(_QWORD *)(v10 + 2016);
    v13.FileSize.QuadPart = *((_QWORD *)&v11 + 1) - *(_QWORD *)(v10 + 2016);
    return (unsigned int)NtfsSetCcFileSizes(v5, &v13);
  }
  else
  {
    v7 = *((_QWORD *)v5 + 3);
    v8 = CcSetFileSizesEx(v5, a3);
    if ( v8 < 0 && v7 && *(_DWORD *)(v7 + 204) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967289LL, 331711LL);
      ExRaiseStatus(v8);
    }
  }
  return (unsigned int)v8;
}
