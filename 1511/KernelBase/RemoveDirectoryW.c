/*
 * XREFs of RemoveDirectoryW @ 0x18006B450
 * Callers:
 *     ?DeleteDirectory@Remover@?A0x53f96602@@AEAAJPEBGAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800BAF60 (-DeleteDirectory@Remover@-A0x53f96602@@AEAAJPEBGAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     RemoveDirectoryA @ 0x1800C57A0 (RemoveDirectoryA.c)
 * Callees:
 *     DeviceIoControl @ 0x18001C7C0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 *     DeleteVolumeMountPointW @ 0x1800AF350 (DeleteVolumeMountPointW.c)
 */

BOOL __stdcall RemoveDirectoryW(LPCWSTR lpPathName)
{
  PWCH Buffer; // rsi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v4; // eax
  NTSTATUS v5; // edi
  NTSTATUS v6; // eax
  __int16 v7; // ax
  NTSTATUS inited; // ebx
  NTSTATUS v10; // ecx
  ULONG v11; // ecx
  bool v12; // sf
  unsigned __int16 *Heap; // rdi
  USHORT v14; // dx
  WCHAR *v15; // rcx
  WCHAR *v16; // rax
  WCHAR *v17; // rbx
  unsigned __int64 v18; // rcx
  bool v19; // bl
  NTSTATUS v20; // eax
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-69h] BYREF
  __int16 FileInformation; // [rsp+50h] [rbp-59h] BYREF
  int FileInformation_4; // [rsp+54h] [rbp-55h]
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+58h] [rbp-51h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-31h] BYREF
  _UNICODE_STRING NtName; // [rsp+88h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-11h] BYREF
  char v28; // [rsp+118h] [rbp+6Fh] BYREF
  DWORD BytesReturned; // [rsp+120h] [rbp+77h] BYREF
  HANDLE FileHandle; // [rsp+128h] [rbp+7Fh] BYREF

  if ( !RtlDosPathNameToRelativeNtPathName_U(lpPathName, &NtName, 0LL, &RelativeName) )
  {
    v11 = 3;
    goto LABEL_17;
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
  v4 = NtOpenFile(&FileHandle, 0x110080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204021u);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( v4 == -1073741811 )
    {
      inited = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
      v12 = inited < 0;
LABEL_21:
      if ( v12 )
      {
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_14:
        v10 = inited;
        goto LABEL_12;
      }
LABEL_7:
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      v28 = 1;
      inited = NtSetInformationFile(FileHandle, &IoStatusBlock, &v28, 1u, FileDispositionInformation);
      NtClose(FileHandle);
      if ( inited >= 0 )
        return 1;
      goto LABEL_14;
    }
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  }
  else
  {
    v6 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v7 = FileInformation;
      if ( (FileInformation & 0x400) == 0 )
        goto LABEL_7;
      if ( FileInformation_4 != -1610612733 )
      {
        v19 = FileInformation_4 == -1610612724;
LABEL_58:
        if ( (v7 & 0x400) == 0 )
          goto LABEL_7;
        if ( v19 )
          goto LABEL_7;
        NtClose(FileHandle);
        v20 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
        inited = v20;
        if ( v20 >= 0 )
          goto LABEL_7;
        if ( v20 == -1073741191 )
          inited = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204021u);
        v12 = inited < 0;
        goto LABEL_21;
      }
      Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
      if ( !Heap )
      {
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        NtClose(FileHandle);
        v11 = 8;
        goto LABEL_17;
      }
      if ( !DeviceIoControl(FileHandle, 0x900A8u, 0LL, 0, Heap, 0x4000u, &BytesReturned, 0LL)
        || (v14 = Heap[5],
            DestinationString.MaximumLength = v14,
            DestinationString.Length = v14,
            v15 = (unsigned __int16 *)((char *)Heap + Heap[4] + 16),
            DestinationString.Buffer = v15,
            v14 != 96)
        && (v14 != 98 || v15[48] != 92)
        || *v15 != 92
        || v15[1] != 63 && v15[1] != 92
        || v15[2] != 63
        || v15[3] != 92
        || v15[4] != 86
        || v15[5] != 111
        || v15[6] != 108
        || v15[7] != 117
        || v15[8] != 109
        || v15[9] != 101
        || v15[10] != 123
        || v15[19] != 45
        || v15[24] != 45
        || v15[29] != 45
        || v15[34] != 45
        || v15[47] != 125 )
      {
LABEL_56:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        v7 = FileInformation;
        v19 = 1;
        goto LABEL_58;
      }
      inited = RtlInitUnicodeStringEx(&DestinationString, lpPathName);
      if ( inited < 0 )
      {
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        NtClose(FileHandle);
        goto LABEL_14;
      }
      v16 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 4LL);
      v17 = v16;
      if ( v16 )
      {
        memcpy_0(v16, DestinationString.Buffer, DestinationString.Length);
        v17[(unsigned __int64)DestinationString.Length >> 1] = 0;
        v18 = (unsigned __int64)DestinationString.Length >> 1;
        if ( DestinationString.Buffer[v18 - 1] != 92 )
        {
          v17[v18] = 92;
          v17[((unsigned __int64)DestinationString.Length >> 1) + 1] = 0;
        }
        DeleteVolumeMountPointW(v17);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
        goto LABEL_56;
      }
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      NtClose(FileHandle);
      v11 = 8;
LABEL_17:
      RtlSetLastWin32Error(v11);
      return 0;
    }
    if ( v6 == -1073741822 || v6 == -1073741811 )
      goto LABEL_7;
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    NtClose(FileHandle);
  }
  v10 = v5;
LABEL_12:
  BaseSetLastNTError(v10);
  return 0;
}
