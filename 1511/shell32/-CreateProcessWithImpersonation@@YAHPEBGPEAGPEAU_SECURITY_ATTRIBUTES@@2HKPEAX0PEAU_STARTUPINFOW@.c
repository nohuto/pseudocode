/*
 * XREFs of ?CreateProcessWithImpersonation@@YAHPEBGPEAGPEAU_SECURITY_ATTRIBUTES@@2HKPEAX0PEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@@Z @ 0x18050C0B0
 * Callers:
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x1800BC65C (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateProcessWithImpersonation(
        LPCWSTR lpApplicationName,
        LPWSTR lpCommandLine,
        struct _SECURITY_ATTRIBUTES *a3,
        struct _SECURITY_ATTRIBUTES *a4,
        int a5,
        unsigned int a6,
        HANDLE TokenHandle,
        const unsigned __int16 *a8,
        struct _STARTUPINFOW *lpStartupInfo,
        struct _PROCESS_INFORMATION *lpProcessInformation)
{
  unsigned int ProcessAsUserW; // ebx
  HANDLE CurrentThread; // rax
  DWORD LastError; // edi
  LPVOID Environment; // [rsp+90h] [rbp+30h] BYREF
  HANDLE hToken; // [rsp+98h] [rbp+38h] BYREF

  hToken = a4;
  Environment = a3;
  ProcessAsUserW = 0;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 0xBu, 1, &TokenHandle) )
  {
    hToken = 0LL;
    Environment = 0LL;
    if ( DuplicateTokenEx(TokenHandle, 0xFu, 0LL, SecurityImpersonation, TokenPrimary, &hToken)
      && CreateEnvironmentBlock(&Environment, hToken, 0)
      && Environment )
    {
      ProcessAsUserW = CreateProcessAsUserW(
                         hToken,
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
    if ( hToken )
    {
      CloseHandle(hToken);
      hToken = 0LL;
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
