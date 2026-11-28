/*
 * XREFs of GetFileVersionInfoSizeA @ 0x1800708B0
 * Callers:
 *     <none>
 * Callees:
 *     GetFileVersionInfoSizeW @ 0x18000BA00 (GetFileVersionInfoSizeW.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 */

DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
{
  NTSTATUS v3; // eax
  DWORD FileVersionInfoSizeW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitAnsiString(&DestinationString, lptstrFilename);
  v3 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v3 < 0 )
  {
    SetLastError_0(v3);
    return 0;
  }
  else
  {
    FileVersionInfoSizeW = GetFileVersionInfoSizeW(UnicodeString.Buffer, lpdwHandle);
    RtlFreeUnicodeString(&UnicodeString);
    return FileVersionInfoSizeW;
  }
}
