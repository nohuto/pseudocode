/*
 * XREFs of sub_1804A94F8 @ 0x1804A94F8
 * Callers:
 *     sub_1804A93F0 @ 0x1804A93F0 (sub_1804A93F0.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_18005806C @ 0x18005806C (sub_18005806C.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_180113E64 @ 0x180113E64 (sub_180113E64.c)
 */

__int64 __fastcall sub_1804A94F8(__int64 a1, DWORD a2)
{
  int v3; // edi
  HANDLE v4; // rax
  HANDLE v5; // rbx
  signed __int32 LastError; // eax
  signed __int32 v7; // eax
  PSID *v8; // rbx
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  LPWSTR StringSid; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  HANDLE TokenHandle; // [rsp+80h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+88h] [rbp+38h] BYREF
  HANDLE ProcessHandle; // [rsp+90h] [rbp+40h] BYREF

  *(_DWORD *)(a1 + 32) = a2;
  v3 = 0;
  v4 = OpenProcess(0x400u, 0, a2);
  sub_18005806C(&ProcessHandle, (__int64)v4);
  v5 = ProcessHandle;
  if ( !ProcessHandle )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
  }
  unknown_libname_1(&TokenHandle);
  if ( v3 >= 0 && !OpenProcessToken(v5, 8u, &TokenHandle) )
  {
    v7 = GetLastError();
    v3 = v7;
    if ( v7 > 0 )
      v3 = (unsigned __int16)v7 | 0x80070000;
  }
  v8 = 0LL;
  if ( v3 >= 0 )
  {
    if ( !GetTokenInformation(TokenHandle, TokenAppContainerSid, 0LL, 0, &TokenInformationLength)
      && GetLastError() != 122 )
    {
      v9 = GetLastError();
      v3 = v9;
      if ( v9 > 0 )
        v3 = (unsigned __int16)v9 | 0x80070000;
    }
    if ( v3 >= 0 )
    {
      if ( TokenInformationLength > 8 )
      {
        v8 = (PSID *)LocalAlloc(0, TokenInformationLength);
        if ( !v8 )
          v3 = -2147024882;
        if ( v3 >= 0
          && !GetTokenInformation(
                TokenHandle,
                TokenAppContainerSid,
                v8,
                TokenInformationLength,
                &TokenInformationLength) )
        {
          v10 = GetLastError();
          v3 = v10;
          if ( v10 > 0 )
            v3 = (unsigned __int16)v10 | 0x80070000;
        }
      }
      else
      {
        v3 = -2147024809;
      }
    }
  }
  StringSid = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( v3 >= 0 )
  {
    sub_180049F70((__int64)&StringSid);
    v14 = -1LL;
    v15 = -1LL;
    if ( !ConvertSidToStringSidW(*v8, &StringSid) )
    {
      v11 = GetLastError();
      v3 = v11;
      if ( v11 > 0 )
        v3 = (unsigned __int16)v11 | 0x80070000;
    }
    if ( v3 >= 0 )
    {
      if ( StringSid )
        v3 = sub_180113E64((HSTRING *)(a1 + 24), StringSid);
      else
        v3 = -2147467261;
    }
  }
  if ( v8 )
    LocalFree(v8);
  sub_180049F70((__int64)&StringSid);
  sub_1800B31EC(&TokenHandle);
  sub_1800B31EC(&ProcessHandle);
  return (unsigned int)v3;
}
