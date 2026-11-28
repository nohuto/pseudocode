/*
 * XREFs of SetFileInformationByHandle @ 0x180068280
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     Win32Rename @ 0x18006831C (Win32Rename.c)
 */

BOOL __stdcall SetFileInformationByHandle(
        HANDLE hFile,
        FILE_INFO_BY_HANDLE_CLASS FileInformationClass,
        LPVOID lpFileInformation,
        DWORD dwBufferSize)
{
  __int32 v5; // edx
  __int32 v6; // edx
  __int32 v7; // edx
  __int32 v8; // edx
  FILE_INFORMATION_CLASS v9; // ecx
  DWORD v10; // eax
  int v11; // eax
  ULONG v13; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF

  if ( FileInformationClass == FileBasicInfo )
  {
    v9 = FileBasicInformation;
    v10 = 40;
    goto LABEL_9;
  }
  v5 = FileInformationClass - 3;
  if ( !v5 )
    return Win32Rename(hFile);
  v6 = v5 - 1;
  if ( !v6 )
  {
    v9 = FileDispositionInformation;
    v10 = 1;
    goto LABEL_9;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v9 = FileAllocationInformation;
    goto LABEL_7;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v9 = FileEndOfFileInformation;
LABEL_7:
    v10 = 8;
    goto LABEL_9;
  }
  if ( v8 != 6 || (v9 = FileIoPriorityHintInformation, v10 = 4, *(int *)lpFileInformation >= 3) )
  {
    v13 = 87;
    goto LABEL_18;
  }
LABEL_9:
  if ( v10 <= dwBufferSize )
  {
    v11 = NtSetInformationFile(hFile, &IoStatusBlock, lpFileInformation, dwBufferSize, v9);
    if ( v11 >= 0 )
      return 1;
    BaseSetLastNTError(v11);
    return 0;
  }
  v13 = 24;
LABEL_18:
  RtlSetLastWin32Error(v13);
  return 0;
}
