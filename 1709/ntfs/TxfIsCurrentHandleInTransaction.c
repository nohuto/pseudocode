/*
 * XREFs of TxfIsCurrentHandleInTransaction @ 0x1C001D6C8
 * Callers:
 *     NtfsEncryptionCreateCallback @ 0x1C00C6F40 (NtfsEncryptionCreateCallback.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C7180 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C00FEA38 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 *     NtfsSetSparse @ 0x1C01133AC (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C0113EE0 (NtfsSetCompression.c)
 *     NtfsMarkHandle @ 0x1C014C5E0 (NtfsMarkHandle.c)
 *     NtfsEncryptionFsctl @ 0x1C01C6B90 (NtfsEncryptionFsctl.c)
 *     NtfsReadRawEncrypted @ 0x1C01CDC78 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D735C (NtfsWriteRawEncrypted.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfIsCurrentHandleInTransaction(__int64 a1, __int64 a2)
{
  char result; // al
  __int64 v3; // rcx

  result = 0;
  if ( *(_QWORD *)(a1 + 360) )
    return 1;
  if ( a2 )
  {
    v3 = *(_QWORD *)(a2 + 80);
    if ( v3 )
    {
      if ( *(_QWORD *)(v3 + 8) && *(_QWORD *)(v3 + 56) )
        return 1;
    }
  }
  return result;
}
