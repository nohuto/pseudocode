/*
 * XREFs of GetCurrentProcessUserSidString @ 0x180268F6C
 * Callers:
 *     ForEachRegisteredApp @ 0x180268B00 (ForEachRegisteredApp.c)
 * Callees:
 *     <none>
 */

LPWSTR GetCurrentProcessUserSidString()
{
  LPWSTR result; // rax
  PSID *v1; // rbx
  HANDLE CurrentProcess; // rax
  DWORD TokenInformationLength; // [rsp+40h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp+10h] BYREF

  result = hMem;
  if ( !hMem )
  {
    v1 = 0LL;
    TokenInformationLength = 0;
    CurrentProcess = GetCurrentProcess();
    if ( !OpenProcessToken(CurrentProcess, 0x20008u, &TokenHandle)
      || !GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength)
      || (v1 = (PSID *)calloc(1uLL, TokenInformationLength)) == 0LL
      || !GetTokenInformation(TokenHandle, TokenUser, v1, TokenInformationLength, &TokenInformationLength)
      || !ConvertSidToStringSidW(*v1, &hMem) )
    {
      LocalFree(hMem);
      hMem = 0LL;
    }
    free(v1);
    CloseHandle(TokenHandle);
    return hMem;
  }
  return result;
}
