/*
 * XREFs of NtfsUserDataAccessExceptionFilter @ 0x1C00418F4
 * Callers:
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003D37C (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsGetVolumeBitmap @ 0x1C009D574 (NtfsGetVolumeBitmap.c)
 *     NtfsQueryFileLayout @ 0x1C009DEF4 (NtfsQueryFileLayout.c)
 *     NtfsReadFileUsnData @ 0x1C00B26E4 (NtfsReadFileUsnData.c)
 *     NtfsGetRetrievalPointers @ 0x1C00D192C (NtfsGetRetrievalPointers.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0114F5C (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0115768 (NtfsQueryAllocatedRanges.c)
 *     NtfsQueryViewIndex @ 0x1C01297E4 (NtfsQueryViewIndex.c)
 *     NtfsEncryptionFsctl @ 0x1C01B40BC (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C01B4764 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01B4DC0 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C01B5678 (NtfsGetMftRecord.c)
 *     NtfsReadRawEncrypted @ 0x1C01BA798 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C01BF748 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsUserDataAccessExceptionFilter(__int64 a1, NTSTATUS **a2, char a3, NTSTATUS *a4)
{
  unsigned __int32 v8; // edx
  NTSTATUS v9; // ecx

  v8 = **a2;
  if ( NtfsStatusDebugFlags && v8 )
    NtfsStatusTraceAndDebugInternal(0LL, v8, 1639426LL);
  v9 = **a2;
  *a4 = v9;
  if ( FsRtlIsNtstatusExpected(v9) || !a3 )
    return 0LL;
  if ( a1 )
    *(_DWORD *)(a1 + 4) &= ~0x100u;
  return 1LL;
}
