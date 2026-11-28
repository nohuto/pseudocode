/*
 * XREFs of GetFileInformationByHandle @ 0x18000B180
 * Callers:
 *     ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z @ 0x18000A474 (-CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

BOOL __stdcall GetFileInformationByHandle(HANDLE hFile, LPBY_HANDLE_FILE_INFORMATION lpFileInformation)
{
  unsigned int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // eax
  unsigned int v7; // ecx
  int v8; // eax
  BOOL result; // eax
  DWORD v10; // ecx
  __m256i v11; // [rsp+30h] [rbp-D0h]
  __int128 v12; // [rsp+50h] [rbp-B0h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-98h] BYREF
  __int128 FileInformation; // [rsp+80h] [rbp-80h] BYREF
  __int64 v15; // [rsp+90h] [rbp-70h]
  __int32 v16; // [rsp+A0h] [rbp-60h]
  int v17; // [rsp+B0h] [rbp-50h]
  int v18; // [rsp+B4h] [rbp-4Ch]
  unsigned int v19; // [rsp+B8h] [rbp-48h]
  DWORD v20; // [rsp+C0h] [rbp-40h]
  unsigned int v21; // [rsp+C4h] [rbp-3Ch]
  _BYTE FsInformation[8]; // [rsp+F0h] [rbp-10h] BYREF
  __int32 v23; // [rsp+F8h] [rbp-8h]

  v4 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, FsInformation, 0x18u, FileFsVolumeInformation);
  v5 = v4;
  if ( (v4 & 0xC0000000) == 0xC0000000
    || (v11.m256i_i32[7] = v23,
        v6 = NtQueryInformationFile(hFile, &IoStatusBlock, &FileInformation, 0x68u, FileAllInformation),
        v5 = v6,
        (v6 & 0xC0000000) == 0xC0000000) )
  {
    BaseSetLastNTError(v5);
    return 0;
  }
  else
  {
    v7 = v19;
    v11.m256i_i32[0] = v16;
    *(_OWORD *)((char *)v11.m256i_i64 + 4) = FileInformation;
    *(__int64 *)((char *)&v11.m256i_i64[2] + 4) = v15;
    LODWORD(v12) = v18;
    v8 = v17;
    *(_OWORD *)&lpFileInformation->dwFileAttributes = *(_OWORD *)v11.m256i_i8;
    *((_QWORD *)&v12 + 1) = __PAIR64__(v21, v7);
    DWORD1(v12) = v8;
    result = 1;
    v10 = v20;
    *(_OWORD *)&lpFileInformation->ftLastAccessTime.dwHighDateTime = *(_OWORD *)&v11.m256i_u64[2];
    *(_OWORD *)&lpFileInformation->nFileSizeHigh = v12;
    lpFileInformation->nFileIndexLow = v10;
  }
  return result;
}
