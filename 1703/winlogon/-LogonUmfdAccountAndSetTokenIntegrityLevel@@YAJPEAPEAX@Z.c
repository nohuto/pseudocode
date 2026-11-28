/*
 * XREFs of ?LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z @ 0x140023D00
 * Callers:
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140023740 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 */

__int64 __fastcall LogonUmfdAccountAndSetTokenIntegrityLevel(void **a1)
{
  unsigned int v2; // edi
  DWORD LengthSid; // eax
  signed __int32 LastError; // eax
  HANDLE TokenHandle; // [rsp+68h] [rbp-98h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-90h] BYREF
  PSID Sid; // [rsp+78h] [rbp-88h] BYREF
  PSID TokenInformation; // [rsp+80h] [rbp-80h] BYREF
  __int64 v10; // [rsp+88h] [rbp-78h]
  _TOKEN_PRIVILEGES NewState; // [rsp+90h] [rbp-70h] BYREF
  __int64 v12; // [rsp+A0h] [rbp-60h]
  int v13; // [rsp+A8h] [rbp-58h]
  __int64 v14; // [rsp+ACh] [rbp-54h]
  int v15; // [rsp+B4h] [rbp-4Ch]
  _LUID_AND_ATTRIBUTES PrivilegesToDelete; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v17; // [rsp+CCh] [rbp-34h]
  __int64 v18; // [rsp+D8h] [rbp-28h]
  __int64 v19; // [rsp+E4h] [rbp-1Ch]
  __int64 v20; // [rsp+F0h] [rbp-10h]
  __int64 v21; // [rsp+FCh] [rbp-4h]
  __int64 v22; // [rsp+108h] [rbp+8h]
  __int64 v23; // [rsp+114h] [rbp+14h]
  __int64 v24; // [rsp+120h] [rbp+20h]

  Sid = 0LL;
  TokenInformation = 0LL;
  v10 = 0LL;
  TokenHandle = 0LL;
  v2 = 0;
  hObject = 0LL;
  memset_0(&PrivilegesToDelete, 0, 0x6CuLL);
  if ( !(unsigned int)LogonUserExExW(
                        gwszUmfdAccountName,
                        L"Font Driver Host",
                        &pPassword,
                        2LL,
                        4,
                        0LL,
                        &TokenHandle,
                        0LL,
                        0LL,
                        0LL,
                        0LL) )
    goto LABEL_14;
  if ( !ConvertStringSidToSidW(L"LW", &Sid) )
    goto LABEL_14;
  TokenInformation = Sid;
  LODWORD(v10) = 32;
  LengthSid = GetLengthSid(Sid);
  if ( !SetTokenInformation(TokenHandle, TokenIntegrityLevel, &TokenInformation, LengthSid + 16) )
    goto LABEL_14;
  NewState.Privileges[0].Luid = (LUID)30LL;
  v12 = 23LL;
  v14 = 33LL;
  NewState.PrivilegeCount = 3;
  NewState.Privileges[0].Attributes = 2;
  v13 = 2;
  v15 = 2;
  if ( !AdjustTokenPrivileges(TokenHandle, 0, &NewState, 0x28u, 0LL, 0LL) )
    goto LABEL_14;
  PrivilegesToDelete.Luid = (LUID)3LL;
  v17 = 5LL;
  v18 = 12LL;
  v19 = 19LL;
  v20 = 29LL;
  v21 = 34LL;
  v22 = 21LL;
  v23 = 25LL;
  v24 = 36LL;
  if ( CreateRestrictedToken(TokenHandle, 0, 0, 0LL, 9u, &PrivilegesToDelete, 0, 0LL, &hObject) )
  {
    *a1 = hObject;
    hObject = 0LL;
  }
  else
  {
LABEL_14:
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( TokenHandle )
  {
    CloseHandle(TokenHandle);
    TokenHandle = 0LL;
  }
  if ( hObject )
  {
    CloseHandle(hObject);
    hObject = 0LL;
  }
  if ( Sid )
    LocalFree(Sid);
  return v2;
}
