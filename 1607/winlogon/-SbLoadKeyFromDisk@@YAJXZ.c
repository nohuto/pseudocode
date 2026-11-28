/*
 * XREFs of ?SbLoadKeyFromDisk@@YAJXZ @ 0x14004B1A0
 * Callers:
 *     ?SbDiskDlg@@YA_JPEAUHWND__@@I_K_J@Z @ 0x14004AF60 (-SbDiskDlg@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 SbLoadKeyFromDisk(void)
{
  UINT v0; // ebx
  HANDLE FileW; // rax
  void *v2; // rdi
  DWORD NumberOfBytesRead; // [rsp+50h] [rbp+8h] BYREF

  v0 = SetErrorMode(0x8001u);
  FileW = CreateFileW(L"A:\\startkey.key", 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
  v2 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    SetErrorMode(v0);
    return 3221225524LL;
  }
  else if ( ReadFile(FileW, &KeyDataBuffer, 0x10u, &NumberOfBytesRead, 0LL) && NumberOfBytesRead == 16 )
  {
    KeyDataPresent = 1;
    SetErrorMode(v0);
    CloseHandle(v2);
    return 0LL;
  }
  else
  {
    SetErrorMode(v0);
    CloseHandle(v2);
    return 3221225730LL;
  }
}
