/*
 * XREFs of GetFileTime @ 0x180068440
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

BOOL __stdcall GetFileTime(
        HANDLE hFile,
        LPFILETIME lpCreationTime,
        LPFILETIME lpLastAccessTime,
        LPFILETIME lpLastWriteTime)
{
  int v7; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-58h] BYREF
  _QWORD FileInformation[5]; // [rsp+40h] [rbp-48h] BYREF

  v7 = NtQueryInformationFile(hFile, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  if ( v7 < 0 )
  {
    BaseSetLastNTError(v7);
    return 0;
  }
  else
  {
    if ( lpCreationTime )
      *lpCreationTime = (struct _FILETIME)FileInformation[0];
    if ( lpLastAccessTime )
      *lpLastAccessTime = (struct _FILETIME)FileInformation[1];
    if ( lpLastWriteTime )
      *lpLastWriteTime = (struct _FILETIME)FileInformation[2];
    return 1;
  }
}
