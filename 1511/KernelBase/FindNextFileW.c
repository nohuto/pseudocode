/*
 * XREFs of FindNextFileW @ 0x18001AC30
 * Callers:
 *     FindNextFileA @ 0x18006F770 (FindNextFileA.c)
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x1800BB590 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     GetInstalledMUILanguages @ 0x1800C1080 (GetInstalledMUILanguages.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

BOOL __stdcall FindNextFileW(HANDLE hFindFile, LPWIN32_FIND_DATAW lpFindFileData)
{
  BOOL v4; // r15d
  unsigned int *FileInformation; // rsi
  __int64 v6; // rax
  char *v7; // rax
  unsigned int v8; // eax
  const void *v9; // rdx
  unsigned __int64 v10; // rdi
  unsigned int v11; // eax
  unsigned __int64 v12; // rdi
  FILE_INFORMATION_CLASS FileInformationClass; // eax
  NTSTATUS v14; // eax
  unsigned int v15; // edi
  PVOID Heap; // rax
  unsigned int *v17; // rcx
  unsigned int *v18; // rdx
  unsigned __int64 v19; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-40h] BYREF

  if ( hFindFile == HANDLE_FLAG_INHERIT )
  {
    BaseSetLastNTError(2147483654LL);
  }
  else
  {
    if ( hFindFile != (HANDLE)-1LL )
    {
      v4 = 1;
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)hFindFile + 1);
      if ( !*((_QWORD *)hFindFile + 1) )
      {
        if ( (*((_BYTE *)hFindFile + 36) & 2) != 0 )
          v15 = 0x10000;
        else
          v15 = 4096;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 786432, v15);
        *((_QWORD *)hFindFile + 1) = Heap;
        if ( !Heap )
        {
          RtlSetLastWin32Error(8u);
          v4 = 0;
          goto LABEL_38;
        }
        *((_QWORD *)hFindFile + 2) = Heap;
        *((_DWORD *)hFindFile + 6) = v15;
        *((_DWORD *)hFindFile + 7) = 0;
        v4 = 1;
      }
      FileInformation = (unsigned int *)*((_QWORD *)hFindFile + 2);
      if ( *((unsigned int **)hFindFile + 1) != FileInformation )
        goto LABEL_5;
      if ( *((_DWORD *)hFindFile + 8) )
        FileInformationClass = FileFullDirectoryInformation;
      else
        FileInformationClass = FileBothDirectoryInformation;
      v14 = NtQueryDirectoryFile(
              *(HANDLE *)hFindFile,
              0LL,
              0LL,
              0LL,
              &IoStatusBlock,
              FileInformation,
              *((_DWORD *)hFindFile + 6),
              FileInformationClass,
              0,
              0LL,
              0);
      if ( v14 == -2147483643 )
      {
        v17 = FileInformation;
        v18 = 0LL;
        while ( 1 )
        {
          v19 = *v17;
          if ( !(_DWORD)v19 )
            break;
          v18 = v17;
          v17 += v19 >> 2;
        }
        if ( v18 )
          *v18 = 0;
        goto LABEL_5;
      }
      if ( v14 >= 0 )
      {
LABEL_5:
        v6 = *FileInformation;
        if ( (_DWORD)v6 )
          v7 = (char *)FileInformation + v6;
        else
          v7 = (char *)*((_QWORD *)hFindFile + 1);
        *((_QWORD *)hFindFile + 2) = v7;
        lpFindFileData->dwFileAttributes = FileInformation[14];
        lpFindFileData->ftCreationTime = (FILETIME)*((_QWORD *)FileInformation + 1);
        lpFindFileData->ftLastAccessTime = (FILETIME)*((_QWORD *)FileInformation + 2);
        lpFindFileData->ftLastWriteTime = (FILETIME)*((_QWORD *)FileInformation + 3);
        lpFindFileData->nFileSizeHigh = FileInformation[11];
        lpFindFileData->nFileSizeLow = FileInformation[10];
        v8 = 518;
        if ( FileInformation[15] <= 0x206 )
          v8 = FileInformation[15];
        if ( *((_DWORD *)hFindFile + 8) )
          v9 = FileInformation + 17;
        else
          v9 = (char *)FileInformation + 94;
        v10 = v8;
        memcpy_0(lpFindFileData->cFileName, v9, v8);
        lpFindFileData->cFileName[v10 >> 1] = 0;
        if ( *((_DWORD *)hFindFile + 8) )
        {
          lpFindFileData->cAlternateFileName[0] = 0;
        }
        else
        {
          v11 = *((char *)FileInformation + 68);
          if ( v11 >= 0x18 )
            v11 = 24;
          v12 = v11;
          memcpy_0(lpFindFileData->cAlternateFileName, (char *)FileInformation + 70, v11);
          lpFindFileData->cAlternateFileName[v12 >> 1] = 0;
        }
        if ( (FileInformation[14] & 0x400) != 0 )
          lpFindFileData->dwReserved0 = FileInformation[16];
        goto LABEL_38;
      }
      BaseSetLastNTError((unsigned int)v14);
      v4 = 0;
LABEL_38:
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)hFindFile + 1);
      return v4;
    }
    RtlSetLastWin32Error(6u);
  }
  return 0;
}
