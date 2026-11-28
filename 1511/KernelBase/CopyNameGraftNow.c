/*
 * XREFs of CopyNameGraftNow @ 0x18009E544
 * Callers:
 *     BasepCopyFileExW @ 0x180047EE0 (BasepCopyFileExW.c)
 * Callees:
 *     CloseHandle @ 0x18001C440 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     DeleteFileW @ 0x180044B30 (DeleteFileW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x18007A904 (IsBasepGetComputerNameFromNtPathPresent.c)
 */

__int64 __fastcall CopyNameGraftNow(
        HANDLE FileHandle,
        PCWSTR DosFileName,
        LPCWSTR lpFileName,
        int a4,
        int a5,
        int a6,
        int a7,
        _BYTE *a8,
        HANDLE Event)
{
  unsigned __int16 *OutputBuffer; // r14
  int v15; // eax
  NTSTATUS Status; // ebx
  NTSTATUS v17; // eax
  NTSTATUS v18; // ecx
  NTSTATUS v19; // eax
  ULONG v20; // esi
  NTSTATUS v21; // eax
  PWCH v22; // rax
  int v23; // eax
  HANDLE FileHandlea; // [rsp+68h] [rbp-120h] BYREF
  int Information; // [rsp+70h] [rbp-118h]
  unsigned int v26; // [rsp+74h] [rbp-114h]
  PVOID Buffer; // [rsp+78h] [rbp-110h]
  PVOID P; // [rsp+80h] [rbp-108h]
  PVOID ReturnedState; // [rsp+88h] [rbp-100h] BYREF
  ULONG Privilege; // [rsp+90h] [rbp-F8h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+98h] [rbp-F0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-E0h] BYREF
  unsigned __int16 *v33; // [rsp+B8h] [rbp-D0h]
  _UNICODE_STRING String2; // [rsp+C0h] [rbp-C8h] BYREF
  _IO_STATUS_BLOCK v35; // [rsp+D0h] [rbp-B8h] BYREF
  int v36; // [rsp+E0h] [rbp-A8h]
  LPCWSTR v37; // [rsp+E8h] [rbp-A0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F0h] [rbp-98h] BYREF
  _OWORD FileInformation[2]; // [rsp+120h] [rbp-68h] BYREF
  int v40; // [rsp+140h] [rbp-48h]

  v37 = lpFileName;
  v26 = 0;
  FileHandlea = (HANDLE)-1LL;
  v36 = 0;
  P = 0LL;
  Buffer = 0LL;
  Information = 0;
  ReturnedState = 0LL;
  OutputBuffer = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  v33 = OutputBuffer;
  if ( !OutputBuffer )
  {
    BaseSetLastNTError(-1073741801);
    return 0LL;
  }
  v15 = RtlDosPathNameToNtPathName_U_WithStatus(DosFileName, &NtFileName, 0LL, 0LL);
  if ( v15 < 0
    || (P = NtFileName.Buffer, v15 = RtlDosPathNameToNtPathName_U_WithStatus(lpFileName, &String2, 0LL, 0LL), v15 < 0) )
  {
    if ( v15 == -1073741801 || v15 == -1073741670 )
      BaseSetLastNTError(v15);
    else
      RtlSetLastWin32Error(3u);
  }
  else
  {
    Buffer = String2.Buffer;
    if ( !RtlEqualUnicodeString(&NtFileName, &String2, 1u) )
    {
      Status = NtFsControlFile(FileHandle, Event, 0LL, 0LL, &IoStatusBlock, 0x900A8u, 0LL, 0, OutputBuffer, 0x4000u);
      if ( Status == 259 )
      {
        do
        {
          v17 = NtWaitForSingleObject(Event, 1u, 0LL);
          Status = v17;
          if ( v17 >= 0 && v17 != 257 )
            Status = IoStatusBlock.Status;
        }
        while ( Status == 257 );
      }
      if ( Status < 0 )
        goto LABEL_17;
      if ( *(_DWORD *)OutputBuffer == -1610612733 )
      {
        if ( *(_DWORD *)OutputBuffer != -1610612724 )
          goto LABEL_25;
      }
      else if ( *(_DWORD *)OutputBuffer != -1610612724 )
      {
        v18 = -1073741773;
        goto LABEL_18;
      }
      Privilege = 35;
      v19 = RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
      Status = v19;
      if ( v19 < 0 )
      {
LABEL_24:
        v18 = v19;
        goto LABEL_18;
      }
LABEL_25:
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 64;
      ObjectAttributes.ObjectName = &String2;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( (a4 & 1) != 0 )
      {
        v20 = a4 | 0x200000;
        v21 = NtCreateFile(
                &FileHandlea,
                0xC0000000,
                &ObjectAttributes,
                &v35,
                0LL,
                0,
                3u,
                ((*a8 & 1) == 0) | 2,
                v20,
                0LL,
                0);
      }
      else
      {
        v20 = a4 | 0x200000;
        v21 = NtCreateFile(&FileHandlea, 0xC0000000, &ObjectAttributes, &v35, 0LL, 0, 3u, 2 * (*a8 & 1), v20, 0LL, 0);
      }
      Status = v21;
      if ( v21 < 0 )
      {
        FileHandlea = (HANDLE)-1LL;
LABEL_17:
        v18 = Status;
LABEL_18:
        BaseSetLastNTError(v18);
        goto LABEL_65;
      }
      Information = v35.Information;
      if ( NtFileName.Length == 96 )
      {
        v22 = NtFileName.Buffer;
      }
      else
      {
        if ( NtFileName.Length != 98 )
          goto LABEL_59;
        v22 = NtFileName.Buffer;
        if ( NtFileName.Buffer[48] != 92 )
          goto LABEL_59;
      }
      if ( *v22 == 92
        && (v22[1] == 63 || v22[1] == 92)
        && v22[2] == 63
        && v22[3] == 92
        && v22[4] == 86
        && v22[5] == 111
        && v22[6] == 108
        && v22[7] == 117
        && v22[8] == 109
        && v22[9] == 101
        && v22[10] == 123
        && v22[19] == 45
        && v22[24] == 45
        && v22[29] == 45
        && v22[34] == 45
        && v22[47] == 125 )
      {
        if ( RtlGetCurrentTransaction() )
        {
          v18 = -1073741637;
          goto LABEL_18;
        }
        if ( IsBasepGetComputerNameFromNtPathPresent() )
        {
          v23 = SetVolumeMountPointWStub(lpFileName, OutputBuffer + 8);
        }
        else
        {
          BaseSetLastNTError(-1073741637);
          v23 = 0;
        }
        if ( !v23 )
          goto LABEL_65;
        goto LABEL_60;
      }
LABEL_59:
      v19 = NtFsControlFile(
              FileHandlea,
              0LL,
              0LL,
              0LL,
              &IoStatusBlock,
              0x900A4u,
              OutputBuffer,
              OutputBuffer[2] + 8,
              0LL,
              0);
      Status = v19;
      if ( v19 < 0 )
        goto LABEL_24;
LABEL_60:
      v19 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
      Status = v19;
      if ( v19 >= 0 )
      {
        FileInformation[0] = 0LL;
        v40 = 0;
        Status = NtSetInformationFile(FileHandlea, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        if ( Status == -1073741757 )
        {
          CloseHandle(FileHandlea);
          Status = NtCreateFile(&FileHandlea, 0x100u, &ObjectAttributes, &v35, 0LL, 0, 0, 1u, v20, 0LL, 0);
          if ( Status >= 0 )
            Status = NtSetInformationFile(FileHandlea, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        }
        v26 = 1;
        goto LABEL_65;
      }
      goto LABEL_24;
    }
  }
  FileHandlea = (HANDLE)-1LL;
  Status = 0;
LABEL_65:
  if ( FileHandlea != (HANDLE)-1LL )
    CloseHandle(FileHandlea);
  if ( ReturnedState )
    RtlReleasePrivilege(ReturnedState);
  if ( Status < 0 && Information == 2 )
    DeleteFileW(lpFileName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
  return v26;
}
