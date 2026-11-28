/*
 * XREFs of SetUserEnvironmentVariable @ 0x180070190
 * Callers:
 *     RegenerateUserEnvironment @ 0x18006F730 (RegenerateUserEnvironment.c)
 *     CopyVariableToUserEnvironment @ 0x18006FB30 (CopyVariableToUserEnvironment.c)
 *     SetEnvironmentVariables @ 0x18006FBB0 (SetEnvironmentVariables.c)
 *     SetSystemEnvironmentVariables @ 0x18006FEDC (SetSystemEnvironmentVariables.c)
 *     ProcessCommand @ 0x180226A8C (ProcessCommand.c)
 * Callees:
 *     StringCchCopyW @ 0x18006F4FC (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SetUserEnvironmentVariable(PWSTR *Environment, LPCWSTR pszStr1, char *pszSrc, int a4)
{
  __int64 result; // rax
  wchar_t *v9; // r14
  unsigned int v10; // r15d
  WCHAR *v11; // rcx
  NTSTATUS v12; // ebx
  __int64 v13; // rbx
  wchar_t *v14; // rax
  char *v15; // rdi
  wchar_t v16; // cx
  _UNICODE_STRING *p_Value; // r8
  NTSTATUS v18; // ebx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-68h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-58h] BYREF

  if ( !*Environment || !pszStr1 || !*pszStr1 || RtlInitUnicodeStringEx(&DestinationString, pszStr1) < 0 )
    return 0LL;
  result = (__int64)LocalAlloc(0x40u, 0x2000uLL);
  v9 = (wchar_t *)result;
  if ( result )
  {
    v10 = 0;
    *(_WORD *)result = 0;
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
          v14 = v9;
          v15 = (char *)(pszSrc - (char *)v9);
          while ( v13 != -2147479550 )
          {
            v16 = *(wchar_t *)((char *)v14 + (_QWORD)v15);
            if ( !v16 )
              break;
            *v14++ = v16;
            if ( !--v13 )
            {
              --v14;
              break;
            }
          }
          *v14 = 0;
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
      if ( v18 >= 0 )
        return 1;
      return v10;
    }
    else
    {
      LocalFree(v9);
      return 1LL;
    }
  }
  return result;
}
