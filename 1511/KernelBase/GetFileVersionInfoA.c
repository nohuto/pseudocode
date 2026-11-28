/*
 * XREFs of GetFileVersionInfoA @ 0x180072EF0
 * Callers:
 *     <none>
 * Callees:
 *     GetFileVersionInfoW @ 0x18000B9D0 (GetFileVersionInfoW.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 */

BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  NTSTATUS v7; // eax
  BOOL FileVersionInfoW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitAnsiString(&DestinationString, lptstrFilename);
  v7 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v7 >= 0 )
  {
    FileVersionInfoW = GetFileVersionInfoW(UnicodeString.Buffer, dwHandle, dwLen, lpData);
    RtlFreeUnicodeString(&UnicodeString);
    return FileVersionInfoW;
  }
  else
  {
    SetLastError_0(v7);
    return 0;
  }
}
