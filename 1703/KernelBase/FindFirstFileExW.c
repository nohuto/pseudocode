/*
 * XREFs of FindFirstFileExW @ 0x180038B30
 * Callers:
 *     GetLongPathNameW @ 0x180024710 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x180025280 (GetShortPathNameW.c)
 *     FindFirstFileW @ 0x180037250 (FindFirstFileW.c)
 *     FindFirstFileA @ 0x180065F70 (FindFirstFileA.c)
 *     FindFirstFileExA @ 0x180085A30 (FindFirstFileExA.c)
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x1800CD760 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800CDBE0 (-DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@.c)
 *     GetInstalledMUILanguages @ 0x1800D7A2C (GetInstalledMUILanguages.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 *     BaseFindFirstDevice @ 0x1800DE578 (BaseFindFirstDevice.c)
 */

HANDLE __stdcall FindFirstFileExW(
        LPCWSTR lpFileName,
        FINDEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFindFileData,
        FINDEX_SEARCH_OPS fSearchOp,
        LPVOID lpSearchFilter,
        DWORD dwAdditionalFlags)
{
  ULONG IsDosDeviceName_U; // eax
  bool v10; // r12
  PWCH Buffer; // r8
  USHORT Length; // ax
  PWCH v13; // r13
  USHORT v14; // cx
  unsigned int v15; // edx
  bool v16; // di
  ULONG v17; // eax
  NTSTATUS v18; // eax
  NTSTATUS v19; // ebx
  unsigned int v20; // edx
  PWCH v21; // rax
  NTSTATUS v22; // ebx
  int v23; // edi
  unsigned int v24; // eax
  bool v25; // cc
  unsigned __int8 *p_Src; // rdx
  unsigned __int64 v27; // rbx
  unsigned int v28; // ecx
  unsigned __int64 v29; // rbx
  _RTL_CRITICAL_SECTION_DEBUG *v30; // rdi
  _RTL_CRITICAL_SECTION *Heap; // rax
  _RTL_CRITICAL_SECTION *v32; // rbx
  ULONG v34; // ecx
  ULONG v35; // ecx
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING FileName; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING NtName; // [rsp+78h] [rbp-88h] BYREF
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
  unsigned __int8 v54; // [rsp+154h] [rbp+54h] BYREF
  __int16 v55[12]; // [rsp+156h] [rbp+56h] BYREF
  char Src; // [rsp+16Eh] [rbp+6Eh] BYREF

  if ( fInfoLevelId >= FindExInfoMaxInfoLevel
    || fSearchOp >= FindExSearchLimitToDevices
    || (dwAdditionalFlags & 0xFFFFFFFC) != 0 )
  {
    v35 = 50;
    if ( fSearchOp != FindExSearchLimitToDevices )
      v35 = 87;
    RtlSetLastWin32Error(v35);
    return (HANDLE)-1LL;
  }
  RtlInitUnicodeString(&DestinationString, lpFileName);
  IsDosDeviceName_U = RtlIsDosDeviceName_U(DestinationString.Buffer);
  if ( IsDosDeviceName_U )
  {
    v40[0] = IsDosDeviceName_U;
    v40[1] = IsDosDeviceName_U;
    v41 = (char *)DestinationString.Buffer + ((unsigned __int64)IsDosDeviceName_U >> 16);
    return (HANDLE)BaseFindFirstDevice(v40, lpFindFileData);
  }
  v10 = DestinationString.Length && DestinationString.Buffer[(DestinationString.Length >> 1) - 1] == 46;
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
    if ( !FileName.Buffer )
      goto LABEL_15;
    Length = LOWORD(FileName.Buffer) - LOWORD(NtName.Buffer);
    goto LABEL_14;
  }
  if ( FileName.Buffer )
  {
    NtName.Buffer = RelativeName.RelativeName.Buffer;
    Length = LOWORD(FileName.Buffer) - LOWORD(RelativeName.RelativeName.Buffer);
    Buffer = RelativeName.RelativeName.Buffer;
LABEL_14:
    NtName.MaximumLength = Length;
    NtName.Length = Length;
  }
LABEL_15:
  v15 = Length >> 1;
  v16 = v15 >= 2 && Buffer[v15 - 2] != 58 && Buffer[v15 - 1] == 92;
  ObjectAttributes.RootDirectory = RelativeName.ContainingDirectory;
  v17 = 64;
  ObjectAttributes.Length = 48;
  if ( (dwAdditionalFlags & 1) != 0 )
    v17 = 0;
  ObjectAttributes.Attributes = v17;
  ObjectAttributes.ObjectName = &NtName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v18 = NtOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
  v19 = v18;
  if ( v16 && (v18 == -1073741565 || v18 == -1073741811) )
  {
    NtName.Length -= 2;
    v19 = NtOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
  }
  if ( v19 >= 0 )
  {
    if ( !FileName.Length )
    {
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
      NtClose(FileHandle);
      v34 = 2;
      goto LABEL_74;
    }
    if ( FileName.Length == 6 && RtlCompareMemory(FileName.Buffer, L"*.*", 6uLL) == 6 )
    {
      FileName.Length = 2;
LABEL_34:
      v22 = NtQueryDirectoryFile(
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
      if ( v22 < 0 )
      {
        NtClose(FileHandle);
        BaseSetLastNTError((unsigned int)v22);
        return (HANDLE)-1LL;
      }
      v23 = v51;
      *(_QWORD *)((char *)lpFindFileData + 4) = v46;
      *(_QWORD *)((char *)lpFindFileData + 12) = v47;
      *(_QWORD *)((char *)lpFindFileData + 20) = v48;
      *((_DWORD *)lpFindFileData + 7) = v50;
      *((_DWORD *)lpFindFileData + 8) = v49;
      v24 = v52;
      v25 = v52 <= 0x206;
      *(_DWORD *)lpFindFileData = v23;
      if ( !v25 )
        v24 = 518;
      if ( fInfoLevelId )
        p_Src = &v54;
      else
        p_Src = (unsigned __int8 *)&Src;
      v27 = v24;
      memcpy_0((char *)lpFindFileData + 44, p_Src, v24);
      *((_WORD *)lpFindFileData + (v27 >> 1) + 22) = 0;
      if ( fInfoLevelId )
      {
        *((_WORD *)lpFindFileData + 282) = 0;
      }
      else
      {
        if ( v54 > 0x1Au || (v28 = (char)v54, (unsigned int)(char)v54 >= 0x18) )
          v28 = 24;
        v29 = v28;
        memcpy_0((char *)lpFindFileData + 564, v55, v28);
        *((_WORD *)lpFindFileData + (v29 >> 1) + 282) = 0;
      }
      if ( (v23 & 0x400) != 0 )
        *((_DWORD *)lpFindFileData + 9) = v53;
      v30 = (_RTL_CRITICAL_SECTION_DEBUG *)FileHandle;
      Heap = (_RTL_CRITICAL_SECTION *)RtlAllocateHeap(
                                        NtCurrentPeb()->ProcessHeap,
                                        KernelBaseGlobalData + 786432,
                                        0x50uLL);
      v32 = Heap;
      if ( Heap )
      {
        Heap->DebugInfo = v30;
        *(_QWORD *)&Heap->LockCount = 0LL;
        Heap->OwningThread = 0LL;
        Heap->LockSemaphore = 0LL;
        LODWORD(Heap->SpinCount) = fInfoLevelId;
        HIDWORD(Heap->SpinCount) = dwAdditionalFlags;
        if ( RtlInitializeCriticalSection(Heap + 1) >= 0 )
          return v32;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v32);
      }
      NtClose(FileHandle);
      v34 = 8;
LABEL_74:
      RtlSetLastWin32Error(v34);
      return (HANDLE)-1LL;
    }
    v20 = 0;
    v21 = FileName.Buffer;
    if ( (FileName.Length & 0xFFFE) == 0 )
    {
LABEL_33:
      if ( v10 && *(v21 - 1) == 42 )
        *(v21 - 1) = 60;
      goto LABEL_34;
    }
    while ( 1 )
    {
      if ( v20 && *v21 == 46 && *(v21 - 1) == 42 )
        *(v21 - 1) = 60;
      if ( *v21 == 63 )
        break;
      if ( *v21 == 42 )
        goto LABEL_51;
LABEL_32:
      ++v20;
      ++v21;
      if ( v20 >= FileName.Length >> 1 )
        goto LABEL_33;
    }
    *v21 = 62;
LABEL_51:
    if ( v20 && *(v21 - 1) == 46 )
      *(v21 - 1) = 34;
    goto LABEL_32;
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
  if ( v19 == -1073741772 || v19 == -1073741788 )
    v19 = -1073741766;
  BaseSetLastNTError((unsigned int)v19);
  return (HANDLE)-1LL;
}
