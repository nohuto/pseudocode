/*
 * XREFs of BaseMarkFileForDelete @ 0x1800AEB60
 * Callers:
 *     ReplaceFileExInternal @ 0x18000B310 (ReplaceFileExInternal.c)
 *     BaseCopyStream @ 0x1800156A8 (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x180062D00 (BasepCopyFileExW.c)
 *     BasepCopyEncryptionIfNeeded @ 0x18007103C (BasepCopyEncryptionIfNeeded.c)
 *     BasepCopyCompression @ 0x180083530 (BasepCopyCompression.c)
 *     BasepOpenRestartableFile @ 0x1800B0268 (BasepOpenRestartableFile.c)
 *     CreateDirectoryExW @ 0x1800B1EB0 (CreateDirectoryExW.c)
 * Callees:
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

NTSTATUS __fastcall BaseMarkFileForDelete(HANDLE FileHandle, int a2)
{
  char v4[8]; // [rsp+30h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-50h] BYREF
  _BYTE FileInformation[32]; // [rsp+48h] [rbp-40h] BYREF
  int v7; // [rsp+68h] [rbp-20h]

  if ( !a2 )
  {
    v7 = 0;
    NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    LOBYTE(a2) = v7;
  }
  if ( (a2 & 1) != 0 )
  {
    memset_0(FileInformation, 0, 0x28uLL);
    v7 = 128;
    NtSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  }
  v4[0] = 1;
  return NtSetInformationFile(FileHandle, &IoStatusBlock, v4, 1u, FileDispositionInformation);
}
