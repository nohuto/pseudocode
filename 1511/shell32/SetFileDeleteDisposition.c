/*
 * XREFs of SetFileDeleteDisposition @ 0x180225034
 * Callers:
 *     SHFastDeleteFile @ 0x180224DE8 (SHFastDeleteFile.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall SetFileDeleteDisposition(void *a1)
{
  char v2[8]; // [rsp+30h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK v3; // [rsp+38h] [rbp-20h] BYREF

  v2[0] = 1;
  v3.Pointer = 0LL;
  v3.Information = 0LL;
  return NtSetInformationFile(a1, &v3, v2, 1u, FileDispositionInformation) >= 0;
}
