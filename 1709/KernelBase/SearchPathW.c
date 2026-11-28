/*
 * XREFs of SearchPathW @ 0x18000CE90
 * Callers:
 *     PathSearchAndQualifyW @ 0x18000CD50 (PathSearchAndQualifyW.c)
 *     CreateProcessInternalW @ 0x18000EC40 (CreateProcessInternalW.c)
 *     SearchPathA @ 0x1800E82E0 (SearchPathA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

DWORD __stdcall SearchPathW(
        LPCWSTR lpPath,
        LPCWSTR lpFileName,
        LPCWSTR lpExtension,
        DWORD nBufferLength,
        LPWSTR lpBuffer,
        LPWSTR *lpFilePart)
{
  LPWSTR *v6; // rsi
  ULONG v10; // r12d
  DWORD v11; // ebx
  USHORT i; // cx
  NTSTATUS SearchPath; // eax
  const WCHAR *v14; // rdx
  unsigned int inited; // eax
  __int64 v16; // rcx
  LPWSTR v17; // rdi
  unsigned int v18; // eax
  ULONG_PTR LengthNeeded; // [rsp+58h] [rbp-29h] BYREF
  ULONG_PTR FilePartSize; // [rsp+60h] [rbp-21h] BYREF
  _UNICODE_STRING CallerBuffer; // [rsp+68h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-9h] BYREF
  _UNICODE_STRING ExtensionString; // [rsp+88h] [rbp+7h] BYREF
  _UNICODE_STRING PathString; // [rsp+98h] [rbp+17h] BYREF
  PWSTR SearchPathA; // [rsp+D8h] [rbp+57h] BYREF

  v6 = lpFilePart;
  LengthNeeded = 0LL;
  FilePartSize = 0LL;
  SearchPathA = 0LL;
  v10 = 6;
  v11 = 0;
  if ( lpFilePart )
    *lpFilePart = 0LL;
  RtlInitUnicodeString(&DestinationString, lpFileName);
  for ( i = DestinationString.Length; i >= 2u; DestinationString.Length = i )
  {
    if ( DestinationString.Buffer[((unsigned __int64)i >> 1) - 1] != 32 )
      break;
    i -= 2;
  }
  if ( !i )
  {
    v16 = 3221225485LL;
    goto LABEL_22;
  }
  RtlInitUnicodeString(&ExtensionString, lpExtension);
  if ( lpPath )
  {
    v14 = lpPath;
    SearchPathA = (PWSTR)lpPath;
LABEL_9:
    inited = RtlInitUnicodeStringEx(&PathString, v14);
    v16 = inited;
    if ( (inited & 0xC0000000) != 0xC0000000 )
    {
      CallerBuffer.Length = 0;
      if ( nBufferLength > 0x7FFF )
        CallerBuffer.MaximumLength = -2;
      else
        CallerBuffer.MaximumLength = 2 * nBufferLength;
      v17 = lpBuffer;
      CallerBuffer.Buffer = lpBuffer;
      v18 = RtlDosSearchPath_Ustr(
              v10,
              &PathString,
              &DestinationString,
              &ExtensionString,
              &CallerBuffer,
              0LL,
              0LL,
              &FilePartSize,
              &LengthNeeded);
      v16 = v18;
      if ( (v18 & 0xC0000000) != 0xC0000000 )
      {
        if ( v6 )
          *v6 = &v17[FilePartSize];
        v11 = CallerBuffer.Length >> 1;
LABEL_16:
        if ( lpPath )
          return v11;
        goto LABEL_17;
      }
      if ( v18 == -1073741789 )
      {
        if ( LengthNeeded >> 1 <= 0xFFFFFFFF )
        {
          v11 = LengthNeeded >> 1;
          goto LABEL_16;
        }
        v16 = 3221225734LL;
      }
    }
LABEL_22:
    BaseSetLastNTError(v16);
    goto LABEL_16;
  }
  SearchPath = RtlGetSearchPath(&SearchPathA);
  if ( SearchPath >= 0 )
  {
    v14 = SearchPathA;
    v10 = 7;
    goto LABEL_9;
  }
  BaseSetLastNTError((unsigned int)SearchPath);
LABEL_17:
  if ( SearchPathA )
    RtlReleasePath(SearchPathA);
  return v11;
}
