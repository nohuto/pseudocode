/*
 * XREFs of TxfCheckForDefaultReader @ 0x1C004DA00
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C001C690 (NtfsFillNetworkOpenInfo.c)
 *     NtfsDetermineTransactionType @ 0x1C003F78C (NtfsDetermineTransactionType.c)
 *     NtfsQueryNameInfo @ 0x1C00C6B60 (NtfsQueryNameInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C00C70F8 (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardInfo @ 0x1C00FF660 (NtfsFillStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C0109BE8 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C010AF94 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0115210 (NtfsQueryCompressedFileSize.c)
 * Callees:
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C01F2ADC (TxfReferenceTxfVscbForDefaultReader.c)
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
