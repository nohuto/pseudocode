/*
 * XREFs of SetFileAttributesW @ 0x180067F40
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x1800450B0 (MoveFileWithProgressTransactedW.c)
 *     BasepCopyFileExW @ 0x1800499F0 (BasepCopyFileExW.c)
 *     SetFileAttributesA @ 0x180079B10 (SetFileAttributesA.c)
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x1800BB208 (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     _anonymous_namespace_::Remover::DeleteFileW @ 0x1800BB280 (_anonymous_namespace_--Remover--DeleteFileW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

BOOL __stdcall SetFileAttributesW(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  NTSTATUS v3; // eax
  PWCH Buffer; // rdi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v6; // eax
  NTSTATUS v7; // ebx
  NTSTATUS v9; // ecx
  HANDLE FileHandle; // [rsp+30h] [rbp-69h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+38h] [rbp-61h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+48h] [rbp-51h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-21h] BYREF
  _BYTE FileInformation[32]; // [rsp+A8h] [rbp+Fh] BYREF
  DWORD v16; // [rsp+C8h] [rbp+2Fh]

  v3 = RtlDosPathNameToRelativeNtPathName_U_WithStatus(lpFileName, &NtFileName, 0LL, &RelativeName);
  if ( v3 < 0 )
  {
    if ( v3 != -1073741801 && v3 != -1073741670 )
    {
      RtlSetLastWin32Error(3u);
      return 0;
    }
    v9 = v3;
  }
  else
  {
    Buffer = NtFileName.Buffer;
    if ( RelativeName.RelativeName.Length )
    {
      ContainingDirectory = RelativeName.ContainingDirectory;
      NtFileName = RelativeName.RelativeName;
    }
    else
    {
      ContainingDirectory = 0LL;
      RelativeName.ContainingDirectory = 0LL;
    }
    ObjectAttributes.RootDirectory = ContainingDirectory;
    ObjectAttributes.ObjectName = &NtFileName;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v6 = NtOpenFile(&FileHandle, 0x100100u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204020u);
    v7 = v6;
    if ( v6 >= 0
      || v6 == -1073741811
      && (v7 = NtOpenFile(&FileHandle, 0x100100u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4020u), v7 >= 0) )
    {
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      memset_0(FileInformation, 0, 0x28uLL);
      v16 = dwFileAttributes & 0x23127 | 0x80;
      v7 = NtSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
      NtClose(FileHandle);
      if ( v7 >= 0 )
        return 1;
    }
    else
    {
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    }
    v9 = v7;
  }
  BaseSetLastNTError(v9);
  return 0;
}
