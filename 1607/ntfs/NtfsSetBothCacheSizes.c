/*
 * XREFs of NtfsSetBothCacheSizes @ 0x1C0010E8C
 * Callers:
 *     NtfsResidentWrite @ 0x1C00020A4 (NtfsResidentWrite.c)
 *     NtfsPostWriteProcessing @ 0x1C0010F60 (NtfsPostWriteProcessing.c)
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001E5B8 (NtfsRestoreScbSnapshots.c)
 *     NtfsZeroDaxRange @ 0x1C0035A5C (NtfsZeroDaxRange.c)
 *     NtfsDeleteAllocationForward @ 0x1C009C644 (NtfsDeleteAllocationForward.c)
 *     NtfsAddSparseAllocation @ 0x1C009C91C (NtfsAddSparseAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C009E988 (NtfsReplaceAttribute.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsSetAllocationInfo @ 0x1C00F57BC (NtfsSetAllocationInfo.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C01020C8 (NtfsSetValidDataLengthInfo.c)
 *     NtfsOffloadUpdateScb @ 0x1C0199388 (NtfsOffloadUpdateScb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CE328 (TxfMoveAttrToDifferentFile.c)
 *     TxfTransSetAttrSizes @ 0x1C01F7960 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 */

__int64 __fastcall NtfsSetBothCacheSizes(__int64 a1, _FILE_OBJECT *a2, struct _CC_FILE_SIZES *a3, __int64 a4)
{
  _FILE_OBJECT *v5; // r8
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v10; // rdx
  __int128 v11; // xmm0
  LARGE_INTEGER AllocationSize; // rax
  struct _CC_FILE_SIZES v13; // [rsp+30h] [rbp-38h] BYREF

  v5 = a2;
  if ( a2 && *((_QWORD *)a2 + 5) != *(_QWORD *)(a4 + 272) + 16LL && a1 )
  {
    NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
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
    v13.AllocationSize.QuadPart = AllocationSize.QuadPart - *(_QWORD *)(v10 + 1968);
    v13.FileSize.QuadPart = *((_QWORD *)&v11 + 1) - *(_QWORD *)(v10 + 1968);
    return (unsigned int)NtfsSetCcFileSizes(v5, &v13);
  }
  else
  {
    v7 = *((_QWORD *)v5 + 3);
    v8 = CcSetFileSizesEx(v5, a3);
    if ( v8 < 0 && v7 && *(_DWORD *)(v7 + 204) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967289LL, 331716LL);
      ExRaiseStatus(v8);
    }
  }
  return (unsigned int)v8;
}
