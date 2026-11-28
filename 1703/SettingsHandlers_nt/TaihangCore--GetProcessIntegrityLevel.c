/*
 * XREFs of TaihangCore::GetProcessIntegrityLevel @ 0x180273298
 * Callers:
 *     TaihangCore::IsFileInAccessibleFolder @ 0x180273450 (TaihangCore--IsFileInAccessibleFolder.c)
 * Callees:
 *     <none>
 */

BOOL TaihangCore::GetProcessIntegrityLevel()
{
  int v0; // ebx
  HANDLE CurrentProcess; // rax
  BOOL result; // eax
  PSID *v3; // rdi
  PUCHAR SidSubAuthorityCount; // rax
  DWORD v5; // ebx
  DWORD TokenInformationLength; // [rsp+40h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0;
  CurrentProcess = GetCurrentProcess();
  result = OpenProcessToken(CurrentProcess, 0x18u, &TokenHandle);
  if ( result )
  {
    if ( !GetTokenInformation(TokenHandle, TokenIntegrityLevel, 0LL, 0, &TokenInformationLength)
      && GetLastError() == 122 )
    {
      v3 = (PSID *)LocalAlloc(0, TokenInformationLength);
      if ( v3 )
      {
        if ( GetTokenInformation(TokenHandle, TokenIntegrityLevel, v3, TokenInformationLength, &TokenInformationLength) )
        {
          SidSubAuthorityCount = GetSidSubAuthorityCount(*v3);
          v5 = *GetSidSubAuthority(*v3, (unsigned __int8)(*SidSubAuthorityCount - 1));
          LocalFree(v3);
          if ( v5 >= 0x2000 )
            v0 = 3 - (v5 < 0x3000);
          else
            v0 = 1;
        }
      }
    }
    CloseHandle(TokenHandle);
    return v0;
  }
  return result;
}
