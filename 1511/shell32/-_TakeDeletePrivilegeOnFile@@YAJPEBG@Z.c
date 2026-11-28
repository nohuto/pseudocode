/*
 * XREFs of ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z @ 0x1804ED758
 * Callers:
 *     SHDeleteDataFileForUser @ 0x1804EDEA8 (SHDeleteDataFileForUser.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_SetDeletePrivilegeOnFile@@YAJPEBGPEAX@Z @ 0x1804ED5F4 (-_SetDeletePrivilegeOnFile@@YAJPEBGPEAX@Z.c)
 *     ?_SetTakeOwnershipPrivilege@@YAJPEAX@Z @ 0x1804ED6E0 (-_SetTakeOwnershipPrivilege@@YAJPEAX@Z.c)
 */

__int64 __fastcall _TakeDeletePrivilegeOnFile(LPCWSTR lpFileName)
{
  PSID *v2; // rdi
  signed int Error; // ebx
  DWORD CurrentProcessId; // eax
  HANDLE v5; // rax
  void *v6; // rsi
  signed int v7; // eax
  _BYTE pSecurityDescriptor[48]; // [rsp+30h] [rbp-30h] BYREF
  DWORD TokenInformationLength; // [rsp+88h] [rbp+28h] BYREF
  HANDLE TokenHandle; // [rsp+90h] [rbp+30h] BYREF

  TokenHandle = 0LL;
  v2 = 0LL;
  Error = 0;
  CurrentProcessId = GetCurrentProcessId();
  v5 = OpenProcess(0x400u, 0, CurrentProcessId);
  v6 = v5;
  if ( v5 )
  {
    if ( !OpenProcessToken(v5, 0x28u, &TokenHandle) )
      Error = ResultFromKnownLastError();
    CloseHandle(v6);
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  if ( Error >= 0 )
  {
    TokenInformationLength = 0;
    GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
    if ( !TokenInformationLength )
      goto LABEL_10;
    v2 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
    if ( !v2 )
    {
      Error = -2147024882;
      goto LABEL_11;
    }
    if ( !GetTokenInformation(TokenHandle, TokenUser, v2, TokenInformationLength, &TokenInformationLength) )
LABEL_10:
      Error = ResultFromKnownLastError();
LABEL_11:
    if ( Error >= 0 )
    {
      Error = _SetDeletePrivilegeOnFile(lpFileName, *v2);
      if ( Error < 0 )
      {
        Error = _SetTakeOwnershipPrivilege(TokenHandle);
        if ( Error >= 0 )
        {
          if ( SetSecurityDescriptorOwner(pSecurityDescriptor, *v2, 0)
            && SetFileSecurityW(lpFileName, 1u, pSecurityDescriptor) )
          {
            v7 = _SetDeletePrivilegeOnFile(lpFileName, *v2);
          }
          else
          {
            v7 = ResultFromKnownLastError();
          }
          Error = v7;
        }
      }
    }
  }
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  LocalFree(v2);
  return (unsigned int)Error;
}
