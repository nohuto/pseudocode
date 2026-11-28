/*
 * XREFs of _ExtractVersionResource16W @ 0x18000832C
 * Callers:
 *     GetFileVersionInfoExW @ 0x180025080 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180025740 (GetFileVersionInfoSizeExW.c)
 * Callees:
 *     _ExtractVersionResource16WByHandle @ 0x1800083A8 (_ExtractVersionResource16WByHandle.c)
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     CreateFileW @ 0x180041940 (CreateFileW.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 */

__int64 __fastcall ExtractVersionResource16W(const WCHAR *a1)
{
  HANDLE FileW; // rax
  void *v2; // rsi
  unsigned int VersionResource16WByHandle; // edi
  DWORD LastError; // ebx

  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v2 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return 0LL;
  VersionResource16WByHandle = ExtractVersionResource16WByHandle(FileW);
  LastError = GetLastError();
  CloseHandle(v2);
  SetLastError_0(LastError);
  return VersionResource16WByHandle;
}
