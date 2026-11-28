/*
 * XREFs of ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140023740
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140011D50 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z @ 0x140025730 (-LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140020F00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?MapUmfdVirtualAccount@@YAJXZ @ 0x1400229C0 (-MapUmfdVirtualAccount@@YAJXZ.c)
 *     ?CreateProcThreadAttributeList@@YAJPEAU_SECURITY_CAPABILITIES@@PEAU_WIN32K_SYSCALL_FILTER@@PEAPEAU_PROC_THREAD_ATTRIBUTE_LIST@@@Z @ 0x140023BE8 (-CreateProcThreadAttributeList@@YAJPEAU_SECURITY_CAPABILITIES@@PEAU_WIN32K_SYSCALL_FILTER@@PEAPE.c)
 *     ?LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z @ 0x140023D00 (-LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     ?InitializeAndRegisterUmfdHost@@YAXPEAX@Z @ 0x14002D758 (-InitializeAndRegisterUmfdHost@@YAXPEAX@Z.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     LaunchUmfdHostWithCurrentToken @ 0x14006D948 (LaunchUmfdHostWithCurrentToken.c)
 */

_BOOL8 LaunchUmfdHostWithVirtualAccount(void)
{
  HANDLE v0; // rdi
  WCHAR *v1; // r14
  int v2; // esi
  int v3; // esi
  int v4; // ebx
  int v5; // eax
  signed __int32 LastError; // eax
  __int64 v7; // rbx
  __int64 v8; // rbx
  unsigned __int16 *v9; // rax
  NTSTATUS v10; // ebx
  PSID *v11; // rcx
  int v12; // eax
  _PROC_THREAD_ATTRIBUTE_LIST *v13; // rsi
  signed __int32 v14; // eax
  LPVOID Environment; // [rsp+60h] [rbp-A0h] BYREF
  PSID pSid; // [rsp+68h] [rbp-98h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-90h] BYREF
  LPWSTR StringSid; // [rsp+78h] [rbp-88h] BYREF
  DWORD ReturnLength; // [rsp+80h] [rbp-80h] BYREF
  BOOL bDaclDefaulted; // [rsp+84h] [rbp-7Ch] BYREF
  BOOL bDaclPresent; // [rsp+88h] [rbp-78h] BYREF
  HANDLE TokenHandle; // [rsp+90h] [rbp-70h] BYREF
  HKEY phkResult; // [rsp+98h] [rbp-68h] BYREF
  PACL pDacl; // [rsp+A0h] [rbp-60h] BYREF
  PACL v26; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD v27[2]; // [rsp+B0h] [rbp-50h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList; // [rsp+B8h] [rbp-48h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+C0h] [rbp-40h] BYREF
  PSID v30; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-20h]
  __int64 v32; // [rsp+E8h] [rbp-18h]
  _SECURITY_ATTRIBUTES ThreadAttributes; // [rsp+F0h] [rbp-10h] BYREF
  _UNICODE_STRING Value; // [rsp+108h] [rbp+8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+118h] [rbp+18h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+130h] [rbp+30h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST v37; // [rsp+198h] [rbp+98h]
  PSID TokenInformation[12]; // [rsp+1A0h] [rbp+A0h] BYREF

  TokenHandle = 0LL;
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v0 = 0LL;
  SecurityDescriptor = 0LL;
  ThreadAttributes.nLength = 0;
  ThreadAttributes.lpSecurityDescriptor = 0LL;
  *(_QWORD *)&ThreadAttributes.bInheritHandle = 0LL;
  v26 = 0LL;
  bDaclPresent = 0;
  bDaclDefaulted = 0;
  pDacl = 0LL;
  memset_0(&StartupInfo, 0, 0x70uLL);
  StringSid = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v1 = 0LL;
  ReturnLength = 0;
  lpAttributeList = 0LL;
  v2 = 0;
  Environment = 0LL;
  pSid = 0LL;
  phkResult = 0LL;
  if ( !RegOpenKeyW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\MiniNt", &phkResult) )
  {
    v2 = 1;
    RegCloseKey(phkResult);
  }
  v3 = v2 ^ 1;
  v4 = MapUmfdVirtualAccount();
  if ( v4 < 0 )
    goto LABEL_34;
  v5 = LogonUmfdAccountAndSetTokenIntegrityLevel(&TokenHandle);
  v0 = TokenHandle;
  v4 = v5;
  if ( v5 < 0 )
    goto LABEL_34;
  if ( !GetTokenInformation(TokenHandle, TokenUser, TokenInformation, 0x54u, &ReturnLength)
    || !ConvertSidToStringSidW(TokenInformation[0], &StringSid) )
  {
    goto LABEL_6;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( StringSid[v7] );
  v8 = v7 + 29;
  v9 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v8);
  v1 = (WCHAR *)v9;
  if ( !v9 )
  {
    v4 = -2147024882;
    goto LABEL_34;
  }
  v4 = StringCchPrintfW(v9, v8, L"O:SYD:(A;;GA;;;%s)(A;;GA;;;SY)", StringSid);
  if ( v4 < 0 )
    goto LABEL_34;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v1, 1u, &SecurityDescriptor, 0LL)
    || !GetSecurityDescriptorDacl(SecurityDescriptor, &bDaclPresent, &pDacl, &bDaclDefaulted) )
  {
    goto LABEL_6;
  }
  if ( !pDacl )
  {
    v4 = -2147024882;
    goto LABEL_34;
  }
  v26 = pDacl;
  if ( !SetTokenInformation(v0, TokenDefaultDacl, &v26, 8u) )
  {
LABEL_6:
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_34;
  }
  if ( !v3 )
    goto LABEL_58;
  v4 = CreateAppContainerProfile(
         L"microsoft.windows.fontdrvhost",
         L"Usermode Font Driver Host",
         L"Usermode Font Driver Host",
         0LL,
         0,
         &pSid);
  if ( v4 == -2147024713 )
    v4 = AppContainerDeriveSidFromMoniker(L"microsoft.windows.fontdrvhost", &pSid);
  if ( v4 >= 0 )
  {
LABEL_58:
    if ( CreateEnvironmentBlock(&Environment, v0, 0) )
    {
      RtlInitUnicodeString(&DestinationString, L"LOCALAPPDATA");
      RtlInitUnicodeString(&Value, L"%TEMP%");
      v10 = RtlSetEnvironmentVariable((PWSTR *)&Environment, &DestinationString, &Value);
      if ( v10 >= 0 )
      {
        v11 = &v30;
        v27[0] = 2;
        v27[1] = 3;
        if ( !v3 )
          v11 = 0LL;
        v32 = 0LL;
        v31 = 0LL;
        v30 = pSid;
        v12 = CreateProcThreadAttributeList(v11, v27, &lpAttributeList);
        v13 = lpAttributeList;
        v4 = v12;
        if ( v12 >= 0 )
        {
          StartupInfo.cb = 112;
          StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Default";
          ThreadAttributes.lpSecurityDescriptor = SecurityDescriptor;
          v37 = lpAttributeList;
          ThreadAttributes.nLength = 24;
          ThreadAttributes.bInheritHandle = 1;
          if ( !CreateProcessAsUserW(
                  v0,
                  L"fontdrvhost.exe",
                  0LL,
                  &ThreadAttributes,
                  &ThreadAttributes,
                  0,
                  0x80404u,
                  Environment,
                  0LL,
                  &StartupInfo,
                  &ProcessInformation) )
          {
            v14 = GetLastError();
            v4 = v14;
            if ( v14 > 0 )
              v4 = (unsigned __int16)v14 | 0x80070000;
          }
        }
        if ( v13 )
        {
          DeleteProcThreadAttributeList(v13);
          LocalFree(v13);
        }
      }
      else
      {
        v4 = v10 | 0x10000000;
      }
      goto LABEL_34;
    }
    goto LABEL_6;
  }
LABEL_34:
  if ( Environment )
    DestroyEnvironmentBlock(Environment);
  if ( pSid )
    FreeSid(pSid);
  if ( SecurityDescriptor )
    LocalFree(SecurityDescriptor);
  if ( StringSid )
    LocalFree(StringSid);
  if ( v1 )
    LocalFree(v1);
  if ( v0 )
    CloseHandle(v0);
  if ( v4 >= 0 )
  {
    InitializeAndRegisterUmfdHost(ProcessInformation.hProcess);
    if ( ProcessInformation.hThread )
    {
      ResumeThread(ProcessInformation.hThread);
      if ( ProcessInformation.hThread )
      {
        CloseHandle(ProcessInformation.hThread);
        ProcessInformation.hThread = 0LL;
      }
    }
    if ( ProcessInformation.hProcess )
      CloseHandle(ProcessInformation.hProcess);
  }
  else
  {
    v4 = -2147467259;
    if ( (unsigned int)LaunchUmfdHostWithCurrentToken() )
      v4 = 0;
  }
  return v4 >= 0;
}
