/*
 * XREFs of NtfsIsZeroMemory @ 0x1C003C1F8
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003EA8 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsNormalizeSecurityDescriptor @ 0x1C002E5C4 (NtfsNormalizeSecurityDescriptor.c)
 *     NtfsCleanAttributeList @ 0x1C01A7C54 (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1C01A8028 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01A8400 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsCleanIndexBuffer @ 0x1C01D96B4 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1C01D9AF8 (NtfsCleanIndexEntry.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsZeroMemory(_BYTE *a1, unsigned __int64 a2)
{
  char result; // al

  result = 0;
  while ( ((unsigned __int8)a1 & 7) != 0 && a2 )
  {
    if ( *a1 )
      return result;
    ++a1;
    --a2;
  }
  while ( a2 >= 8 )
  {
    if ( *(_QWORD *)a1 )
      return result;
    a1 += 8;
    a2 -= 8LL;
  }
  if ( !a2 )
    return 1;
  while ( !*a1 )
  {
    ++a1;
    if ( !--a2 )
      return 1;
  }
  return result;
}
