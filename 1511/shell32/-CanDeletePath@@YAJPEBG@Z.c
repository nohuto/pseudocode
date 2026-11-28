/*
 * XREFs of ?CanDeletePath@@YAJPEBG@Z @ 0x1804367E8
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180439A70 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x18043A050 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 *     ?_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z @ 0x18043F3C8 (-_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CanDeletePath(LPCWSTR lpFileName)
{
  HANDLE FileW; // rdi
  int Error; // ebx
  unsigned int v4; // esi
  HANDLE v5; // r14
  unsigned int v6; // eax
  NTSTATUS v7; // eax
  signed int v8; // eax
  NTSTATUS v9; // eax
  signed int v10; // eax
  NTSTATUS v11; // eax
  signed int v12; // eax
  char v14; // [rsp+48h] [rbp-9h] BYREF
  char v15[7]; // [rsp+49h] [rbp-8h] BYREF
  unsigned int FileInformation; // [rsp+50h] [rbp-1h] BYREF
  int v17; // [rsp+54h] [rbp+3h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v19[32]; // [rsp+68h] [rbp+17h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+37h]

  FileW = CreateFileW(lpFileName, 0x30080u, 7u, 0LL, 3u, 0x2200000u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  else
  {
    Error = 0;
  }
  if ( NtQueryInformationFile(FileW, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation) < 0 )
  {
    v4 = 0;
    if ( NtQueryInformationFile(FileW, &IoStatusBlock, v19, 0x28u, FileBasicInformation) >= 0 )
      v4 = v20;
  }
  else
  {
    if ( (FileInformation & 0x400) != 0 )
    {
      if ( v17 == -1610612733
        || v17 == -1610612724
        || (CloseHandle(FileW),
            FileW = CreateFileW(lpFileName, 0x30000u, 7u, 0LL, 3u, 0x2000000u, 0LL),
            FileW != (HANDLE)-1LL)
        || (FileW = CreateFileW(lpFileName, 0x30000u, 7u, 0LL, 3u, 0x2200000u, 0LL), FileW != (HANDLE)-1LL) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
    }
    v4 = FileInformation;
  }
  if ( Error >= 0 )
  {
    if ( (v4 & 1) != 0 )
    {
      v5 = CreateFileW(lpFileName, 0x30180u, 7u, 0LL, 3u, 0x2200000u, 0LL);
      if ( v5 == (HANDLE)-1LL )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
LABEL_33:
          CloseHandle(FileW);
          return (unsigned int)Error;
        }
      }
      CloseHandle(FileW);
      FileW = v5;
      memset_0(v19, 0, 0x28uLL);
      v6 = 128;
      if ( (v4 & 0xFFFFFFFE) != 0 )
        v6 = v4 & 0xFFFFFFFE;
      v20 = v6;
      v7 = NtSetInformationFile(v5, &IoStatusBlock, v19, 0x28u, FileBasicInformation);
      v8 = RtlNtStatusToDosError(v7);
      Error = v8;
      if ( v8 > 0 )
        Error = (unsigned __int16)v8 | 0x80070000;
    }
    if ( Error >= 0 )
    {
      v14 = 1;
      v9 = NtSetInformationFile(FileW, &IoStatusBlock, &v14, 1u, FileDispositionInformation);
      if ( v9 == -1073741535 )
      {
        Error = -2147024864;
      }
      else
      {
        v10 = RtlNtStatusToDosError(v9);
        Error = v10;
        if ( v10 > 0 )
          Error = (unsigned __int16)v10 | 0x80070000;
        if ( Error >= 0 )
        {
          v15[0] = 0;
          v11 = NtSetInformationFile(FileW, &IoStatusBlock, v15, 1u, FileDispositionInformation);
          v12 = RtlNtStatusToDosError(v11);
          Error = v12;
          if ( v12 > 0 )
            Error = (unsigned __int16)v12 | 0x80070000;
        }
      }
      if ( (v4 & 1) != 0 )
      {
        memset_0(v19, 0, 0x28uLL);
        v20 = v4;
        NtSetInformationFile(FileW, &IoStatusBlock, v19, 0x28u, FileBasicInformation);
      }
    }
    goto LABEL_33;
  }
  return (unsigned int)Error;
}
