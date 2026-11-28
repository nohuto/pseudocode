/*
 * XREFs of FindNextFileW @ 0x180041030
 * Callers:
 *     FindNextFileA @ 0x18006E7B0 (FindNextFileA.c)
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x1800CDC30 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     GetInstalledMUILanguages @ 0x1800D7A2C (GetInstalledMUILanguages.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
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
  unsigned __int8 v11; // al
  unsigned int v12; // ecx
  unsigned __int64 v13; // rdi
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
          goto LABEL_35;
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
          v11 = *((_BYTE *)FileInformation + 68);
          if ( v11 > 0x1Au || (v12 = (char)v11, (unsigned int)(char)v11 >= 0x18) )
            v12 = 24;
          v13 = v12;
          memcpy_0(lpFindFileData->cAlternateFileName, (char *)FileInformation + 70, v12);
          lpFindFileData->cAlternateFileName[v13 >> 1] = 0;
        }
        if ( (FileInformation[14] & 0x400) != 0 )
          lpFindFileData->dwReserved0 = FileInformation[16];
        goto LABEL_35;
      }
      BaseSetLastNTError(v14);
      v4 = 0;
LABEL_35:
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)hFindFile + 1);
      return v4;
    }
    RtlSetLastWin32Error(6u);
  }
  return 0;
}
