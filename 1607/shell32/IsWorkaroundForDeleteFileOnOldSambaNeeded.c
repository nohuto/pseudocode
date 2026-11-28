/*
 * XREFs of IsWorkaroundForDeleteFileOnOldSambaNeeded @ 0x180260204
 * Callers:
 *     SHFastDeleteFile @ 0x180260434 (SHFastDeleteFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall IsWorkaroundForDeleteFileOnOldSambaNeeded(HANDLE hFile)
{
  unsigned int v1; // ebx
  __int64 FsInformation; // [rsp+30h] [rbp-59h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-51h] BYREF
  _BYTE FileInformation[4]; // [rsp+50h] [rbp-39h] BYREF
  int v7; // [rsp+54h] [rbp-35h]
  unsigned __int16 v8; // [rsp+58h] [rbp-31h]

  v1 = 0;
  FsInformation = 0LL;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  if ( NtQueryVolumeInformationFile(hFile, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation) < 0 )
    return 1;
  if ( (FsInformation & 0x1000000000LL) != 0 )
  {
    memset_0(FileInformation, 0, 0x74uLL);
    if ( !GetFileInformationByHandleEx(hFile, FileRemoteProtocolInfo, FileInformation, 0x74u)
      || v7 != 0x20000
      || v8 < 2u )
    {
      return 1;
    }
  }
  return v1;
}
