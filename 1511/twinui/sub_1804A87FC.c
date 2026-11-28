/*
 * XREFs of sub_1804A87FC @ 0x1804A87FC
 * Callers:
 *     sub_1804A8730 @ 0x1804A8730 (sub_1804A8730.c)
 * Callees:
 *     sub_180113E64 @ 0x180113E64 (sub_180113E64.c)
 */

__int64 __fastcall sub_1804A87FC(__int64 a1, DWORD a2)
{
  int v3; // ebx
  HANDLE v4; // rsi
  signed __int32 LastError; // eax
  signed __int32 v6; // eax
  PSID *v7; // rdi
  signed __int32 v8; // eax
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  LPWSTR v11; // rax
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+68h] [rbp+38h] BYREF
  LPWSTR StringSid; // [rsp+70h] [rbp+40h] BYREF

  *(_DWORD *)(a1 + 32) = a2;
  v3 = 0;
  v4 = OpenProcess(0x400u, 0, a2);
  if ( !v4 )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
  }
  TokenHandle = 0LL;
  if ( v3 >= 0 && !OpenProcessToken(v4, 8u, &TokenHandle) )
  {
    v6 = GetLastError();
    v3 = v6;
    if ( v6 > 0 )
      v3 = (unsigned __int16)v6 | 0x80070000;
  }
  v7 = 0LL;
  if ( v3 >= 0 )
  {
    if ( !GetTokenInformation(TokenHandle, TokenAppContainerSid, 0LL, 0, &TokenInformationLength)
      && GetLastError() != 122 )
    {
      v8 = GetLastError();
      v3 = v8;
      if ( v8 > 0 )
        v3 = (unsigned __int16)v8 | 0x80070000;
    }
    if ( v3 >= 0 )
    {
      if ( TokenInformationLength > 8 )
      {
        v7 = (PSID *)LocalAlloc(0, TokenInformationLength);
        if ( !v7 )
          v3 = -2147024882;
        if ( v3 >= 0
          && !GetTokenInformation(
                TokenHandle,
                TokenAppContainerSid,
                v7,
                TokenInformationLength,
                &TokenInformationLength) )
        {
          v9 = GetLastError();
          v3 = v9;
          if ( v9 > 0 )
            v3 = (unsigned __int16)v9 | 0x80070000;
        }
      }
      else
      {
        v3 = -2147024809;
      }
    }
  }
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  if ( v4 )
    CloseHandle(v4);
  StringSid = 0LL;
  if ( v3 >= 0 )
  {
    if ( !ConvertSidToStringSidW(*v7, &StringSid) )
    {
      v10 = GetLastError();
      v3 = v10;
      if ( v10 > 0 )
        v3 = (unsigned __int16)v10 | 0x80070000;
    }
    v11 = StringSid;
    if ( v3 >= 0 )
    {
      if ( StringSid )
      {
        v3 = sub_180113E64((HSTRING *)(a1 + 24), StringSid);
        v11 = StringSid;
      }
      else
      {
        v3 = -2147467261;
      }
    }
    if ( v11 )
      LocalFree(v11);
  }
  if ( v7 )
    LocalFree(v7);
  return (unsigned int)v3;
}
