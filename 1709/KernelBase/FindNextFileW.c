/*
 * XREFs of FindNextFileW @ 0x180059640
 * Callers:
 *     FindNextFileA @ 0x180059510 (FindNextFileA.c)
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x1800D3700 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     GetInstalledMUILanguages @ 0x1800E0F8C (GetInstalledMUILanguages.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

BOOL __stdcall FindNextFileW(HANDLE hFindFile, LPWIN32_FIND_DATAW lpFindFileData)
{
  BOOL v4; // r15d
  _RTL_CRITICAL_SECTION *v5; // r12
  unsigned int *FileInformation; // rsi
  __int64 v7; // rax
  char *v8; // rax
  unsigned int v9; // eax
  unsigned __int64 v10; // rdi
  __int64 v11; // rdx
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // edi
  PVOID Heap; // rax
  unsigned int *v18; // rcx
  unsigned int *v19; // rdx
  unsigned __int64 v20; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-40h] BYREF

  if ( hFindFile == HANDLE_FLAG_INHERIT )
  {
    BaseSetLastNTError(-2147483642);
  }
  else
  {
    if ( hFindFile != (HANDLE)-1LL )
    {
      v4 = 1;
      v5 = (_RTL_CRITICAL_SECTION *)((char *)hFindFile + 40);
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)hFindFile + 1);
      if ( !*((_QWORD *)hFindFile + 1) )
      {
        v15 = 0x10000;
        if ( (*((_BYTE *)hFindFile + 36) & 2) == 0 )
          v15 = 4096;
        v16 = v15;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 786432, v15);
        *((_QWORD *)hFindFile + 1) = Heap;
        if ( !Heap )
        {
          RtlSetLastWin32Error(8u);
          v4 = 0;
          goto LABEL_33;
        }
        *((_QWORD *)hFindFile + 2) = Heap;
        *((_DWORD *)hFindFile + 6) = v16;
        *((_DWORD *)hFindFile + 7) = 0;
        v4 = 1;
      }
      FileInformation = (unsigned int *)*((_QWORD *)hFindFile + 2);
      if ( *((unsigned int **)hFindFile + 1) != FileInformation )
        goto LABEL_5;
      v14 = NtQueryDirectoryFile(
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
      if ( v14 == -2147483643 )
      {
        v18 = FileInformation;
        v19 = 0LL;
        while ( 1 )
        {
          v20 = *v18;
          if ( !(_DWORD)v20 )
            break;
          v19 = v18;
          v18 += v20 >> 2;
        }
        if ( v19 )
          *v19 = 0;
        goto LABEL_5;
      }
      if ( v14 >= 0 )
      {
LABEL_5:
        v7 = *FileInformation;
        if ( (_DWORD)v7 )
          v8 = (char *)FileInformation + v7;
        else
          v8 = (char *)*((_QWORD *)hFindFile + 1);
        *((_QWORD *)hFindFile + 2) = v8;
        lpFindFileData->dwFileAttributes = FileInformation[14];
        lpFindFileData->ftCreationTime = (FILETIME)*((_QWORD *)FileInformation + 1);
        lpFindFileData->ftLastAccessTime = (FILETIME)*((_QWORD *)FileInformation + 2);
        lpFindFileData->ftLastWriteTime = (FILETIME)*((_QWORD *)FileInformation + 3);
        lpFindFileData->nFileSizeHigh = FileInformation[11];
        lpFindFileData->nFileSizeLow = FileInformation[10];
        v9 = 518;
        if ( FileInformation[15] <= 0x206 )
          v9 = FileInformation[15];
        v10 = v9;
        v11 = 94LL;
        if ( *((_DWORD *)hFindFile + 8) )
          v11 = 68LL;
        memcpy_0(lpFindFileData->cFileName, (char *)FileInformation + v11, v9);
        lpFindFileData->cFileName[v10 >> 1] = 0;
        if ( *((_DWORD *)hFindFile + 8) )
        {
          lpFindFileData->cAlternateFileName[0] = 0;
        }
        else
        {
          v12 = *((char *)FileInformation + 68);
          if ( v12 >= 0x18 )
            v12 = 24;
          v13 = v12;
          memcpy_0(lpFindFileData->cAlternateFileName, (char *)FileInformation + 70, v12);
          lpFindFileData->cAlternateFileName[v13 >> 1] = 0;
        }
        if ( (FileInformation[14] & 0x400) != 0 )
          lpFindFileData->dwReserved0 = FileInformation[16];
        goto LABEL_33;
      }
      BaseSetLastNTError(v14);
      v4 = 0;
LABEL_33:
      RtlLeaveCriticalSection(v5);
      return v4;
    }
    RtlSetLastWin32Error(6u);
  }
  return 0;
}
