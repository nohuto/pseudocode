/*
 * XREFs of GetTempFileNameW @ 0x180069110
 * Callers:
 *     GetTempFileNameA @ 0x1800C7410 (GetTempFileNameA.c)
 * Callees:
 *     CreateFileW @ 0x18001A0F0 (CreateFileW.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     GetFileAttributesW @ 0x18001E2D0 (GetFileAttributesW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

UINT __stdcall GetTempFileNameW(LPCWSTR lpPathName, LPCWSTR lpPrefixString, UINT uUnique, LPWSTR lpTempFileName)
{
  unsigned __int16 v7; // r15
  int v8; // r14d
  int inited; // eax
  unsigned int Length; // ebx
  ULONG v11; // ecx
  __int64 v12; // rdi
  DWORD FileAttributesW; // eax
  USHORT v14; // cx
  WCHAR *v15; // rdi
  unsigned __int64 v16; // rbx
  WCHAR *v17; // r12
  ULONG v18; // ebx
  WCHAR *v19; // rdi
  unsigned __int16 v20; // bx
  int v21; // eax
  unsigned int v22; // ebp
  WCHAR v23; // ax
  HANDLE FileW; // rax
  ULONG LastErrorValue; // ecx
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  __int64 v29; // rdx
  PUCHAR SourceCharacter; // [rsp+40h] [rbp-88h] BYREF
  WCHAR *v32; // [rsp+48h] [rbp-80h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-78h] BYREF
  _UNICODE_STRING v34; // [rsp+60h] [rbp-68h] BYREF
  CHAR String[8]; // [rsp+70h] [rbp-58h] BYREF

  SourceCharacter = 0LL;
  v7 = uUnique;
  v8 = 0;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpPathName);
  if ( inited < 0 )
    goto LABEL_2;
  Length = DestinationString.Length;
  if ( !DestinationString.Length || lpPathName[(DestinationString.Length >> 1) - 1] != 92 )
    Length = DestinationString.Length + 2;
  if ( Length > 0x1F0 )
  {
    v11 = 111;
LABEL_52:
    RtlSetLastWin32Error(v11);
    return 0;
  }
  if ( lpTempFileName != lpPathName )
    memmove(lpTempFileName, lpPathName, DestinationString.Length);
  v12 = (Length >> 1) - 1;
  lpTempFileName[v12] = 0;
  FileAttributesW = GetFileAttributesW(lpTempFileName);
  if ( FileAttributesW == -1
    && (lpTempFileName[v12] = 92,
        lpTempFileName[(unsigned __int64)Length >> 1] = 0,
        FileAttributesW = GetFileAttributesW(lpTempFileName),
        lpTempFileName[v12] = 0,
        FileAttributesW == -1)
    || (FileAttributesW & 0x10) == 0 )
  {
    v11 = 267;
    goto LABEL_52;
  }
  lpTempFileName[v12] = 92;
  inited = RtlInitUnicodeStringEx(&v34, lpPrefixString);
  if ( inited < 0 )
  {
LABEL_2:
    BaseSetLastNTError(inited);
    return 0;
  }
  v14 = v34.Length;
  if ( v34.Length > 6u )
  {
    v14 = 6;
    v34.Length = 6;
  }
  v15 = &lpTempFileName[(unsigned __int64)Length >> 1];
  v16 = v14;
  memmove(v15, lpPrefixString, v14);
  v17 = &v15[v16 >> 1];
  v18 = v7;
  v32 = v17;
  while ( 1 )
  {
    v19 = v17;
    if ( !v7 )
    {
      if ( v18 )
        v20 = v18 + 1;
      else
        v20 = dword_1801C251C++ + ((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24);
      v21 = v20;
      if ( !v20 )
        v21 = 1;
      v18 = v21;
    }
    RtlIntegerToChar(v18, 0x10u, 5u, String);
    v22 = 0;
    SourceCharacter = (PUCHAR)String;
    do
    {
      v23 = RtlAnsiCharToUnicodeChar(&SourceCharacter);
      *v19 = v23;
      if ( !v23 )
        break;
      ++v19;
      ++v22;
    }
    while ( v22 < 4 );
    memmove(v19, L".tmp", 0xAuLL);
    v17 = v32;
    if ( v7 )
      return v18;
    if ( RtlIsDosDeviceName_U(lpTempFileName) )
    {
      if ( (++v8 & 0xFFFF0000) != 0 )
      {
        v11 = 123;
        goto LABEL_52;
      }
    }
    else
    {
      FileW = CreateFileW(lpTempFileName, 0x80000000, 0, 0LL, 1u, 0x80u, 0LL);
      if ( FileW != (HANDLE)-1LL )
      {
        NtClose(FileW);
        return v18;
      }
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      if ( LastErrorValue > 0x57 )
      {
        v28 = LastErrorValue - 112;
        if ( (unsigned int)v28 <= 0x31 )
        {
          v29 = 0x2000000000801LL;
          if ( _bittest64(&v29, v28) )
            return 0;
        }
        if ( LastErrorValue - 1392 <= 1 || LastErrorValue == 1816 )
          return 0;
      }
      else
      {
        if ( LastErrorValue == 87 )
          return 0;
        if ( LastErrorValue >= 2 )
        {
          if ( LastErrorValue <= 3 )
            return 0;
          if ( LastErrorValue == 5 )
          {
            if ( NtCurrentTeb()->LastStatusValue != -1073741638 && NtCurrentTeb()->LastStatusValue != -1073741738 )
              return 0;
          }
          else
          {
            v26 = LastErrorValue - 19;
            if ( (unsigned int)v26 <= 0x3F )
            {
              v27 = 0x8000400400000001uLL;
              if ( _bittest64((const __int64 *)&v27, v26) )
                return 0;
            }
          }
        }
      }
      if ( (++v8 & 0xFFFF0000) != 0 )
        return 0;
    }
  }
}
