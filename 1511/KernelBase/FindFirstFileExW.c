/*
 * XREFs of FindFirstFileExW @ 0x18000D4B0
 * Callers:
 *     FindFirstFileA @ 0x18000D310 (FindFirstFileA.c)
 *     FindFirstFileW @ 0x18000D480 (FindFirstFileW.c)
 *     FindFirstFileExA @ 0x180078FA0 (FindFirstFileExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 *     BaseFindFirstDevice @ 0x1800C6A3C (BaseFindFirstDevice.c)
 */

HANDLE __stdcall FindFirstFileExW(
        LPCWSTR lpFileName,
        FINDEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFindFileData,
        FINDEX_SEARCH_OPS fSearchOp,
        LPVOID lpSearchFilter,
        DWORD dwAdditionalFlags)
{
  bool v9; // r14
  PWCH Buffer; // rdx
  USHORT Length; // cx
  PWCH v13; // r15
  USHORT v14; // ax
  unsigned __int64 v15; // rax
  char v16; // di
  NTSTATUS v17; // eax
  NTSTATUS v18; // ebx
  ULONG IsDosDeviceName_U; // eax
  __int64 v20; // rcx
  ULONG v21; // ecx
  unsigned int v22; // edx
  PWCH v23; // rcx
  NTSTATUS v24; // ebx
  char *p_Src; // rdx
  int v26; // edi
  unsigned int v27; // eax
  bool v28; // cc
  unsigned __int64 v29; // rbx
  unsigned int v30; // eax
  unsigned __int64 v31; // rbx
  _RTL_CRITICAL_SECTION_DEBUG *v32; // rdi
  _RTL_CRITICAL_SECTION *Heap; // rax
  _RTL_CRITICAL_SECTION *v34; // rbx
  ULONG v35; // ecx
  _UNICODE_STRING NtName; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING FileName; // [rsp+70h] [rbp-90h] BYREF
  HANDLE FileHandle; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  _WORD v40[4]; // [rsp+98h] [rbp-68h] BYREF
  char *v41; // [rsp+A0h] [rbp-60h]
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+A8h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-28h] BYREF
  char FileInformation[8]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v46; // [rsp+118h] [rbp+18h]
  __int64 v47; // [rsp+120h] [rbp+20h]
  __int64 v48; // [rsp+128h] [rbp+28h]
  int v49; // [rsp+138h] [rbp+38h]
  int v50; // [rsp+13Ch] [rbp+3Ch]
  int v51; // [rsp+148h] [rbp+48h]
  unsigned int v52; // [rsp+14Ch] [rbp+4Ch]
  int v53; // [rsp+150h] [rbp+50h]
  char Src; // [rsp+154h] [rbp+54h] BYREF
  char v55[24]; // [rsp+156h] [rbp+56h] BYREF
  char v56; // [rsp+16Eh] [rbp+6Eh] BYREF

  if ( fInfoLevelId >= FindExInfoMaxInfoLevel
    || fSearchOp >= FindExSearchLimitToDevices
    || (dwAdditionalFlags & 0xFFFFFFFC) != 0 )
  {
    v35 = 87;
    if ( fSearchOp == FindExSearchLimitToDevices )
      v35 = 50;
    RtlSetLastWin32Error(v35);
    return (HANDLE)-1LL;
  }
  RtlInitUnicodeString(&DestinationString, lpFileName);
  v9 = DestinationString.Length && DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] == 46;
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpFileName, &NtName, (PCWSTR *)&FileName.Buffer, &RelativeName) )
  {
    RtlSetLastWin32Error(3u);
    return (HANDLE)-1LL;
  }
  Buffer = NtName.Buffer;
  Length = NtName.Length;
  v13 = NtName.Buffer;
  if ( FileName.Buffer )
    v14 = NtName.Length + LOWORD(NtName.Buffer) - LOWORD(FileName.Buffer);
  else
    v14 = 0;
  FileName.Length = v14;
  FileName.MaximumLength = v14;
  if ( !RelativeName.RelativeName.Length || RelativeName.RelativeName.Buffer == FileName.Buffer )
  {
    RelativeName.ContainingDirectory = 0LL;
    if ( FileName.Buffer )
    {
      Length = LOWORD(FileName.Buffer) - LOWORD(NtName.Buffer);
      goto LABEL_19;
    }
  }
  else if ( FileName.Buffer )
  {
    NtName.Buffer = RelativeName.RelativeName.Buffer;
    Length = LOWORD(FileName.Buffer) - LOWORD(RelativeName.RelativeName.Buffer);
    Buffer = RelativeName.RelativeName.Buffer;
LABEL_19:
    NtName.MaximumLength = Length;
    NtName.Length = Length;
  }
  if ( (Length & 0xFFFEu) < 4 || (v15 = (unsigned __int64)Length >> 1, Buffer[v15 - 2] == 58) || Buffer[v15 - 1] == 92 )
  {
    v16 = 0;
  }
  else
  {
    v16 = 1;
    NtName.Length = Length - 2;
  }
  ObjectAttributes.RootDirectory = RelativeName.ContainingDirectory;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = ((dwAdditionalFlags & 1) == 0) << 6;
  ObjectAttributes.ObjectName = &NtName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v17 = NtOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
  v18 = v17;
  if ( (v17 == -1073741811 || v17 == -1073741565) && v16 )
  {
    NtName.Length += 2;
    v18 = NtOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
    NtName.Length -= 2;
  }
  if ( v18 < 0 )
  {
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    IsDosDeviceName_U = RtlIsDosDeviceName_U(DestinationString.Buffer);
    if ( IsDosDeviceName_U )
    {
      v40[0] = IsDosDeviceName_U;
      v40[1] = IsDosDeviceName_U;
      v41 = (char *)DestinationString.Buffer + ((unsigned __int64)IsDosDeviceName_U >> 16);
      return (HANDLE)BaseFindFirstDevice(v40, lpFindFileData);
    }
    v20 = 3221225530LL;
    if ( v18 != -1073741772 )
    {
      if ( v18 == -1073741788 )
        v18 = -1073741766;
      v20 = (unsigned int)v18;
    }
    BaseSetLastNTError(v20);
    return (HANDLE)-1LL;
  }
  if ( !FileName.Length )
  {
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    NtClose(FileHandle);
    v21 = 2;
LABEL_39:
    RtlSetLastWin32Error(v21);
    return (HANDLE)-1LL;
  }
  if ( FileName.Length != 6 || RtlCompareMemory(FileName.Buffer, L"*.*", 6uLL) != 6 )
  {
    v22 = 0;
    v23 = FileName.Buffer;
    if ( (FileName.Length & 0xFFFE) == 0 )
    {
LABEL_57:
      if ( v9 && *(v23 - 1) == 42 )
        *(v23 - 1) = 60;
      goto LABEL_60;
    }
    while ( 1 )
    {
      if ( v22 && *v23 == 46 && *(v23 - 1) == 42 )
        *(v23 - 1) = 60;
      if ( *v23 == 63 )
        break;
      if ( *v23 == 42 )
        goto LABEL_53;
LABEL_56:
      ++v22;
      ++v23;
      if ( v22 >= FileName.Length >> 1 )
        goto LABEL_57;
    }
    *v23 = 62;
LABEL_53:
    if ( v22 && *(v23 - 1) == 46 )
      *(v23 - 1) = 34;
    goto LABEL_56;
  }
  FileName.Length = 2;
LABEL_60:
  v24 = NtQueryDirectoryFile(
          FileHandle,
          0LL,
          0LL,
          0LL,
          &IoStatusBlock,
          FileInformation,
          0x268u,
          (FILE_INFORMATION_CLASS)(3 - (fInfoLevelId != FindExInfoStandard)),
          1u,
          &FileName,
          0);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
  if ( v24 < 0 )
  {
    NtClose(FileHandle);
    BaseSetLastNTError((unsigned int)v24);
    return (HANDLE)-1LL;
  }
  p_Src = &v56;
  v26 = v51;
  *(_QWORD *)((char *)lpFindFileData + 4) = v46;
  *(_QWORD *)((char *)lpFindFileData + 12) = v47;
  *(_QWORD *)((char *)lpFindFileData + 20) = v48;
  *((_DWORD *)lpFindFileData + 7) = v50;
  *((_DWORD *)lpFindFileData + 8) = v49;
  v27 = v52;
  v28 = v52 <= 0x206;
  *(_DWORD *)lpFindFileData = v26;
  if ( !v28 )
    v27 = 518;
  v29 = v27;
  if ( fInfoLevelId )
    p_Src = &Src;
  memcpy_0((char *)lpFindFileData + 44, p_Src, v27);
  *((_WORD *)lpFindFileData + (v29 >> 1) + 22) = 0;
  if ( fInfoLevelId )
  {
    *((_WORD *)lpFindFileData + 282) = 0;
  }
  else
  {
    v30 = Src;
    if ( (unsigned __int64)Src > 0x1A || (unsigned int)Src >= 0x18 )
      v30 = 24;
    v31 = v30;
    memcpy_0((char *)lpFindFileData + 564, v55, v30);
    *((_WORD *)lpFindFileData + (v31 >> 1) + 282) = 0;
  }
  if ( (v26 & 0x400) != 0 )
    *((_DWORD *)lpFindFileData + 9) = v53;
  v32 = (_RTL_CRITICAL_SECTION_DEBUG *)FileHandle;
  Heap = (_RTL_CRITICAL_SECTION *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 786432, 0x50uLL);
  v34 = Heap;
  if ( !Heap )
    goto LABEL_77;
  Heap->DebugInfo = v32;
  *(_QWORD *)&Heap->LockCount = 0LL;
  Heap->OwningThread = 0LL;
  Heap->LockSemaphore = 0LL;
  LODWORD(Heap->SpinCount) = fInfoLevelId;
  HIDWORD(Heap->SpinCount) = dwAdditionalFlags;
  if ( RtlInitializeCriticalSection(Heap + 1) < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v34);
LABEL_77:
    NtClose(FileHandle);
    v21 = 8;
    goto LABEL_39;
  }
  return v34;
}
