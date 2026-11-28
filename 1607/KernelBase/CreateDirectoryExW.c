/*
 * XREFs of CreateDirectoryExW @ 0x18009E980
 * Callers:
 *     <none>
 * Callees:
 *     GetFullPathNameW @ 0x1800288C0 (GetFullPathNameW.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180030520 (CloseHandle.c)
 *     BaseCopyStream @ 0x18004BAB4 (BaseCopyStream.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180079DB0 (__report_rangecheckfailure.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x18007ABC0 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     BaseMarkFileForDelete @ 0x18009B930 (BaseMarkFileForDelete.c)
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
  ACCESS_MASK v21; // r14d
  ULONG v22; // eax
  char v23; // r14
  unsigned __int16 *v24; // rax
  unsigned __int16 *v25; // rdi
  _WORD *v26; // rbx
  unsigned __int16 v27; // cx
  int v28; // r15d
  int inited; // r14d
  _WORD *v30; // rax
  _WORD *v31; // rsi
  unsigned __int64 v32; // rcx
  ULONG v33; // esi
  unsigned int *v34; // rax
  unsigned int *v35; // rdi
  unsigned int *i; // rbx
  unsigned int v37; // ecx
  unsigned int v38; // r8d
  signed __int64 v39; // r9
  int *v40; // rdx
  int v41; // [rsp+70h] [rbp-A0h]
  char v42; // [rsp+90h] [rbp-80h]
  HANDLE FileHandle; // [rsp+98h] [rbp-78h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-70h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-68h] BYREF
  __int64 v46; // [rsp+B8h] [rbp-58h] BYREF
  ULONG v47; // [rsp+C0h] [rbp-50h] BYREF
  ULONG Privilege; // [rsp+C8h] [rbp-48h] BYREF
  int v49; // [rsp+D0h] [rbp-40h] BYREF
  DWORD v50; // [rsp+D4h] [rbp-3Ch] BYREF
  __int64 v51; // [rsp+D8h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-30h] BYREF
  unsigned __int16 v53; // [rsp+F0h] [rbp-20h]
  _BYTE v54[14]; // [rsp+F2h] [rbp-1Eh] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+100h] [rbp-10h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+130h] [rbp+20h] BYREF
  PVOID ReturnedState; // [rsp+150h] [rbp+40h] BYREF
  HANDLE v58; // [rsp+158h] [rbp+48h] BYREF
  HANDLE v59; // [rsp+160h] [rbp+50h] BYREF
  _UNICODE_STRING String2; // [rsp+168h] [rbp+58h] BYREF
  _WORD v61[4]; // [rsp+178h] [rbp+68h] BYREF
  unsigned int *v62; // [rsp+180h] [rbp+70h]
  _RTL_RELATIVE_NAME_U v63; // [rsp+188h] [rbp+78h] BYREF
  _UNICODE_STRING NtName; // [rsp+1A8h] [rbp+98h] BYREF
  LPSECURITY_ATTRIBUTES v65; // [rsp+1B8h] [rbp+A8h]
  __int64 v66; // [rsp+1C0h] [rbp+B0h] BYREF
  LPWSTR FilePart; // [rsp+1C8h] [rbp+B8h] BYREF
  _BYTE FileInformation[32]; // [rsp+1D0h] [rbp+C0h] BYREF
  ULONG FileAttributes; // [rsp+1F0h] [rbp+E0h]
  WCHAR v70[264]; // [rsp+200h] [rbp+F0h] BYREF

  v65 = lpSecurityAttributes;
  memset(v54, 0, sizeof(v54));
  v42 = 0;
  v53 = 0;
  v46 = 0LL;
  memset_0(FileInformation, 0, 0x28uLL);
  v66 = 0LL;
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
    v10 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v46, 8u, FileAttributeTagInformation);
    if ( v10 < 0 )
    {
LABEL_15:
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      CloseHandle(FileHandle);
      goto LABEL_12;
    }
    if ( HIDWORD(v46) == -1610612733 || HIDWORD(v46) == -1610612724 )
    {
      v42 = 1;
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
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpNewDirectory, &String2, 0LL, &v63) )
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
    RtlReleaseRelativeName(&v63);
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
      RtlReleaseRelativeName(&v63);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
      CloseHandle(FileHandle);
      v5 = 206;
      goto LABEL_3;
    }
  }
  if ( v63.RelativeName.Length )
    String2 = v63.RelativeName;
  else
    v63.ContainingDirectory = 0LL;
  EaBuffer = 0LL;
  EaLength = 0;
  v16 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v47, 4u, FileEaInformation);
  if ( v16 < 0 )
  {
    RtlReleaseRelativeName(&v63);
    v17 = v12;
    goto LABEL_40;
  }
  v18 = v47;
  if ( v47 )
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
    RtlReleaseRelativeName(&v63);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    CloseHandle(FileHandle);
    goto LABEL_59;
  }
LABEL_50:
  ObjectAttributes.RootDirectory = v63.ContainingDirectory;
  ObjectAttributes.ObjectName = &String2;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( v65 )
    ObjectAttributes.SecurityDescriptor = v65->lpSecurityDescriptor;
  v21 = 1048961;
  if ( (FileAttributes & 0x400) != 0 )
    v21 = 1048963;
  v22 = FileAttributes & 0xFFFFFBFF;
  FileAttributes &= ~0x400u;
  if ( HIDWORD(v46) == -1610612724 )
  {
    Privilege = 35;
    v16 = RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
    if ( v16 < 0 )
    {
LABEL_56:
      RtlReleaseRelativeName(&v63);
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
    v22 = FileAttributes;
  }
  v16 = NtCreateFile(&Handle, v21, &ObjectAttributes, &IoStatusBlock, 0LL, v22, 3u, 2u, 0x204021u, EaBuffer, EaLength);
  if ( HIDWORD(v46) == -1610612724 )
    RtlReleasePrivilege(ReturnedState);
  if ( v16 == -1073741811 || v16 == -1073741790 )
  {
    v23 = v42;
    if ( v42 )
      goto LABEL_56;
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
    v23 = v42;
  }
  RtlReleaseRelativeName(&v63);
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
  if ( !v23 )
  {
    v33 = 4096;
    v50 = 4096;
    while ( 1 )
    {
      v34 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v33);
      v35 = v34;
      if ( !v34 )
        break;
      v16 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v34, v33, FileStreamInformation);
      if ( v16 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v35);
        v33 *= 2;
        v35 = 0LL;
      }
      if ( v16 != -2147483643 && v16 != -1073741789 )
        goto LABEL_130;
    }
    BaseMarkFileForDelete(Handle, FileAttributes);
    BaseSetLastNTError(-1073741801);
LABEL_130:
    if ( v16 >= 0 && IoStatusBlock.Information )
    {
      for ( i = v35; ; i = (unsigned int *)((char *)i + *i) )
      {
        v62 = i + 6;
        v61[0] = *((_WORD *)i + 2);
        v61[1] = v61[0];
        ObjectAttributes.RootDirectory = FileHandle;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)v61;
        v49 = 0;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = 0;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( NtCreateFile(&v58, 0x80100000, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 1u, 1u, 0x20u, 0LL, 0) >= 0 )
        {
          v37 = 0;
          v38 = v61[0] >> 1;
          if ( v38 )
          {
            v39 = (char *)v62 - (char *)v70;
            v40 = (int *)v70;
            do
            {
              if ( v37 >= 0x100 )
                break;
              ++v37;
              *(_WORD *)v40 = *(_WORD *)((char *)v40 + v39);
              v40 = (int *)((char *)v40 + 2);
            }
            while ( v37 < v38 );
          }
          if ( 2 * (unsigned __int64)v37 >= 0x202 )
            _report_rangecheckfailure();
          v70[v37] = 0;
          v59 = 0LL;
          LODWORD(v51) = 0;
          BaseCopyStream(
            0LL,
            &v58,
            -2146435072,
            v70,
            Handle,
            0,
            (HANDLE *)i + 1,
            (unsigned int *)&v51,
            &v59,
            0LL,
            &v50,
            &v66,
            0LL,
            0,
            v41,
            0,
            &v49);
          NtClose(v58);
          if ( v59 )
            NtClose(v59);
        }
        if ( !*i )
          break;
      }
    }
    if ( v35 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v35);
    NtClose(FileHandle);
    if ( Handle )
      NtClose(Handle);
    return 1;
  }
  v24 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  v25 = v24;
  if ( !v24 )
  {
    NtClose(FileHandle);
    NtClose(Handle);
LABEL_59:
    v11 = -1073741801;
    goto LABEL_13;
  }
  v16 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A8u, 0LL, 0, v24, 0x4000u);
  if ( v16 < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25);
    NtClose(FileHandle);
    NtClose(Handle);
    goto LABEL_42;
  }
  if ( *(_DWORD *)v25 == -1610612733 )
  {
    v27 = v25[5];
    v26 = (unsigned __int16 *)((char *)v25 + v25[4] + 16);
    *(_QWORD *)&v54[6] = v26;
  }
  else
  {
    if ( *(_DWORD *)v25 != -1610612724 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25);
      NtClose(FileHandle);
      NtClose(Handle);
      v11 = -1073741773;
      goto LABEL_13;
    }
    v26 = *(_WORD **)&v54[6];
    v27 = v53;
  }
  if ( *(_DWORD *)v25 != -1610612733
    || v27 != 96 && (v27 != 98 || v26[48] != 92)
    || *v26 != 92
    || v26[1] != 63 && v26[1] != 92
    || v26[2] != 63
    || v26[3] != 92
    || v26[4] != 86
    || v26[5] != 111
    || v26[6] != 108
    || v26[7] != 117
    || v26[8] != 109
    || v26[9] != 101
    || v26[10] != 123
    || v26[19] != 45
    || v26[24] != 45
    || v26[29] != 45
    || v26[34] != 45
    || v26[47] != 125
    || v27 != 98
    || v26[1] != 63 )
  {
    v28 = 1;
    inited = NtFsControlFile(Handle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A4u, v25, v25[2] + 8, 0LL, 0);
    goto LABEL_89;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpNewDirectory);
  v30 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 4LL);
  v31 = v30;
  if ( !v30 )
  {
    RtlSetLastWin32Error(8u);
    goto LABEL_121;
  }
  if ( inited < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v30);
    BaseSetLastNTError(inited);
LABEL_121:
    v28 = 0;
    goto LABEL_89;
  }
  memcpy_0(v30, DestinationString.Buffer, DestinationString.Length);
  v31[(unsigned __int64)DestinationString.Length >> 1] = 0;
  v32 = (unsigned __int64)DestinationString.Length >> 1;
  if ( DestinationString.Buffer[v32 - 1] != 92 )
  {
    v31[v32] = 92;
    v31[((unsigned __int64)DestinationString.Length >> 1) + 1] = 0;
  }
  v26[1] = 92;
  if ( IsBasepGetComputerNameFromNtPathPresent() )
  {
    v28 = SetVolumeMountPointWStub(v31, *(_QWORD *)&v54[6]);
  }
  else
  {
    v28 = 0;
    BaseSetLastNTError(-1073741637);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v31);
  v26[1] = 63;
LABEL_89:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25);
  NtClose(FileHandle);
  NtClose(Handle);
  if ( !v28 )
    return 0;
  if ( inited < 0 )
  {
    v11 = inited;
    goto LABEL_13;
  }
  return 1;
}
