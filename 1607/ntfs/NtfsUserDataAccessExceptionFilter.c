/*
 * XREFs of NtfsUserDataAccessExceptionFilter @ 0x1C003E7DC
 * Callers:
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003A11C (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AE1BC (NtfsGetRetrievalPointers.c)
 *     NtfsGetVolumeBitmap @ 0x1C00E7194 (NtfsGetVolumeBitmap.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00FEE78 (NtfsWriteUsnCloseRecord.c)
 *     NtfsReadFileUsnData @ 0x1C010270C (NtfsReadFileUsnData.c)
 *     NtfsQueryFileLayout @ 0x1C0108420 (NtfsQueryFileLayout.c)
 *     NtfsQueryAllocatedRanges @ 0x1C010E264 (NtfsQueryAllocatedRanges.c)
 *     NtfsQueryViewIndex @ 0x1C012A34C (NtfsQueryViewIndex.c)
 *     NtfsEncryptionFsctl @ 0x1C0195414 (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C0195A8C (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01960E0 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C0196988 (NtfsGetMftRecord.c)
 *     NtfsReadRawEncrypted @ 0x1C019BB20 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsUserDataAccessExceptionFilter(__int64 a1, NTSTATUS **a2, char a3, NTSTATUS *a4)
{
  unsigned __int32 v8; // edx
  NTSTATUS v9; // ecx

  v8 = **a2;
  if ( NtfsStatusDebugFlags && v8 )
    NtfsStatusTraceAndDebugInternal(0LL, v8, 1639427LL);
  v9 = **a2;
  *a4 = v9;
  if ( FsRtlIsNtstatusExpected(v9) || !a3 )
    return 0LL;
  if ( a1 )
    *(_DWORD *)(a1 + 4) &= ~0x100u;
  return 1LL;
}
