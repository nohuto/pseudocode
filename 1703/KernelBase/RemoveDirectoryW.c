/*
 * XREFs of RemoveDirectoryW @ 0x18006EED0
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x1800CD6A0 (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     RemoveDirectoryA @ 0x1800DC880 (RemoveDirectoryA.c)
 * Callees:
 *     DeviceIoControl @ 0x18003D170 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 *     DeleteVolumeMountPointW @ 0x1800DD7F0 (DeleteVolumeMountPointW.c)
 */

BOOL __stdcall RemoveDirectoryW(LPCWSTR lpPathName)
{
  char v1; // di
  PWCH Buffer; // rsi
  HANDLE ContainingDirectory; // rax
  int inited; // ebx
  __int16 v6; // ax
  ULONG v8; // ecx
  bool v9; // sf
  unsigned __int16 *Heap; // rdi
  USHORT v11; // dx
  WCHAR *v12; // rcx
  WCHAR *v13; // rax
  WCHAR *v14; // rbx
  unsigned __int64 v15; // rcx
  NTSTATUS v16; // eax
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-69h] BYREF
  __int16 FileInformation; // [rsp+50h] [rbp-59h] BYREF
  int FileInformation_4; // [rsp+54h] [rbp-55h]
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+58h] [rbp-51h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-31h] BYREF
  _UNICODE_STRING NtName; // [rsp+88h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-11h] BYREF
  char v24; // [rsp+118h] [rbp+6Fh] BYREF
  DWORD BytesReturned; // [rsp+120h] [rbp+77h] BYREF
  HANDLE FileHandle; // [rsp+128h] [rbp+7Fh] BYREF

  v1 = 0;
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpPathName, &NtName, 0LL, &RelativeName) )
  {
    v8 = 3;
    goto LABEL_15;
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
  inited = NtOpenFile(&FileHandle, 0x110080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204021u);
  if ( inited >= 0 )
  {
    inited = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
    if ( inited < 0 )
    {
      if ( inited == -1073741822 || inited == -1073741811 )
        goto LABEL_7;
      RtlReleaseRelativeName(&RelativeName);
    }
    else
    {
      v6 = FileInformation;
      if ( (FileInformation & 0x400) == 0 )
        goto LABEL_7;
      if ( FileInformation_4 != -1610612733 )
      {
        if ( FileInformation_4 != -1610612724 && FileInformation_4 != -1610612711 )
          goto LABEL_59;
        goto LABEL_58;
      }
      Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
      if ( !Heap )
      {
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        NtClose(FileHandle);
        v8 = 8;
        goto LABEL_15;
      }
      if ( !DeviceIoControl(FileHandle, 0x900A8u, 0LL, 0, Heap, 0x4000u, &BytesReturned, 0LL)
        || (v11 = Heap[5],
            DestinationString.MaximumLength = v11,
            DestinationString.Length = v11,
            v12 = (unsigned __int16 *)((char *)Heap + Heap[4] + 16),
            DestinationString.Buffer = v12,
            v11 != 96)
        && (v11 != 98 || v12[48] != 92)
        || *v12 != 92
        || v12[1] != 63 && v12[1] != 92
        || v12[2] != 63
        || v12[3] != 92
        || v12[4] != 86
        || v12[5] != 111
        || v12[6] != 108
        || v12[7] != 117
        || v12[8] != 109
        || v12[9] != 101
        || v12[10] != 123
        || v12[19] != 45
        || v12[24] != 45
        || v12[29] != 45
        || v12[34] != 45
        || v12[47] != 125 )
      {
LABEL_55:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        v6 = FileInformation;
LABEL_58:
        v1 = 1;
LABEL_59:
        if ( (v6 & 0x400) == 0 )
          goto LABEL_7;
        if ( v1 )
          goto LABEL_7;
        NtClose(FileHandle);
        v16 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
        inited = v16;
        if ( v16 >= 0 )
          goto LABEL_7;
        if ( v16 == -1073741191 )
          inited = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204021u);
        v9 = inited < 0;
        goto LABEL_19;
      }
      inited = RtlInitUnicodeStringEx(&DestinationString, lpPathName);
      if ( inited >= 0 )
      {
        v13 = (WCHAR *)RtlAllocateHeap(
                         NtCurrentPeb()->ProcessHeap,
                         KernelBaseGlobalData,
                         DestinationString.Length + 4LL);
        v14 = v13;
        if ( v13 )
        {
          memcpy_0(v13, DestinationString.Buffer, DestinationString.Length);
          v14[(unsigned __int64)DestinationString.Length >> 1] = 0;
          v15 = (unsigned __int64)DestinationString.Length >> 1;
          if ( DestinationString.Buffer[v15 - 1] != 92 )
          {
            v14[v15] = 92;
            v14[((unsigned __int64)DestinationString.Length >> 1) + 1] = 0;
          }
          DeleteVolumeMountPointW(v14);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
          goto LABEL_55;
        }
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        NtClose(FileHandle);
        v8 = 8;
LABEL_15:
        RtlSetLastWin32Error(v8);
        return 0;
      }
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    NtClose(FileHandle);
    goto LABEL_11;
  }
  if ( inited == -1073741811 )
  {
    inited = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
    v9 = inited < 0;
LABEL_19:
    if ( v9 )
      goto LABEL_10;
LABEL_7:
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    v24 = 1;
    inited = NtSetInformationFile(FileHandle, &IoStatusBlock, &v24, 1u, FileDispositionInformation);
    NtClose(FileHandle);
    if ( inited >= 0 )
      return 1;
    goto LABEL_11;
  }
LABEL_10:
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_11:
  BaseSetLastNTError(inited);
  return 0;
}
