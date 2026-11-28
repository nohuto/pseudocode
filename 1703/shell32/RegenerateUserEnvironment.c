/*
 * XREFs of RegenerateUserEnvironment @ 0x1801020B0
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18007828C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     StringCchCopyW @ 0x1800B3580 (StringCchCopyW.c)
 *     CopyVariableToUserEnvironment @ 0x180102644 (CopyVariableToUserEnvironment.c)
 *     SetEnvironmentVariables @ 0x1801026C0 (SetEnvironmentVariables.c)
 *     SetSystemEnvironmentVariables @ 0x1801029EC (SetSystemEnvironmentVariables.c)
 *     SetUserEnvironmentVariable @ 0x180102C9C (SetUserEnvironmentVariable.c)
 *     StringCchPrintfW @ 0x180103210 (StringCchPrintfW.c)
 *     AppendNTPathWithAutoexecPath @ 0x180103284 (AppendNTPathWithAutoexecPath.c)
 *     ProcessAutoexec @ 0x18010335C (ProcessAutoexec.c)
 *     GetUserNameAndDomain @ 0x180103428 (GetUserNameAndDomain.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 */

__int64 __fastcall RegenerateUserEnvironment(PWSTR *a1, int a2)
{
  wchar_t *v4; // rax
  wchar_t *v5; // rdi
  __int64 v6; // rbx
  wchar_t *v7; // rax
  wchar_t v8; // cx
  _UNICODE_STRING *p_Value; // r8
  LPCWSTR *v10; // rbx
  __int64 v11; // rdi
  const WCHAR *v12; // rdx
  WCHAR *v13; // rcx
  __int64 v14; // rdx
  WCHAR v15; // ax
  int v16; // eax
  __int64 result; // rax
  int v18; // eax
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  HLOCAL v20; // [rsp+58h] [rbp-A8h] BYREF
  PWSTR Environment; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hkey; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING Value; // [rsp+70h] [rbp-90h] BYREF
  PWSTR OldEnvironment; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String[2]; // [rsp+88h] [rbp-78h] BYREF
  DWORD pcbData; // [rsp+8Ch] [rbp-74h] BYREF
  DWORD nSize; // [rsp+90h] [rbp-70h] BYREF
  DWORD pdwType; // [rsp+94h] [rbp-6Ch] BYREF
  DWORD dwDisposition; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR Buffer[16]; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t pszDest[40]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE pvData[4112]; // [rsp+120h] [rbp+20h] BYREF
  wchar_t pszSrc[2056]; // [rsp+1130h] [rbp+1030h] BYREF

  nSize = 16;
  *a1 = 0LL;
  Environment = 0LL;
  hMem = 0LL;
  v20 = 0LL;
  if ( RtlCreateEnvironment(0, &Environment) >= 0 )
  {
    CopyVariableToUserEnvironment(&Environment, L"SystemRoot");
    CopyVariableToUserEnvironment(&Environment, L"SystemDrive");
    CopyVariableToUserEnvironment(&Environment, L"ALLUSERSPROFILE");
    CopyVariableToUserEnvironment(&Environment, L"PUBLIC");
    CopyVariableToUserEnvironment(&Environment, L"ProgramData");
    if ( GetComputerNameW(Buffer, &nSize) )
    {
      if ( Environment )
      {
        if ( RtlInitUnicodeStringEx(&DestinationString, L"COMPUTERNAME") >= 0 )
        {
          v4 = (wchar_t *)LocalAlloc(0x40u, 0x2000uLL);
          v5 = v4;
          if ( v4 )
          {
            *v4 = 0;
            Value.Buffer = (PWCH)LocalAlloc(0x40u, 0x2000uLL);
            if ( Value.Buffer )
            {
              *(_DWORD *)&Value.Length = 0x20000000;
              RtlQueryEnvironmentVariable_U(Environment, &DestinationString, &Value);
              LocalFree(Value.Buffer);
            }
            if ( Buffer[0] )
            {
              if ( StrCmpICW(L"COMPUTERNAME", L"TEMP") && StrCmpICW(L"COMPUTERNAME", L"TMP") )
              {
                v6 = 4096LL;
                v7 = v5;
                while ( v6 != -2147479550 )
                {
                  v8 = *(wchar_t *)((char *)v7 + (char *)Buffer - (char *)v5);
                  if ( !v8 )
                    break;
                  *v7++ = v8;
                  if ( !--v6 )
                  {
                    --v7;
                    break;
                  }
                }
                *v7 = 0;
              }
              else if ( !GetShortPathNameW(Buffer, v5, 0x1000u) )
              {
                StringCchCopyW(v5, 0x1000uLL, Buffer);
              }
              RtlInitUnicodeString(&Value, v5);
              p_Value = &Value;
            }
            else
            {
              p_Value = 0LL;
            }
            RtlSetEnvironmentVariable(&Environment, &DestinationString, p_Value);
            LocalFree(v5);
          }
        }
      }
    }
    if ( (unsigned int)GetUserNameAndDomain(&hMem, &v20) )
    {
      SetUserEnvironmentVariable(&Environment, L"USERNAME", (STRSAFE_LPCWSTR)hMem);
      SetUserEnvironmentVariable(&Environment, L"USERDOMAIN", (STRSAFE_LPCWSTR)v20);
      LocalFree(hMem);
      LocalFree(v20);
    }
    CopyVariableToUserEnvironment(&Environment, L"USERDNSDOMAIN");
    CopyVariableToUserEnvironment(&Environment, L"HOMEDRIVE");
    CopyVariableToUserEnvironment(&Environment, L"HOMESHARE");
    CopyVariableToUserEnvironment(&Environment, L"HOMEPATH");
    CopyVariableToUserEnvironment(&Environment, L"USERPROFILE");
    CopyVariableToUserEnvironment(&Environment, L"APPDATA");
    CopyVariableToUserEnvironment(&Environment, L"LOCALAPPDATA");
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\CurrentVersion", 0, 0x20019u, &hkey) )
    {
      v10 = (LPCWSTR *)off_1805EBA98;
      v11 = 6LL;
      do
      {
        v12 = *(v10 - 1);
        pcbData = 4098;
        if ( !SHQueryValueExW(hkey, v12, 0LL, &pdwType, pvData, &pcbData) )
        {
          SHExpandEnvironmentStringsW(pvData, pszSrc, 2049LL);
          SetUserEnvironmentVariable(&Environment, *v10, pszSrc);
        }
        v10 += 2;
        --v11;
      }
      while ( v11 );
      RegCloseKey(hkey);
    }
    SetSystemEnvironmentVariables(&Environment);
    v13 = String;
    v14 = 2LL;
    while ( v14 != -2147483644 )
    {
      v15 = *(WCHAR *)((char *)v13 + (char *)L"1" - (char *)String);
      if ( !v15 )
        break;
      *v13++ = v15;
      if ( !--v14 )
      {
        --v13;
        break;
      }
    }
    *v13 = 0;
    if ( !RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            &hkey,
            &dwDisposition) )
    {
      pcbData = 4;
      if ( SHQueryValueExW(hkey, L"ParseAutoexec", 0LL, &pdwType, String, &pcbData) )
      {
        v18 = lstrlenW(String);
        RegSetValueExW(hkey, L"ParseAutoexec", 0, 1u, (const BYTE *)String, 2 * v18 + 2);
      }
      RegCloseKey(hkey);
    }
    if ( String[0] == 49 )
      ProcessAutoexec(&Environment);
    SetEnvironmentVariables(&Environment);
    SetEnvironmentVariables(&Environment);
    AppendNTPathWithAutoexecPath(&Environment);
    if ( StringCchPrintfW(pszDest, 0x21uLL, L"Volatile Environment\\%lu", NtCurrentPeb()->SessionId) >= 0 )
      SetEnvironmentVariables(&Environment);
    if ( !a2 )
      goto LABEL_43;
    RtlSetCurrentEnvironment(Environment, &OldEnvironment);
    if ( v16 >= 0 )
    {
      RtlDestroyEnvironment(OldEnvironment);
LABEL_43:
      result = 1LL;
      *a1 = Environment;
      return result;
    }
  }
  return 0LL;
}
