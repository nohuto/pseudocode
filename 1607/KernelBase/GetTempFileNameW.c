/*
 * XREFs of GetTempFileNameW @ 0x18006C240
 * Callers:
 *     GetTempFileNameA @ 0x1800C9320 (GetTempFileNameA.c)
 * Callees:
 *     GetFileAttributesW @ 0x18002C330 (GetFileAttributesW.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     CreateFileW @ 0x18002FCA0 (CreateFileW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

UINT __stdcall GetTempFileNameW(LPCWSTR lpPathName, LPCWSTR lpPrefixString, UINT uUnique, LPWSTR lpTempFileName)
{
  unsigned __int16 v7; // r15
  int v8; // r14d
  int inited; // eax
  unsigned int Length; // ebx
  __int64 v11; // rdi
  DWORD FileAttributesW; // eax
  USHORT v13; // cx
  WCHAR *v14; // rdi
  unsigned __int64 v15; // rbx
  WCHAR *v16; // r12
  ULONG v17; // ebx
  WCHAR *v18; // rdi
  unsigned __int16 v19; // bx
  int v20; // eax
  unsigned int v21; // ebp
  WCHAR v22; // ax
  HANDLE FileW; // rax
  ULONG v25; // ecx
  ULONG LastErrorValue; // ecx
  bool v27; // zf
  PUCHAR SourceCharacter; // [rsp+40h] [rbp-88h] BYREF
  WCHAR *v29; // [rsp+48h] [rbp-80h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-78h] BYREF
  _UNICODE_STRING v31; // [rsp+60h] [rbp-68h] BYREF
  CHAR String[8]; // [rsp+70h] [rbp-58h] BYREF

  SourceCharacter = 0LL;
  v7 = uUnique;
  v8 = 0;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpPathName);
  if ( inited < 0 )
    goto LABEL_28;
  Length = DestinationString.Length;
  if ( !DestinationString.Length || lpPathName[(DestinationString.Length >> 1) - 1] != 92 )
    Length = DestinationString.Length + 2;
  if ( Length > 0x1F0 )
  {
    v25 = 111;
    goto LABEL_32;
  }
  if ( lpTempFileName != lpPathName )
    memmove(lpTempFileName, lpPathName, DestinationString.Length);
  v11 = (Length >> 1) - 1;
  lpTempFileName[v11] = 0;
  FileAttributesW = GetFileAttributesW(lpTempFileName);
  if ( FileAttributesW == -1
    && (lpTempFileName[v11] = 92,
        lpTempFileName[(unsigned __int64)Length >> 1] = 0,
        FileAttributesW = GetFileAttributesW(lpTempFileName),
        lpTempFileName[v11] = 0,
        FileAttributesW == -1)
    || (FileAttributesW & 0x10) == 0 )
  {
    v25 = 267;
    goto LABEL_32;
  }
  lpTempFileName[v11] = 92;
  inited = RtlInitUnicodeStringEx(&v31, lpPrefixString);
  if ( inited < 0 )
  {
LABEL_28:
    BaseSetLastNTError(inited);
    return 0;
  }
  v13 = v31.Length;
  if ( v31.Length > 6u )
  {
    v13 = 6;
    v31.Length = 6;
  }
  v14 = &lpTempFileName[(unsigned __int64)Length >> 1];
  v15 = v13;
  memmove(v14, lpPrefixString, v13);
  v16 = &v14[v15 >> 1];
  v17 = v7;
  v29 = v16;
  do
  {
    while ( 1 )
    {
      v18 = v16;
      if ( !v7 )
      {
        if ( v17 )
          v19 = v17 + 1;
        else
          v19 = dword_1801F3568++ + ((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24);
        v20 = v19;
        if ( !v19 )
          v20 = 1;
        v17 = v20;
      }
      RtlIntegerToChar(v17, 0x10u, 5u, String);
      v21 = 0;
      SourceCharacter = (PUCHAR)String;
      do
      {
        v22 = RtlAnsiCharToUnicodeChar(&SourceCharacter);
        *v18 = v22;
        if ( !v22 )
          break;
        ++v18;
        ++v21;
      }
      while ( v21 < 4 );
      memmove(v18, L".tmp", 0xAuLL);
      v16 = v29;
      if ( v7 )
        return v17;
      if ( RtlIsDosDeviceName_U(lpTempFileName) )
        break;
      FileW = CreateFileW(lpTempFileName, 0x80000000, 0, 0LL, 1u, 0x80u, 0LL);
      if ( FileW != (HANDLE)-1LL )
      {
        NtClose(FileW);
        return v17;
      }
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      if ( LastErrorValue > 0x57 )
      {
        if ( LastErrorValue == 112 || LastErrorValue == 123 || LastErrorValue == 161 )
          return 0;
        if ( LastErrorValue > 0x56F )
        {
          if ( LastErrorValue <= 0x571 )
            return 0;
          v27 = LastErrorValue == 1816;
LABEL_55:
          if ( v27 )
            return 0;
        }
      }
      else
      {
        if ( LastErrorValue == 87 )
          return 0;
        if ( LastErrorValue >= 2 )
        {
          if ( LastErrorValue <= 3 )
            return 0;
          if ( LastErrorValue != 5 )
          {
            if ( LastErrorValue == 19 || LastErrorValue == 53 || LastErrorValue == 65 )
              return 0;
            v27 = LastErrorValue == 82;
            goto LABEL_55;
          }
          if ( NtCurrentTeb()->LastStatusValue != -1073741638 && NtCurrentTeb()->LastStatusValue != -1073741738 )
            return 0;
        }
      }
      if ( (++v8 & 0xFFFF0000) != 0 )
        return 0;
    }
    ++v8;
  }
  while ( (v8 & 0xFFFF0000) == 0 );
  v25 = 123;
LABEL_32:
  RtlSetLastWin32Error(v25);
  return 0;
}
