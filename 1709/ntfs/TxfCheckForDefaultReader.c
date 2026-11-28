/*
 * XREFs of TxfCheckForDefaultReader @ 0x1C0052670
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C0024EAC (NtfsFillNetworkOpenInfo.c)
 *     NtfsDetermineTransactionType @ 0x1C0046E20 (NtfsDetermineTransactionType.c)
 *     NtfsFillStandardLinkInfo @ 0x1C00A7A88 (NtfsFillStandardLinkInfo.c)
 *     NtfsFillStandardInfo @ 0x1C00D0690 (NtfsFillStandardInfo.c)
 *     NtfsQueryNameInfo @ 0x1C00D0B00 (NtfsQueryNameInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C00D108C (NtfsQueryBasicInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C013EBB8 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C014F0C8 (NtfsQueryCompressedFileSize.c)
 *     NtfsQueryStatInfo @ 0x1C01C0E6C (NtfsQueryStatInfo.c)
 * Callees:
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C016B8E0 (TxfReferenceTxfVscbForDefaultReader.c)
 */

bool __fastcall TxfCheckForDefaultReader(__int64 a1, __int64 a2, __int64 *a3)
{
  char v3; // bl
  __int64 v6; // rcx
  __int64 v7; // rax

  v3 = 0;
  *a3 = 0LL;
  v6 = *(_QWORD *)(a2 + 512);
  if ( v6 )
  {
    v7 = TxfReferenceTxfVscbForDefaultReader(v6, a1, 0LL);
    *a3 = v7;
    return v7 == 0;
  }
  return v3;
}
