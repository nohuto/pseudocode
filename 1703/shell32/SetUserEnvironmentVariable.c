/*
 * XREFs of SetUserEnvironmentVariable @ 0x180102C9C
 * Callers:
 *     RegenerateUserEnvironment @ 0x1801020B0 (RegenerateUserEnvironment.c)
 *     CopyVariableToUserEnvironment @ 0x180102644 (CopyVariableToUserEnvironment.c)
 *     SetEnvironmentVariables @ 0x1801026C0 (SetEnvironmentVariables.c)
 *     SetSystemEnvironmentVariables @ 0x1801029EC (SetSystemEnvironmentVariables.c)
 *     ProcessCommand @ 0x1801A0104 (ProcessCommand.c)
 * Callees:
 *     StringCchCopyW @ 0x1800B3580 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

_BOOL8 __fastcall SetUserEnvironmentVariable(PWSTR *Environment, LPCWSTR pszStr1, char *pszSrc, int a4)
{
  wchar_t *v8; // rax
  wchar_t *v9; // rdi
  WCHAR *v10; // rcx
  NTSTATUS v11; // ebx
  __int64 v12; // rbx
  wchar_t *v13; // rcx
  char *v14; // rsi
  wchar_t v15; // ax
  wchar_t *v16; // rax
  _UNICODE_STRING *p_Value; // r8
  NTSTATUS v18; // ebx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-68h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-58h] BYREF

  if ( !*Environment )
    return 0LL;
  if ( !pszStr1 )
    return 0LL;
  if ( !*pszStr1 )
    return 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, pszStr1) < 0 )
    return 0LL;
  v8 = (wchar_t *)LocalAlloc(0x40u, 0x2000uLL);
  v9 = v8;
  if ( !v8 )
    return 0LL;
  *v8 = 0;
  Value.Buffer = (PWCH)LocalAlloc(0x40u, 0x2000uLL);
  if ( !Value.Buffer
    || (v10 = *Environment,
        *(_DWORD *)&Value.Length = 0x20000000,
        v11 = RtlQueryEnvironmentVariable_U(v10, &DestinationString, &Value),
        LocalFree(Value.Buffer),
        v11 < 0)
    || a4 )
  {
    if ( pszSrc && *(_WORD *)pszSrc )
    {
      if ( StrCmpICW(pszStr1, L"TEMP") && StrCmpICW(pszStr1, L"TMP") )
      {
        v12 = 4096LL;
        v13 = v9;
        v14 = (char *)(pszSrc - (char *)v9);
        do
        {
          if ( v12 == -2147479550 )
            break;
          v15 = *(wchar_t *)((char *)v13 + (_QWORD)v14);
          if ( !v15 )
            break;
          *v13++ = v15;
          --v12;
        }
        while ( v12 );
        v16 = v13 - 1;
        if ( v12 )
          v16 = v13;
        *v16 = 0;
      }
      else if ( !GetShortPathNameW((LPCWSTR)pszSrc, v9, 0x1000u) )
      {
        StringCchCopyW(v9, 0x1000uLL, (STRSAFE_LPCWSTR)pszSrc);
      }
      RtlInitUnicodeString(&Value, v9);
      p_Value = &Value;
    }
    else
    {
      p_Value = 0LL;
    }
    v18 = RtlSetEnvironmentVariable(Environment, &DestinationString, p_Value);
    LocalFree(v9);
    return v18 >= 0;
  }
  else
  {
    LocalFree(v9);
    return 1LL;
  }
}
