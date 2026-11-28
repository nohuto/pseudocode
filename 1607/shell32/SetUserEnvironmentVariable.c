/*
 * XREFs of SetUserEnvironmentVariable @ 0x180094EE8
 * Callers:
 *     RegenerateUserEnvironment @ 0x180094480 (RegenerateUserEnvironment.c)
 *     CopyVariableToUserEnvironment @ 0x180094880 (CopyVariableToUserEnvironment.c)
 *     SetEnvironmentVariables @ 0x180094900 (SetEnvironmentVariables.c)
 *     SetSystemEnvironmentVariables @ 0x180094C34 (SetSystemEnvironmentVariables.c)
 *     ProcessCommand @ 0x1802620E8 (ProcessCommand.c)
 * Callees:
 *     StringCchCopyW @ 0x18011B6EC (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall SetUserEnvironmentVariable(PWSTR *Environment, LPCWSTR pszStr1, char *pszSrc, int a4)
{
  unsigned int v4; // edi
  wchar_t *v9; // rax
  wchar_t *v10; // rsi
  WCHAR *v11; // rcx
  NTSTATUS v12; // ebx
  __int64 v13; // rbx
  wchar_t *v14; // rcx
  char *v15; // r14
  wchar_t v16; // ax
  _UNICODE_STRING *p_Value; // r8
  NTSTATUS v18; // ebx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-68h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-58h] BYREF

  v4 = 0;
  if ( !*Environment )
    return 0LL;
  if ( !pszStr1 )
    return 0LL;
  if ( !*pszStr1 )
    return 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, pszStr1) < 0 )
    return 0LL;
  v9 = (wchar_t *)LocalAlloc(0x40u, 0x2000uLL);
  v10 = v9;
  if ( !v9 )
    return 0LL;
  *v9 = 0;
  Value.Buffer = (PWCH)LocalAlloc(0x40u, 0x2000uLL);
  if ( !Value.Buffer
    || (v11 = *Environment,
        *(_DWORD *)&Value.Length = 0x20000000,
        v12 = RtlQueryEnvironmentVariable_U(v11, &DestinationString, &Value),
        LocalFree(Value.Buffer),
        v12 < 0)
    || a4 )
  {
    if ( pszSrc && *(_WORD *)pszSrc )
    {
      if ( StrCmpICW(pszStr1, L"TEMP") && StrCmpICW(pszStr1, L"TMP") )
      {
        v13 = 4096LL;
        v14 = v10;
        v15 = (char *)(pszSrc - (char *)v10);
        do
        {
          if ( v13 == -2147479550 )
            break;
          v16 = *(wchar_t *)((char *)v14 + (_QWORD)v15);
          if ( !v16 )
            break;
          *v14++ = v16;
          --v13;
        }
        while ( v13 );
        if ( !v13 )
          --v14;
        *v14 = 0;
      }
      else if ( !GetShortPathNameW((LPCWSTR)pszSrc, v10, 0x1000u) )
      {
        StringCchCopyW(v10, 0x1000uLL, (STRSAFE_LPCWSTR)pszSrc);
      }
      RtlInitUnicodeString(&Value, v10);
      p_Value = &Value;
    }
    else
    {
      p_Value = 0LL;
    }
    v18 = RtlSetEnvironmentVariable(Environment, &DestinationString, p_Value);
    LocalFree(v10);
    LOBYTE(v4) = v18 >= 0;
    return v4;
  }
  else
  {
    LocalFree(v10);
    return 1LL;
  }
}
