/*
 * XREFs of RegenerateUserEnvironment @ 0x18006F730
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180072D0C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     GetUserNameAndDomain @ 0x18006F31C (GetUserNameAndDomain.c)
 *     StringCchCopyW @ 0x18006F4FC (StringCchCopyW.c)
 *     ProcessAutoexec @ 0x18006F57C (ProcessAutoexec.c)
 *     AppendNTPathWithAutoexecPath @ 0x18006F64C (AppendNTPathWithAutoexecPath.c)
 *     CopyVariableToUserEnvironment @ 0x18006FB30 (CopyVariableToUserEnvironment.c)
 *     SetEnvironmentVariables @ 0x18006FBB0 (SetEnvironmentVariables.c)
 *     SetSystemEnvironmentVariables @ 0x18006FEDC (SetSystemEnvironmentVariables.c)
 *     SetUserEnvironmentVariable @ 0x180070190 (SetUserEnvironmentVariable.c)
 *     StringCchPrintfW @ 0x180070470 (StringCchPrintfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 */

__int64 __fastcall RegenerateUserEnvironment(PWSTR *a1, int a2)
{
  LPCWSTR *v4; // rbx
  __int64 v5; // rdi
  const WCHAR *v6; // rdx
  int v7; // eax
  __int64 result; // rax
  int v9; // eax
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  HLOCAL v11; // [rsp+58h] [rbp-A8h] BYREF
  PWSTR Environment; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hkey; // [rsp+68h] [rbp-98h] BYREF
  PWSTR OldEnvironment; // [rsp+70h] [rbp-90h] BYREF
  wchar_t pszDest[2]; // [rsp+78h] [rbp-88h] BYREF
  DWORD pcbData; // [rsp+7Ch] [rbp-84h] BYREF
  DWORD pdwType; // [rsp+80h] [rbp-80h] BYREF
  DWORD nSize; // [rsp+84h] [rbp-7Ch] BYREF
  DWORD dwDisposition; // [rsp+88h] [rbp-78h] BYREF
  WCHAR Buffer[16]; // [rsp+90h] [rbp-70h] BYREF
  wchar_t v21[40]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE pvData[4112]; // [rsp+100h] [rbp+0h] BYREF
  wchar_t pszSrc[2056]; // [rsp+1110h] [rbp+1010h] BYREF

  *a1 = 0LL;
  Environment = 0LL;
  hMem = 0LL;
  v11 = 0LL;
  nSize = 16;
  if ( RtlCreateEnvironment(0, &Environment) >= 0 )
  {
    CopyVariableToUserEnvironment(&Environment, L"SystemRoot");
    CopyVariableToUserEnvironment(&Environment, L"SystemDrive");
    CopyVariableToUserEnvironment(&Environment, L"ALLUSERSPROFILE");
    CopyVariableToUserEnvironment(&Environment, L"PUBLIC");
    CopyVariableToUserEnvironment(&Environment, L"ProgramData");
    if ( GetComputerNameW(Buffer, &nSize) )
      SetUserEnvironmentVariable(&Environment, L"COMPUTERNAME", Buffer);
    if ( (unsigned int)GetUserNameAndDomain((WCHAR **)&hMem, (WCHAR **)&v11) )
    {
      SetUserEnvironmentVariable(&Environment, L"USERNAME", (STRSAFE_LPCWSTR)hMem);
      SetUserEnvironmentVariable(&Environment, L"USERDOMAIN", (STRSAFE_LPCWSTR)v11);
      LocalFree(hMem);
      LocalFree(v11);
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
      v4 = (LPCWSTR *)off_180709788;
      v5 = 6LL;
      do
      {
        v6 = *(v4 - 1);
        pcbData = 4098;
        if ( !SHQueryValueExW(hkey, v6, 0LL, &pdwType, pvData, &pcbData) )
        {
          SHExpandEnvironmentStringsW(pvData, pszSrc, 2049LL);
          SetUserEnvironmentVariable(&Environment, *v4, pszSrc);
        }
        v4 += 2;
        --v5;
      }
      while ( v5 );
      RegCloseKey(hkey);
    }
    SetSystemEnvironmentVariables(&Environment);
    StringCchCopyW(pszDest, 2uLL, L"1");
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
      if ( SHQueryValueExW(hkey, L"ParseAutoexec", 0LL, &pdwType, pszDest, &pcbData) )
      {
        v9 = lstrlenW(pszDest);
        RegSetValueExW(hkey, L"ParseAutoexec", 0, 1u, (const BYTE *)pszDest, 2 * v9 + 2);
      }
      RegCloseKey(hkey);
    }
    if ( pszDest[0] == 49 )
      ProcessAutoexec(&Environment);
    SetEnvironmentVariables(&Environment);
    SetEnvironmentVariables(&Environment);
    AppendNTPathWithAutoexecPath(&Environment);
    if ( StringCchPrintfW(v21, 0x21uLL, L"Volatile Environment\\%lu", NtCurrentPeb()->SessionId) >= 0 )
      SetEnvironmentVariables(&Environment);
    if ( !a2 )
      goto LABEL_23;
    RtlSetCurrentEnvironment(Environment, &OldEnvironment);
    if ( v7 >= 0 )
    {
      RtlDestroyEnvironment(OldEnvironment);
LABEL_23:
      result = 1LL;
      *a1 = Environment;
      return result;
    }
  }
  return 0LL;
}
