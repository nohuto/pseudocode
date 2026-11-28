/*
 * XREFs of LUAGetUserType @ 0x1400271B4
 * Callers:
 *     ?SetIsAdminFlag@CUser@@AEAAKXZ @ 0x140016808 (-SetIsAdminFlag@CUser@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LUAGetUserType(HANDLE TokenHandle, int *a2)
{
  HANDLE v2; // r15
  HANDLE v4; // rdi
  int v5; // r12d
  BOOL v6; // esi
  NTSTATUS v7; // ebx
  int v8; // edi
  int v10; // ecx
  _DWORD v11[4]; // [rsp+30h] [rbp-10h] BYREF
  HANDLE TokenHandlea; // [rsp+80h] [rbp+40h] BYREF
  ULONG TokenInformation; // [rsp+90h] [rbp+50h] BYREF
  ULONG ReturnLength; // [rsp+98h] [rbp+58h] BYREF

  TokenHandlea = TokenHandle;
  v2 = 0LL;
  v4 = TokenHandle;
  if ( TokenHandle )
    goto LABEL_2;
  v7 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 0, &TokenHandlea);
  if ( v7 == -1073741700 )
    v7 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandlea);
  if ( v7 >= 0 )
  {
    v4 = TokenHandlea;
    v2 = TokenHandlea;
LABEL_2:
    v5 = 1;
    TokenInformation = 1;
    v6 = 0;
    v7 = NtQueryInformationToken(v4, TokenElevationType, &TokenInformation, 4u, &ReturnLength);
    if ( v7 >= 0 )
    {
      if ( TokenInformation == 2 )
      {
        v6 = 1;
      }
      else if ( TokenInformation == 1 )
      {
        v5 = 0;
        v7 = NtQueryInformationToken(v4, TokenElevation, v11, 4u, &ReturnLength);
        if ( v7 >= 0 )
          v6 = v11[0] != 0;
      }
    }
    if ( v7 >= 0 )
    {
      *a2 = v6 ? 0 : 2 - (v5 != 0);
      v8 = 0;
      TokenInformation = 4;
      v7 = NtQueryInformationToken(TokenHandlea, TokenUIAccess, &ReturnLength, 4u, &TokenInformation);
      if ( v7 >= 0 )
      {
        LOBYTE(v8) = ReturnLength != 0;
        if ( v8 )
        {
          v10 = *a2;
          if ( (unsigned int)(*a2 - 16) > 2 )
            v10 += 16;
          *a2 = v10;
        }
      }
    }
    if ( v2 )
      NtClose(v2);
  }
  return (unsigned int)v7;
}
