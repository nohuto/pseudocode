/*
 * XREFs of TxfCheckForDefaultReader @ 0x1C004B664
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C001ACDC (NtfsFillNetworkOpenInfo.c)
 *     NtfsDetermineTransactionType @ 0x1C0040014 (NtfsDetermineTransactionType.c)
 *     NtfsQueryCompressedFileSize @ 0x1C009165C (NtfsQueryCompressedFileSize.c)
 *     NtfsQueryBasicInfo @ 0x1C00CCEC0 (NtfsQueryBasicInfo.c)
 *     NtfsQueryNameInfo @ 0x1C00CD000 (NtfsQueryNameInfo.c)
 *     NtfsFillStandardInfo @ 0x1C00EA7D0 (NtfsFillStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C01005BC (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C0101410 (NtfsQueryAttributeTagInfo.c)
 * Callees:
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C0145E3C (TxfReferenceTxfVscbForDefaultReader.c)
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
