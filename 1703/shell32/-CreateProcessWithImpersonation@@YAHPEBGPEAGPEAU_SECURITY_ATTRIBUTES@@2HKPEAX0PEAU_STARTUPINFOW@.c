/*
 * XREFs of ?CreateProcessWithImpersonation@@YAHPEBGPEAGPEAU_SECURITY_ATTRIBUTES@@2HKPEAX0PEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@@Z @ 0x18001DC44
 * Callers:
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180033060 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CreateProcessWithImpersonation(
        LPCWSTR lpApplicationName,
        LPWSTR lpCommandLine,
        struct _SECURITY_ATTRIBUTES *a3,
        struct _SECURITY_ATTRIBUTES *a4,
        int a5,
        unsigned int a6,
        void *a7,
        const unsigned __int16 *a8,
        struct _STARTUPINFOW *lpStartupInfo,
        struct _PROCESS_INFORMATION *lpProcessInformation)
{
  unsigned int ProcessAsUserW; // ebx
  HANDLE CurrentThread; // rax
  DWORD LastError; // edi
  HANDLE phNewToken; // [rsp+60h] [rbp-20h] BYREF
  LPVOID Environment; // [rsp+68h] [rbp-18h] BYREF
  HANDLE TokenHandle; // [rsp+70h] [rbp-10h] BYREF

  ProcessAsUserW = 0;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 0xBu, 1, &TokenHandle) )
  {
    phNewToken = 0LL;
    Environment = 0LL;
    if ( DuplicateTokenEx(TokenHandle, 0xFu, 0LL, SecurityImpersonation, TokenPrimary, &phNewToken)
      && CreateEnvironmentBlock(&Environment, phNewToken, 0)
      && Environment )
    {
      ProcessAsUserW = CreateProcessAsUserW(
                         phNewToken,
                         lpApplicationName,
                         lpCommandLine,
                         0LL,
                         0LL,
                         0,
                         0x400u,
                         Environment,
                         0LL,
                         lpStartupInfo,
                         lpProcessInformation);
    }
    LastError = GetLastError();
    if ( Environment )
    {
      DestroyEnvironmentBlock(Environment);
      Environment = 0LL;
    }
    if ( phNewToken )
    {
      CloseHandle(phNewToken);
      phNewToken = 0LL;
    }
    if ( TokenHandle )
    {
      CloseHandle(TokenHandle);
      TokenHandle = 0LL;
    }
    SetLastError(LastError);
  }
  else if ( GetLastError() == 1008 )
  {
    return CreateProcessW(
             lpApplicationName,
             lpCommandLine,
             0LL,
             0LL,
             0,
             0,
             0LL,
             0LL,
             lpStartupInfo,
             lpProcessInformation);
  }
  return ProcessAsUserW;
}
