/*
 * XREFs of GetFileSizeEx @ 0x180049650
 * Callers:
 *     _ExtractVersionResource16WByHandle @ 0x1800493C8 (_ExtractVersionResource16WByHandle.c)
 *     CreateAndMapFileSection @ 0x1800BEAB4 (CreateAndMapFileSection.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

BOOL __stdcall GetFileSizeEx(HANDLE hFile, PLARGE_INTEGER lpFileSize)
{
  int v3; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-38h] BYREF
  _BYTE FileInformation[8]; // [rsp+40h] [rbp-28h] BYREF
  LONGLONG v7; // [rsp+48h] [rbp-20h]

  v3 = NtQueryInformationFile(hFile, &IoStatusBlock, FileInformation, 0x18u, FileStandardInformation);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return 0;
  }
  else
  {
    lpFileSize->QuadPart = v7;
    return 1;
  }
}
