/*
 * XREFs of NtfsUserDataAccessExceptionFilter @ 0x1C003F3E0
 * Callers:
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003C0F4 (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsQueryFileLayout @ 0x1C00936FC (NtfsQueryFileLayout.c)
 *     NtfsGetVolumeBitmap @ 0x1C00B24B8 (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00B8EFC (NtfsGetRetrievalPointers.c)
 *     NtfsReadFileUsnData @ 0x1C00D947C (NtfsReadFileUsnData.c)
 *     NtfsQueryAllocatedRanges @ 0x1C00FB4F4 (NtfsQueryAllocatedRanges.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C010468C (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryViewIndex @ 0x1C01160A0 (NtfsQueryViewIndex.c)
 *     NtfsEncryptionFsctl @ 0x1C019AA4C (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C019B07C (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C019B6D0 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C019BEB0 (NtfsGetMftRecord.c)
 *     NtfsReadRawEncrypted @ 0x1C01A0EF4 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsUserDataAccessExceptionFilter(__int64 a1, NTSTATUS **a2, char a3, NTSTATUS *a4)
{
  NTSTATUS v8; // edx
  NTSTATUS v9; // ecx

  v8 = **a2;
  if ( (_BYTE)NtfsStatusDebugFlags && v8 )
    NtfsStatusTraceAndDebugInternal(0LL, v8, 1639424);
  v9 = **a2;
  *a4 = v9;
  if ( FsRtlIsNtstatusExpected(v9) || !a3 )
    return 0LL;
  if ( a1 )
    *(_DWORD *)(a1 + 4) &= ~0x100u;
  return 1LL;
}
