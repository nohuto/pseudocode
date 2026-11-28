/*
 * XREFs of SetFilePointer @ 0x1800494E0
 * Callers:
 *     M_SeekAndRead @ 0x18004946C (M_SeekAndRead.c)
 *     BasepCopyFileExW @ 0x18004D960 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 *     BasepWriteRestartState @ 0x1800AEB44 (BasepWriteRestartState.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

DWORD __stdcall SetFilePointer(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
{
  __int64 v6; // rbx
  DWORD v7; // r9d
  int v8; // eax
  __int64 v9; // rax
  int v10; // eax
  DWORD result; // eax
  __int64 FileInformation; // [rsp+30h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-50h] BYREF
  char v14[8]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v15; // [rsp+50h] [rbp-38h]

  if ( lpDistanceToMoveHigh )
  {
    HIDWORD(FileInformation) = *lpDistanceToMoveHigh;
    LODWORD(FileInformation) = lDistanceToMove;
    v6 = FileInformation;
  }
  else
  {
    v6 = lDistanceToMove;
  }
  if ( dwMoveMethod )
  {
    v7 = dwMoveMethod - 1;
    if ( !v7 )
    {
      v8 = NtQueryInformationFile(hFile, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
      if ( v8 >= 0 )
      {
        v9 = v6 + FileInformation;
        FileInformation += v6;
        goto LABEL_7;
      }
LABEL_22:
      BaseSetLastNTError(v8);
      return -1;
    }
    if ( v7 != 1 )
      goto LABEL_23;
    v8 = NtQueryInformationFile(hFile, &IoStatusBlock, v14, 0x18u, FileStandardInformation);
    if ( v8 < 0 )
      goto LABEL_22;
    v9 = v6 + v15;
    FileInformation = v6 + v15;
  }
  else
  {
    v9 = v6;
    FileInformation = v6;
  }
LABEL_7:
  if ( v9 < 0 )
  {
    RtlSetLastWin32Error(0x83u);
    return -1;
  }
  if ( !lpDistanceToMoveHigh && (FileInformation & 0x7FFFFFFF00000000LL) != 0 )
  {
LABEL_23:
    RtlSetLastWin32Error(0x57u);
    return -1;
  }
  v10 = NtSetInformationFile(hFile, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
  if ( v10 < 0 )
  {
    BaseSetLastNTError(v10);
    if ( lpDistanceToMoveHigh )
      *lpDistanceToMoveHigh = -1;
    return -1;
  }
  if ( lpDistanceToMoveHigh )
    *lpDistanceToMoveHigh = HIDWORD(FileInformation);
  result = FileInformation;
  if ( (_DWORD)FileInformation == -1 )
  {
    RtlSetLastWin32Error(0);
    return FileInformation;
  }
  return result;
}
