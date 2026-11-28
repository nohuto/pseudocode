/*
 * XREFs of FindNextFileW @ 0x180030DD0
 * Callers:
 *     FindNextFileA @ 0x180072610 (FindNextFileA.c)
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x1800BB860 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     GetInstalledMUILanguages @ 0x1800C24F0 (GetInstalledMUILanguages.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

BOOL __stdcall FindNextFileW(HANDLE hFindFile, LPWIN32_FIND_DATAW lpFindFileData)
{
  BOOL v4; // r12d
  unsigned int v5; // ebx
  PVOID Heap; // rax
  unsigned int *FileInformation; // rsi
  int v8; // eax
  unsigned int *v9; // rcx
  unsigned int *v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  char *v13; // rax
  unsigned int v14; // eax
  const void *v15; // rdx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rbx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-38h] BYREF

  if ( hFindFile != HANDLE_FLAG_INHERIT )
  {
    if ( hFindFile == (HANDLE)-1LL )
    {
      RtlSetLastWin32Error(6u);
      return 0;
    }
    v4 = 1;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)hFindFile + 1);
    if ( !*((_QWORD *)hFindFile + 1) )
    {
      v5 = 4096;
      if ( (*((_BYTE *)hFindFile + 36) & 2) != 0 )
        v5 = 0x10000;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 786432, v5);
      *((_QWORD *)hFindFile + 1) = Heap;
      if ( !Heap )
      {
        RtlSetLastWin32Error(8u);
        v4 = 0;
        goto LABEL_37;
      }
      *((_QWORD *)hFindFile + 2) = Heap;
      *((_DWORD *)hFindFile + 6) = v5;
      *((_DWORD *)hFindFile + 7) = 0;
      v4 = 1;
    }
    FileInformation = (unsigned int *)*((_QWORD *)hFindFile + 2);
    if ( *((unsigned int **)hFindFile + 1) != FileInformation )
      goto LABEL_22;
    v8 = NtQueryDirectoryFile(
           *(HANDLE *)hFindFile,
           0LL,
           0LL,
           0LL,
           &IoStatusBlock,
           FileInformation,
           *((_DWORD *)hFindFile + 6),
           (FILE_INFORMATION_CLASS)(3 - (*((_DWORD *)hFindFile + 8) != 0)),
           0,
           0LL,
           0);
    if ( v8 == -2147483643 && IoStatusBlock.Information )
    {
      v9 = FileInformation;
      v10 = 0LL;
      while ( 1 )
      {
        v11 = *v9;
        if ( !(_DWORD)v11 )
          break;
        v10 = v9;
        v9 += v11 >> 2;
      }
      if ( v10 )
        *v10 = 0;
      goto LABEL_22;
    }
    if ( v8 >= 0 )
    {
LABEL_22:
      v12 = *FileInformation;
      if ( (_DWORD)v12 )
        v13 = (char *)FileInformation + v12;
      else
        v13 = (char *)*((_QWORD *)hFindFile + 1);
      *((_QWORD *)hFindFile + 2) = v13;
      lpFindFileData->dwFileAttributes = FileInformation[14];
      lpFindFileData->ftCreationTime = (FILETIME)*((_QWORD *)FileInformation + 1);
      lpFindFileData->ftLastAccessTime = (FILETIME)*((_QWORD *)FileInformation + 2);
      lpFindFileData->ftLastWriteTime = (FILETIME)*((_QWORD *)FileInformation + 3);
      lpFindFileData->nFileSizeHigh = FileInformation[11];
      lpFindFileData->nFileSizeLow = FileInformation[10];
      v14 = FileInformation[15];
      if ( v14 > 0x206 )
        v14 = 518;
      v15 = (char *)FileInformation + 94;
      if ( *((_DWORD *)hFindFile + 8) )
        v15 = FileInformation + 17;
      v16 = v14;
      memcpy_0(lpFindFileData->cFileName, v15, v14);
      lpFindFileData->cFileName[v16 >> 1] = 0;
      if ( *((_DWORD *)hFindFile + 8) )
      {
        lpFindFileData->cAlternateFileName[0] = 0;
      }
      else
      {
        v17 = *((char *)FileInformation + 68);
        if ( v17 > 0x1A || (unsigned int)v17 >= 0x18 )
          LODWORD(v17) = 24;
        v18 = (unsigned int)v17;
        memcpy_0(lpFindFileData->cAlternateFileName, (char *)FileInformation + 70, (unsigned int)v17);
        lpFindFileData->cAlternateFileName[v18 >> 1] = 0;
      }
      if ( (FileInformation[14] & 0x400) != 0 )
        lpFindFileData->dwReserved0 = FileInformation[16];
      goto LABEL_37;
    }
    BaseSetLastNTError(v8);
    v4 = 0;
LABEL_37:
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)hFindFile + 1);
    return v4;
  }
  BaseSetLastNTError(-2147483642);
  return 0;
}
