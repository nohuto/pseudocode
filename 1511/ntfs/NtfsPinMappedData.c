/*
 * XREFs of NtfsPinMappedData @ 0x1C00B7424
 * Callers:
 *     NtfsResidentWrite @ 0x1C001FB34 (NtfsResidentWrite.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00219D8 (NtfsSetVolumeInformationFlags.c)
 *     NtfsEncryptStream @ 0x1C003BF54 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0043C80 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C009C2A0 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C009E50C (NtfsDeleteAttributeAllocation.c)
 *     NtOfsPutData @ 0x1C00AA544 (NtOfsPutData.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsChangeAttributeSize @ 0x1C00B3C54 (NtfsChangeAttributeSize.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00B554C (NtfsUpdateFileNameInIndex.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     InsertSimpleAllocation @ 0x1C00BA3E0 (InsertSimpleAllocation.c)
 *     NtfsAddNameToParent @ 0x1C00BAB0C (NtfsAddNameToParent.c)
 *     NtfsReadMftRecord @ 0x1C00D3100 (NtfsReadMftRecord.c)
 *     DeleteSimple @ 0x1C00F5390 (DeleteSimple.c)
 *     PruneIndex @ 0x1C00F560C (PruneIndex.c)
 *     InsertSimpleRoot @ 0x1C00F5844 (InsertSimpleRoot.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00F7C68 (NtfsSetTotalAllocatedField.c)
 *     InsertWithBufferSplit @ 0x1C00F87A4 (InsertWithBufferSplit.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FAC38 (NtfsChangeAttributeCompression.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsUpdateVolumeInfo @ 0x1C0124A00 (NtfsUpdateVolumeInfo.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C013B5DC (TxfAddTxfDataAttributeInternal.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C017E0A4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C0180E50 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C0182EA0 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01839F0 (NtfsRedoAttribute.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01A7A20 (NtfsSetZeroOnDeallocate.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B7EA0 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01BB864 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtOfsUpdateRecord @ 0x1C01EBDC4 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

BOOLEAN __fastcall NtfsPinMappedData(__int64 a1, __int64 a2, LARGE_INTEGER a3, ULONG a4, PVOID *a5)
{
  BOOLEAN result; // al
  LARGE_INTEGER v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = a3;
  if ( a3.QuadPart + a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 328890, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000504BALL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 328890);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 328890LL);
  }
  result = CcPinMappedData(*(PFILE_OBJECT *)(a2 + 264), &v8, a4, *(_DWORD *)(a1 + 8) & 1, a5);
  if ( !result )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 328904);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328904LL);
  }
  return result;
}
