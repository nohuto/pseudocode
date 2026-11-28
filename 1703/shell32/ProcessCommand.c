/*
 * XREFs of ProcessCommand @ 0x1801A0104
 * Callers:
 *     ProcessAutoexec @ 0x18010335C (ProcessAutoexec.c)
 * Callees:
 *     StringCchCopyW @ 0x1800B3580 (StringCchCopyW.c)
 *     SetUserEnvironmentVariable @ 0x180102C9C (SetUserEnvironmentVariable.c)
 *     ExpandUserEnvironmentStrings @ 0x180102E64 (ExpandUserEnvironmentStrings.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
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
  const WCHAR *v18; // r15
  bool v19; // zf
  WCHAR v20; // r13
  __int64 v21; // r12
  wchar_t *v22; // rax
  WCHAR *v23; // rbp
  WCHAR *v24; // rcx
  char *v25; // rbx
  int v26; // r9d
  const WCHAR *v27; // rdx
  int v28; // [rsp+30h] [rbp-68h] BYREF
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
      SetUserEnvironmentVariable(Environment, v14, (char *)&pszPath, 1);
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
    v19 = v8[1] == 0;
    ++v8;
  }
  while ( !v19 );
  v20 = *v8;
  *v8 = 0;
  v21 = (unsigned int)(lstrlenW(v18) + 1);
  v22 = (wchar_t *)LocalAlloc(0x40u, 2 * v21);
  v23 = v22;
  if ( !v22 )
  {
LABEL_29:
    LocalFree(v6);
    LocalFree(v14);
    return 0LL;
  }
  StringCchCopyW(v22, (unsigned int)v21, v18);
  *v8 = v20;
  v24 = *Environment;
  *(_QWORD *)&Value.Length = 0LL;
  ExpandUserEnvironmentStrings(v24, v23, (PWCH *)&Value, &v28);
  v25 = *(char **)&Value.Length;
  if ( !*(_QWORD *)&Value.Length )
    v25 = (char *)v23;
  if ( StrCmpICW(v14, L"Path") )
  {
    v26 = 0;
    v27 = v14;
  }
  else
  {
    v26 = 1;
    v27 = L"AutoexecPath";
  }
  SetUserEnvironmentVariable(Environment, v27, v25, v26);
  if ( v25 != (char *)v23 )
    LocalFree(v25);
  LocalFree(v14);
  LocalFree(v23);
  return 1LL;
}
