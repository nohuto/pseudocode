/*
 * XREFs of ImpersonateLoggedOnUser @ 0x1800604B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall ImpersonateLoggedOnUser(HANDLE hToken)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // ecx
  int v5; // edi
  NTSTATUS v6; // ebx
  HANDLE ThreadInformation; // [rsp+38h] [rbp-9h] BYREF
  int TokenInformation; // [rsp+40h] [rbp-1h] BYREF
  ULONG v9; // [rsp+44h] [rbp+3h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp+7h] BYREF
  _DWORD v11[2]; // [rsp+78h] [rbp+37h] BYREF
  __int16 v12; // [rsp+80h] [rbp+3Fh]

  v2 = NtQueryInformationToken(hToken, TokenType, &TokenInformation, 4u, &v9);
  if ( v2 < 0 )
    goto LABEL_2;
  if ( TokenInformation == 1 )
  {
    memset(&ObjectAttributes.RootDirectory, 0, 20);
    ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.SecurityQualityOfService = v11;
    ObjectAttributes.Length = 48;
    v11[1] = 2;
    v11[0] = 12;
    v12 = 1;
    v2 = NtDuplicateToken(hToken, 0xCu, &ObjectAttributes, 0, TokenImpersonation, &ThreadInformation);
    if ( v2 < 0 )
    {
LABEL_2:
      v3 = v2;
LABEL_3:
      BaseSetLastNTError(v3);
      return 0;
    }
    v5 = 1;
  }
  else
  {
    ThreadInformation = hToken;
    v5 = 0;
  }
  v6 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
  if ( v5 )
    NtClose(ThreadInformation);
  if ( v6 < 0 )
  {
    v3 = v6;
    goto LABEL_3;
  }
  return 1;
}
