/*
 * XREFs of ProcessCommand @ 0x18019BB44
 * Callers:
 *     ProcessAutoexec @ 0x180101098 (ProcessAutoexec.c)
 * Callees:
 *     StringCchCopyW @ 0x18007B46C (StringCchCopyW.c)
 *     SetUserEnvironmentVariable @ 0x18010098C (SetUserEnvironmentVariable.c)
 *     ExpandUserEnvironmentStrings @ 0x180100B54 (ExpandUserEnvironmentStrings.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall ProcessCommand(LPCCH lpMultiByteStr, PWSTR *Environment)
{
  unsigned int cchWideChar; // ebx
  WCHAR *lpWideCharStr; // rax
  WCHAR *v6; // rsi
  WCHAR v7; // ax
  WCHAR *v8; // rbx
  const WCHAR *v10; // r15
  WCHAR v11; // bp
  size_t v12; // r12
  wchar_t *v13; // rax
  WCHAR *v14; // rdi
  _WORD *v15; // rax
  void *v16; // rbx
  WCHAR *v17; // rcx
  const WCHAR *v18; // r12
  WCHAR v19; // r15
  __int64 v20; // r13
  wchar_t *v21; // rax
  WCHAR *v22; // rbp
  WCHAR *v23; // rcx
  char *v24; // rbx
  int v25; // r9d
  const WCHAR *v26; // rdx
  int v27; // [rsp+30h] [rbp-68h] BYREF
  _UNICODE_STRING Value; // [rsp+38h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-50h] BYREF

  cchWideChar = lstrlenA(lpMultiByteStr) + 1;
  lpWideCharStr = (WCHAR *)LocalAlloc(0x40u, 2LL * cchWideChar);
  v6 = lpWideCharStr;
  if ( !lpWideCharStr )
    return 0LL;
  MultiByteToWideChar(1u, 0, lpMultiByteStr, -1, lpWideCharStr, cchWideChar);
  v7 = *v6;
  v8 = v6;
  if ( *v6 )
  {
    while ( v7 == 32 )
    {
      v7 = v8[1];
      ++v8;
      if ( !v7 )
        goto LABEL_7;
    }
  }
  if ( !*v8 )
  {
LABEL_7:
    LocalFree(v6);
    return 0LL;
  }
  v10 = v8;
  do
  {
    if ( *v8 == 32 )
      break;
    if ( *v8 == 61 )
      break;
    ++v8;
  }
  while ( *v8 );
  v11 = *v8;
  *v8 = 0;
  v12 = (unsigned int)(lstrlenW(v10) + 1);
  v13 = (wchar_t *)LocalAlloc(0x40u, 2 * v12);
  v14 = v13;
  if ( !v13 )
  {
    LocalFree(v6);
    return 0LL;
  }
  StringCchCopyW(v13, v12, v10);
  *v8 = v11;
  if ( v11 )
  {
    while ( v11 == 32 || v11 == 61 )
    {
      v11 = v8[1];
      ++v8;
      if ( !v11 )
        goto LABEL_21;
    }
  }
  if ( !*v8 )
  {
LABEL_21:
    if ( StrCmpICW(v14, L"Path") )
    {
      SetUserEnvironmentVariable(Environment, v14, (char *)&pszStart, 1);
    }
    else if ( *Environment )
    {
      if ( RtlInitUnicodeStringEx(&DestinationString, L"AutoexecPath") >= 0 )
      {
        v15 = LocalAlloc(0x40u, 0x2000uLL);
        v16 = v15;
        if ( v15 )
        {
          *v15 = 0;
          Value.Buffer = (PWCH)LocalAlloc(0x40u, 0x2000uLL);
          if ( Value.Buffer )
          {
            v17 = *Environment;
            *(_DWORD *)&Value.Length = 0x20000000;
            RtlQueryEnvironmentVariable_U(v17, &DestinationString, &Value);
            LocalFree(Value.Buffer);
          }
          RtlSetEnvironmentVariable(Environment, &DestinationString, 0LL);
          LocalFree(v16);
        }
      }
    }
    goto LABEL_29;
  }
  v18 = v8;
  do
  {
    v19 = v8[1];
    ++v8;
  }
  while ( v19 );
  *v8 = 0;
  v20 = (unsigned int)(lstrlenW(v18) + 1);
  v21 = (wchar_t *)LocalAlloc(0x40u, 2 * v20);
  v22 = v21;
  if ( !v21 )
  {
LABEL_29:
    LocalFree(v6);
    LocalFree(v14);
    return 0LL;
  }
  StringCchCopyW(v21, (unsigned int)v20, v18);
  *v8 = 0;
  v23 = *Environment;
  *(_QWORD *)&Value.Length = 0LL;
  ExpandUserEnvironmentStrings(v23, v22, (PWCH *)&Value, &v27);
  v24 = *(char **)&Value.Length;
  if ( !*(_QWORD *)&Value.Length )
    v24 = (char *)v22;
  if ( StrCmpICW(v14, L"Path") )
  {
    v25 = 0;
    v26 = v14;
  }
  else
  {
    v25 = 1;
    v26 = L"AutoexecPath";
  }
  SetUserEnvironmentVariable(Environment, v26, v24, v25);
  if ( v24 != (char *)v22 )
    LocalFree(v24);
  LocalFree(v14);
  LocalFree(v22);
  return 1LL;
}
