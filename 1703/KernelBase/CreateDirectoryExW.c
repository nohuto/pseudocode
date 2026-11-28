/*
 * XREFs of CreateDirectoryExW @ 0x1800AFFF0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAreLongPathsEnabled @ 0x180035778 (RtlAreLongPathsEnabled.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     GetFullPathNameW @ 0x180040AA0 (GetFullPathNameW.c)
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800864F8 (__report_rangecheckfailure.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x180087028 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800AD0A0 (BaseMarkFileForDelete.c)
 */

BOOL __stdcall CreateDirectoryExW(
        LPCWSTR lpTemplateDirectory,
        LPCWSTR lpNewDirectory,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  ULONG v5; // ecx
  PWCH Buffer; // rbx
  HANDLE ContainingDirectory; // rax
  NTSTATUS v9; // eax
  NTSTATUS v10; // edi
  NTSTATUS v11; // ecx
  PWCH v12; // rsi
  DWORD FullPathNameW; // eax
  void *EaBuffer; // rdi
  ULONG EaLength; // r12d
  NTSTATUS v16; // ebx
  PWCH v17; // r8
  ULONG v18; // r14d
  PVOID Heap; // rax
  NTSTATUS v20; // ebx
  ULONG v21; // eax
  ULONG v22; // ebx
  ACCESS_MASK v23; // ebx
  int inited; // r14d
  char v25; // r14
  unsigned __int16 *v26; // rax
  unsigned __int16 *v27; // rdi
  _WORD *v28; // rbx
  unsigned __int16 v29; // cx
  int v30; // r15d
  _WORD *v31; // rax
  _WORD *v32; // rsi
  unsigned __int64 v33; // rcx
  ULONG v34; // esi
  unsigned int *v35; // rax
  unsigned int *v36; // rdi
  unsigned int *i; // rbx
  unsigned int v38; // ecx
  unsigned int v39; // r8d
  signed __int64 v40; // r9
  WCHAR *v41; // rdx
  int v42; // [rsp+70h] [rbp-A0h]
  char v43; // [rsp+90h] [rbp-80h]
  HANDLE FileHandle; // [rsp+98h] [rbp-78h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-70h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-68h] BYREF
  __int64 v47; // [rsp+B8h] [rbp-58h] BYREF
  ULONG v48; // [rsp+C0h] [rbp-50h] BYREF
  ULONG Privilege; // [rsp+C8h] [rbp-48h] BYREF
  int v50; // [rsp+D0h] [rbp-40h] BYREF
  DWORD v51; // [rsp+D4h] [rbp-3Ch] BYREF
  int v52; // [rsp+D8h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-30h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F0h] [rbp-20h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+120h] [rbp+10h] BYREF
  PVOID ReturnedState; // [rsp+140h] [rbp+30h] BYREF
  HANDLE v57; // [rsp+148h] [rbp+38h] BYREF
  HANDLE v58; // [rsp+150h] [rbp+40h] BYREF
  _UNICODE_STRING String2; // [rsp+158h] [rbp+48h] BYREF
  __int64 v60; // [rsp+168h] [rbp+58h]
  _WORD *v61; // [rsp+170h] [rbp+60h]
  _WORD v62[4]; // [rsp+178h] [rbp+68h] BYREF
  unsigned int *v63; // [rsp+180h] [rbp+70h]
  _RTL_RELATIVE_NAME_U v64; // [rsp+188h] [rbp+78h] BYREF
  _UNICODE_STRING NtName; // [rsp+1A8h] [rbp+98h] BYREF
  LPSECURITY_ATTRIBUTES v66; // [rsp+1B8h] [rbp+A8h]
  __int64 v67; // [rsp+1C0h] [rbp+B0h] BYREF
  LPWSTR FilePart; // [rsp+1C8h] [rbp+B8h] BYREF
  _BYTE FileInformation[32]; // [rsp+1D0h] [rbp+C0h] BYREF
  ULONG FileAttributes; // [rsp+1F0h] [rbp+E0h]
  WCHAR v71[264]; // [rsp+200h] [rbp+F0h] BYREF

  v66 = lpSecurityAttributes;
  v60 = 0LL;
  v61 = 0LL;
  v47 = 0LL;
  v43 = 0;
  memset_0(FileInformation, 0, 0x28uLL);
  v67 = 0LL;
  ReturnedState = 0LL;
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpTemplateDirectory, &NtName, 0LL, &RelativeName) )
  {
    v5 = 3;
LABEL_3:
    RtlSetLastWin32Error(v5);
    return 0;
  }
  Buffer = NtName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    NtName = RelativeName.RelativeName;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.ObjectName = &NtName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtOpenFile(&FileHandle, 0x100089u, &ObjectAttributes, &IoStatusBlock, 3u, 0x204021u);
  v10 = v9;
  if ( v9 >= 0 )
  {
    FileAttributes = 128;
    v10 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v10 < 0 )
      goto LABEL_15;
    if ( (FileAttributes & 0x400) == 0 )
      goto LABEL_22;
    v10 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v47, 8u, FileAttributeTagInformation);
    if ( v10 < 0 )
    {
LABEL_15:
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      CloseHandle(FileHandle);
      goto LABEL_12;
    }
    if ( HIDWORD(v47) == -1610612733 || HIDWORD(v47) == -1610612724 )
    {
      v43 = 1;
      goto LABEL_22;
    }
    CloseHandle(FileHandle);
  }
  else if ( v9 != -1073741811 )
  {
LABEL_11:
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_12:
    v11 = v10;
LABEL_13:
    BaseSetLastNTError(v11);
    return 0;
  }
  v10 = NtOpenFile(&FileHandle, 0x100089u, &ObjectAttributes, &IoStatusBlock, 3u, 0x4021u);
  if ( v10 < 0 )
    goto LABEL_11;
LABEL_22:
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpNewDirectory, &String2, 0LL, &v64) )
  {
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    NtClose(FileHandle);
    v5 = 3;
    goto LABEL_3;
  }
  v12 = String2.Buffer;
  if ( RtlEqualUnicodeString(&NtName, &String2, 1u) )
  {
    RtlReleaseRelativeName(&RelativeName);
    RtlReleaseRelativeName(&v64);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    NtClose(FileHandle);
    v5 = 123;
    goto LABEL_3;
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( !RtlAreLongPathsEnabled()
    && String2.Length > 0x1F0u
    && (*lpNewDirectory != 92 || lpNewDirectory[1] != 92 || lpNewDirectory[2] != 63 || lpNewDirectory[3] != 92) )
  {
    FullPathNameW = GetFullPathNameW(lpNewDirectory, 0, 0LL, &FilePart);
    if ( !FullPathNameW || FullPathNameW + 12 > 0x104 )
    {
      RtlReleaseRelativeName(&v64);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
      CloseHandle(FileHandle);
      v5 = 206;
      goto LABEL_3;
    }
  }
  if ( v64.RelativeName.Length )
    String2 = v64.RelativeName;
  else
    v64.ContainingDirectory = 0LL;
  EaBuffer = 0LL;
  EaLength = 0;
  v16 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v48, 4u, FileEaInformation);
  if ( v16 < 0 )
  {
    RtlReleaseRelativeName(&v64);
    v17 = v12;
    goto LABEL_40;
  }
  v18 = v48;
  if ( v48 )
  {
    while ( 1 )
    {
      v18 *= 2;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v18);
      EaLength = 0;
      EaBuffer = Heap;
      if ( !Heap )
        break;
      v20 = NtQueryEaFile(FileHandle, &IoStatusBlock, Heap, v18, 0, 0LL, 0, 0LL, 1u);
      if ( v20 >= 0 )
      {
        EaLength = IoStatusBlock.Information;
      }
      else
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
        EaBuffer = 0LL;
        IoStatusBlock.Information = 0LL;
      }
      if ( v20 != -2147483643 && v20 != -1073741789 )
        goto LABEL_50;
    }
    RtlReleaseRelativeName(&v64);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    CloseHandle(FileHandle);
    goto LABEL_59;
  }
LABEL_50:
  ObjectAttributes.RootDirectory = v64.ContainingDirectory;
  ObjectAttributes.ObjectName = &String2;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( v66 )
    ObjectAttributes.SecurityDescriptor = v66->lpSecurityDescriptor;
  v21 = FileAttributes & 0xFFFFFBFF;
  v22 = FileAttributes & 0x400 | 0x20030200;
  FileAttributes &= ~0x400u;
  v23 = v22 >> 9;
  if ( HIDWORD(v47) == -1610612724 )
  {
    Privilege = 35;
    inited = RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
    if ( inited < 0 )
    {
      RtlReleaseRelativeName(&v64);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
      if ( EaBuffer )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
      CloseHandle(FileHandle);
LABEL_57:
      v11 = inited;
      goto LABEL_13;
    }
    v21 = FileAttributes;
  }
  v16 = NtCreateFile(&Handle, v23, &ObjectAttributes, &IoStatusBlock, 0LL, v21, 3u, 2u, 0x204021u, EaBuffer, EaLength);
  if ( HIDWORD(v47) == -1610612724 )
    RtlReleasePrivilege(ReturnedState);
  if ( v16 == -1073741811 || v16 == -1073741790 )
  {
    v25 = v43;
    if ( v43 )
    {
      RtlReleaseRelativeName(&v64);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
      if ( !EaBuffer )
        goto LABEL_41;
      v17 = (PWCH)EaBuffer;
LABEL_40:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
LABEL_41:
      CloseHandle(FileHandle);
LABEL_42:
      v11 = v16;
      goto LABEL_13;
    }
    v16 = NtCreateFile(
            &Handle,
            0x100181u,
            &ObjectAttributes,
            &IoStatusBlock,
            0LL,
            FileAttributes,
            3u,
            2u,
            0x4021u,
            EaBuffer,
            EaLength);
  }
  else
  {
    v25 = v43;
  }
  RtlReleaseRelativeName(&v64);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
  if ( EaBuffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
  if ( v16 < 0 )
  {
    NtClose(FileHandle);
    if ( RtlIsDosDeviceName_U(lpNewDirectory) )
      v16 = -1073741565;
    goto LABEL_42;
  }
  if ( !v25 )
  {
    v34 = 4096;
    v51 = 4096;
    while ( 1 )
    {
      v35 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v34);
      v36 = v35;
      if ( !v35 )
        break;
      v16 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v35, v34, FileStreamInformation);
      if ( v16 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v36);
        v34 *= 2;
        v36 = 0LL;
      }
      if ( v16 != -2147483643 && v16 != -1073741789 )
        goto LABEL_132;
    }
    BaseMarkFileForDelete(Handle, FileAttributes);
    BaseSetLastNTError(-1073741801);
LABEL_132:
    if ( v16 >= 0 && IoStatusBlock.Information )
    {
      for ( i = v36; ; i = (unsigned int *)((char *)i + *i) )
      {
        v63 = i + 6;
        v62[0] = *((_WORD *)i + 2);
        v62[1] = v62[0];
        ObjectAttributes.RootDirectory = FileHandle;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)v62;
        v50 = 0;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = 0;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( NtCreateFile(&v57, 0x80100000, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 1u, 1u, 0x20u, 0LL, 0) >= 0 )
        {
          v38 = 0;
          v39 = v62[0] >> 1;
          if ( v39 )
          {
            v40 = (char *)v63 - (char *)v71;
            v41 = v71;
            do
            {
              if ( v38 >= 0x100 )
                break;
              ++v38;
              *v41 = *(WCHAR *)((char *)v41 + v40);
              ++v41;
            }
            while ( v38 < v39 );
          }
          if ( 2 * (unsigned __int64)v38 >= 0x202 )
            _report_rangecheckfailure();
          v71[v38] = 0;
          v58 = 0LL;
          v52 = 0;
          BaseCopyStream(
            0LL,
            &v57,
            -2146435072,
            v71,
            Handle,
            0,
            (LARGE_INTEGER *)i + 1,
            &v52,
            &v58,
            0LL,
            &v51,
            &v67,
            0LL,
            0,
            v42,
            0,
            &v50);
          NtClose(v57);
          if ( v58 )
            NtClose(v58);
        }
        if ( !*i )
          break;
      }
    }
    if ( v36 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v36);
    NtClose(FileHandle);
    if ( Handle )
      NtClose(Handle);
    return 1;
  }
  v26 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  v27 = v26;
  if ( !v26 )
  {
    NtClose(FileHandle);
    NtClose(Handle);
LABEL_59:
    v11 = -1073741801;
    goto LABEL_13;
  }
  v16 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A8u, 0LL, 0, v26, 0x4000u);
  if ( v16 < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
    NtClose(FileHandle);
    NtClose(Handle);
    goto LABEL_42;
  }
  if ( *(_DWORD *)v27 == -1610612733 )
  {
    v29 = v27[5];
    v28 = (unsigned __int16 *)((char *)v27 + v27[4] + 16);
    v61 = v28;
  }
  else
  {
    if ( *(_DWORD *)v27 != -1610612724 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
      NtClose(FileHandle);
      NtClose(Handle);
      v11 = -1073741773;
      goto LABEL_13;
    }
    v28 = v61;
    v29 = v60;
  }
  if ( *(_DWORD *)v27 != -1610612733
    || v29 != 96 && (v29 != 98 || v28[48] != 92)
    || *v28 != 92
    || v28[1] != 63 && v28[1] != 92
    || v28[2] != 63
    || v28[3] != 92
    || v28[4] != 86
    || v28[5] != 111
    || v28[6] != 108
    || v28[7] != 117
    || v28[8] != 109
    || v28[9] != 101
    || v28[10] != 123
    || v28[19] != 45
    || v28[24] != 45
    || v28[29] != 45
    || v28[34] != 45
    || v28[47] != 125
    || v29 != 98
    || v28[1] != 63 )
  {
    v30 = 1;
    inited = NtFsControlFile(Handle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A4u, v27, v27[2] + 8, 0LL, 0);
    goto LABEL_91;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpNewDirectory);
  v31 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 4LL);
  v32 = v31;
  if ( !v31 )
  {
    RtlSetLastWin32Error(8u);
    goto LABEL_123;
  }
  if ( inited < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v31);
    BaseSetLastNTError(inited);
LABEL_123:
    v30 = 0;
    goto LABEL_91;
  }
  memcpy_0(v31, DestinationString.Buffer, DestinationString.Length);
  v32[(unsigned __int64)DestinationString.Length >> 1] = 0;
  v33 = (unsigned __int64)DestinationString.Length >> 1;
  if ( DestinationString.Buffer[v33 - 1] != 92 )
  {
    v32[v33] = 92;
    v32[((unsigned __int64)DestinationString.Length >> 1) + 1] = 0;
  }
  v28[1] = 92;
  if ( IsBasepGetComputerNameFromNtPathPresent() )
  {
    v30 = SetVolumeMountPointWStub(v32, v61);
  }
  else
  {
    v30 = 0;
    BaseSetLastNTError(-1073741637);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v32);
  v28[1] = 63;
LABEL_91:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
  NtClose(FileHandle);
  NtClose(Handle);
  if ( !v30 )
    return 0;
  if ( inited < 0 )
    goto LABEL_57;
  return 1;
}
