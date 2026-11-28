/*
 * XREFs of ProcessCommand @ 0x180226A8C
 * Callers:
 *     ProcessAutoexec @ 0x18006F57C (ProcessAutoexec.c)
 * Callees:
 *     StringCchCopyW @ 0x18006F4FC (StringCchCopyW.c)
 *     SetUserEnvironmentVariable @ 0x180070190 (SetUserEnvironmentVariable.c)
 *     ExpandUserEnvironmentStrings @ 0x180070384 (ExpandUserEnvironmentStrings.c)
 */

__int64 __fastcall ProcessCommand(LPCCH lpMultiByteStr, PWSTR *Environment)
{
  unsigned int cchWideChar; // ebx
  WCHAR *lpWideCharStr; // rax
  WCHAR *v6; // rsi
  WCHAR v8; // ax
  WCHAR *v9; // rbx
  WCHAR *v10; // rcx
  const WCHAR *v11; // r15
  WCHAR v12; // bp
  __int64 v13; // r12
  wchar_t *v14; // rax
  WCHAR *v15; // rdi
  int v16; // eax
  const WCHAR *v17; // rdx
  const WCHAR *v18; // r15
  WCHAR v19; // r13
  __int64 v20; // r12
  wchar_t *v21; // rax
  WCHAR *v22; // rbp
  WCHAR *v23; // rcx
  char *v24; // rbx
  int v25; // r9d
  const WCHAR *v26; // rdx
  int v27; // [rsp+80h] [rbp+18h] BYREF
  char *v28; // [rsp+88h] [rbp+20h] BYREF

  cchWideChar = lstrlenA(lpMultiByteStr) + 1;
  lpWideCharStr = (WCHAR *)LocalAlloc(0x40u, 2LL * cchWideChar);
  v6 = lpWideCharStr;
  if ( !lpWideCharStr )
    return 0LL;
  MultiByteToWideChar(1u, 0, lpMultiByteStr, -1, lpWideCharStr, cchWideChar);
  v8 = *v6;
  v9 = v6;
  while ( v8 == 32 )
    v8 = *++v9;
  if ( !*v9 )
    goto LABEL_7;
  v11 = v9;
  do
  {
    if ( *v9 == 32 )
      break;
    if ( *v9 == 61 )
      break;
    ++v9;
  }
  while ( *v9 );
  v12 = *v9;
  *v9 = 0;
  v13 = (unsigned int)(lstrlenW(v11) + 1);
  v14 = (wchar_t *)LocalAlloc(0x40u, 2 * v13);
  v15 = v14;
  if ( !v14 )
  {
LABEL_7:
    v10 = v6;
LABEL_8:
    LocalFree(v10);
    return 0LL;
  }
  StringCchCopyW(v14, (unsigned int)v13, v11);
  *v9 = v12;
  while ( v12 && (v12 == 32 || v12 == 61) )
    v12 = *++v9;
  if ( !*v9 )
  {
    v16 = StrCmpICW(v15, L"Path");
    v17 = L"AutoexecPath";
    if ( v16 )
      v17 = v15;
    SetUserEnvironmentVariable(Environment, v17, (char *)&pvParam, 1);
    goto LABEL_23;
  }
  v18 = v9;
  do
    ++v9;
  while ( *v9 );
  v19 = *v9;
  *v9 = 0;
  v20 = (unsigned int)(lstrlenW(v18) + 1);
  v21 = (wchar_t *)LocalAlloc(0x40u, 2 * v20);
  v22 = v21;
  if ( !v21 )
  {
LABEL_23:
    LocalFree(v6);
    v10 = v15;
    goto LABEL_8;
  }
  StringCchCopyW(v21, (unsigned int)v20, v18);
  *v9 = v19;
  v23 = *Environment;
  v28 = 0LL;
  ExpandUserEnvironmentStrings(v23, v22, (PWCH *)&v28, &v27);
  v24 = v28;
  if ( !v28 )
    v24 = (char *)v22;
  if ( StrCmpICW(v15, L"Path") )
  {
    v25 = 0;
    v26 = v15;
  }
  else
  {
    v25 = 1;
    v26 = L"AutoexecPath";
  }
  SetUserEnvironmentVariable(Environment, v26, v24, v25);
  if ( v24 != (char *)v22 )
    LocalFree(v24);
  LocalFree(v15);
  LocalFree(v22);
  return 1LL;
}
