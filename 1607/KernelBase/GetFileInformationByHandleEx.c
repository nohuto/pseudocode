/*
 * XREFs of GetFileInformationByHandleEx @ 0x180048C00
 * Callers:
 *     BasepCopyFileExW @ 0x1800499F0 (BasepCopyFileExW.c)
 *     BasepRemoteIsSMBv1 @ 0x180077598 (BasepRemoteIsSMBv1.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x18009CAA0 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetFileInformationByHandleEx(
        HANDLE hFile,
        FILE_INFO_BY_HANDLE_CLASS FileInformationClass,
        LPVOID lpFileInformation,
        DWORD dwBufferSize)
{
  int v4; // r11d
  int v6; // esi
  FILE_INFORMATION_CLASS v7; // r10d
  FS_INFORMATION_CLASS v8; // ebp
  BOOLEAN RestartScan; // dl
  DWORD v11; // eax
  NTSTATUS Status; // eax
  NTSTATUS v13; // ecx
  ULONG v15; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-18h] BYREF

  v4 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  RestartScan = 0;
  if ( FileInformationClass > FileRemoteProtocolInfo )
  {
    switch ( FileInformationClass )
    {
      case FileFullDirectoryInfo:
        v11 = 72;
        v7 = FileFullDirectoryInformation;
        goto LABEL_31;
      case FileFullDirectoryRestartInfo:
        v11 = 72;
        v7 = FileFullDirectoryInformation;
        goto LABEL_42;
      case FileStorageInfo:
        v8 = FileFsSectorSizeInformation;
        v6 = 1;
        v11 = 28;
        break;
      case FileAlignmentInfo:
        v11 = 4;
        v7 = FileAlignmentInformation;
        break;
      case FileIdInfo:
        v11 = 24;
        v7 = FileIdInformation;
        break;
      case FileIdExtdDirectoryInfo:
        v11 = 96;
        v7 = FileIdExtdDirectoryInformation;
LABEL_31:
        RestartScan = 0;
LABEL_32:
        v4 = 1;
        break;
      case FileIdExtdDirectoryRestartInfo:
        v11 = 96;
        v7 = FileIdExtdDirectoryInformation;
        goto LABEL_42;
      default:
        goto LABEL_48;
    }
  }
  else
  {
    switch ( FileInformationClass )
    {
      case FileRemoteProtocolInfo:
        v11 = 116;
        v7 = FileRemoteProtocolInformation;
        break;
      case FileBasicInfo:
        v11 = 40;
        v7 = FileBasicInformation;
        break;
      case FileStandardInfo:
        v11 = 24;
        v7 = FileStandardInformation;
        break;
      case FileNameInfo:
        v11 = 8;
        v7 = FileNameInformation;
        break;
      case FileStreamInfo:
        v11 = 32;
        v7 = FileStreamInformation;
        break;
      case FileCompressionInfo:
        v11 = 16;
        v7 = FileCompressionInformation;
        break;
      case FileAttributeTagInfo:
        v11 = 8;
        v7 = FileAttributeTagInformation;
        break;
      case FileIdBothDirectoryInfo:
        v11 = 112;
        v7 = FileIdBothDirectoryInformation;
        goto LABEL_31;
      case FileIdBothDirectoryRestartInfo:
        v11 = 112;
        v7 = FileIdBothDirectoryInformation;
LABEL_42:
        RestartScan = 1;
        goto LABEL_32;
      default:
LABEL_48:
        v15 = 87;
LABEL_50:
        RtlSetLastWin32Error(v15);
        return 0;
    }
  }
  if ( v11 > dwBufferSize )
  {
    v15 = 24;
    goto LABEL_50;
  }
  if ( v6 )
  {
    Status = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, lpFileInformation, dwBufferSize, v8);
  }
  else if ( v4 )
  {
    Status = NtQueryDirectoryFile(
               hFile,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               lpFileInformation,
               dwBufferSize,
               v7,
               0,
               0LL,
               RestartScan);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(hFile, 0, 0LL);
      if ( Status < 0 )
        goto LABEL_9;
      Status = IoStatusBlock.Status;
    }
  }
  else
  {
    Status = NtQueryInformationFile(hFile, &IoStatusBlock, lpFileInformation, dwBufferSize, v7);
  }
  if ( Status < 0 )
  {
LABEL_9:
    v13 = Status;
LABEL_10:
    BaseSetLastNTError(v13);
    return 0;
  }
  if ( FileInformationClass == FileStreamInfo && !IoStatusBlock.Information )
  {
    v13 = -1073741807;
    goto LABEL_10;
  }
  return 1;
}
