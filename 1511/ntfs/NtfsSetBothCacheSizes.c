/*
 * XREFs of NtfsSetBothCacheSizes @ 0x1C000680C
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsPostWriteProcessing @ 0x1C000A670 (NtfsPostWriteProcessing.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001C200 (NtfsRestoreScbSnapshots.c)
 *     NtfsResidentWrite @ 0x1C001FB34 (NtfsResidentWrite.c)
 *     NtfsAddSparseAllocation @ 0x1C00913B0 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C00919D0 (NtfsDeleteAllocationForward.c)
 *     NtfsReplaceAttribute @ 0x1C0099FAC (NtfsReplaceAttribute.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A8B1C (NtfsSetEndOfFileInfo.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C00F9BE0 (NtfsSetValidDataLengthInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00FF418 (NtfsSetAllocationInfo.c)
 *     NtfsOffloadUpdateScb @ 0x1C019EBF0 (NtfsOffloadUpdateScb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CA024 (TxfMoveAttrToDifferentFile.c)
 *     TxfTransSetAttrSizes @ 0x1C01E55E0 (TxfTransSetAttrSizes.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 */

NTSTATUS __fastcall NtfsSetBothCacheSizes(__int64 a1, _FILE_OBJECT *a2, struct _CC_FILE_SIZES *a3, __int64 a4)
{
  _FILE_OBJECT *v5; // r8
  struct _CC_FILE_SIZES *v7; // rdx
  __int64 v9; // rdx
  __int128 v10; // xmm0
  LARGE_INTEGER AllocationSize; // rax
  __int64 v12; // rax
  unsigned __int128 v13; // [rsp+30h] [rbp-38h] BYREF
  LARGE_INTEGER ValidDataLength; // [rsp+40h] [rbp-28h]

  v5 = a2;
  if ( a2 && *((_QWORD *)a2 + 5) != *(_QWORD *)(a4 + 272) + 16LL && a1 )
  {
    NtfsCreateInternalAttributeStream(a1, a4, 0LL, 0LL, 0LL, 0LL);
    v5 = *(_FILE_OBJECT **)(a4 + 264);
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a4 + 272) + 24LL) )
    return 0;
  if ( (*(_DWORD *)(a4 + 496) & 1) != 0 )
  {
    v9 = *(_QWORD *)(a4 + 176);
    v10 = *(_OWORD *)&a3->AllocationSize.LowPart;
    AllocationSize = a3->AllocationSize;
    ValidDataLength = a3->ValidDataLength;
    v13 = __PAIR128__(*((unsigned __int64 *)&v10 + 1), AllocationSize.QuadPart);
    *(_QWORD *)&v13 = AllocationSize.QuadPart - *(_QWORD *)(v9 + 1960);
    v12 = *(_QWORD *)(v9 + 1960);
    v7 = (struct _CC_FILE_SIZES *)&v13;
    *((_QWORD *)&v13 + 1) -= v12;
  }
  else
  {
    v7 = a3;
  }
  return CcSetFileSizesEx(v5, v7);
}
